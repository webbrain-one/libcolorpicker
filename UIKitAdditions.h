@interface UIScene : NSObject
@end

@interface UIWindowScene
@property (nonatomic, retain) NSSet<UIWindow *> *windows;
@end

@interface UIWindow (NewiOSMethods)
-(instancetype) initWithWindowScene:(UIWindowScene *)scene;
@end

@interface UIApplication (NewiOSMethods)
-(id)connectedScenes;
@end