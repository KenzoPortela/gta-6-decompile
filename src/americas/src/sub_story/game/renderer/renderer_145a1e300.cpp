#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1e300.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b59b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b59c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5a00.h"
#include "americas/src/sub_story/game/physics/physics_1447b5a20.h"
#include "americas/src/sub_story/game/physics/physics_1447b5b90.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ba0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5c20.h"
#include "americas/src/sub_story/game/physics/physics_1447b5c30.h"
#include "americas/src/sub_story/game/physics/physics_1447b5c60.h"
#include "americas/src/sub_story/game/physics/physics_1447b5c80.h"
#include "americas/src/sub_story/game/physics/physics_1447b5c90.h"
#include "americas/src/sub_story/game/physics/physics_1447b5cc0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5cd0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ce0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5d10.h"
#include "americas/src/sub_story/game/physics/physics_1447b5d20.h"
#include "americas/src/sub_story/game/physics/physics_1447b5d30.h"
#include "americas/src/sub_story/game/physics/physics_1447b5d60.h"
#include "americas/src/sub_story/game/script/script_1459af6c0.h"

uint64_t sub_145a1e300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7cf30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7cf30)), ((uint64_t)(sub_1447b59b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b59c0)), ((uint64_t)(sub_1447b5a00)), ((uint64_t)(sub_1447b5a20)));
        *(uint64_u *)&g_146d7cd4b = sub_145a1e360();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e360(void)
{
    return sub_145a1e370();
}

uint64_t sub_145a1e370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7ccb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7ccb8)), ((uint64_t)(sub_1447b5b90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5ba0)), ((uint64_t)(sub_1447b5bd0)), ((uint64_t)(sub_1447b5be0)));
        *(uint64_u *)&g_146d7c9c9 = sub_145a1e400();
        *(uint64_u *)&g_146d7ca65 = sub_145a1e410();
        *(uint64_u *)&g_146d7cb01 = sub_145a1e420();
        *(uint64_u *)&g_146d7cb9d = sub_145a1e430();
        *(uint64_u *)&g_146d7cc39 = sub_1459af740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e400(void)
{
    return sub_145a1e440();
}

uint64_t sub_145a1e410(void)
{
    return sub_145a1e530();
}

uint64_t sub_145a1e420(void)
{
    return sub_145a1e490();
}

uint64_t sub_145a1e430(void)
{
    return sub_145a1e4e0();
}

uint64_t sub_145a1e440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c538)), ((uint64_t)(sub_1447b5d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5d30)), ((uint64_t)(sub_1447b5d60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c600)), ((uint64_t)(sub_1447b5cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5ce0)), ((uint64_t)(sub_1447b5d10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c730)), ((uint64_t)(sub_1447b5c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5c90)), ((uint64_t)(sub_1447b5cc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1e530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c868)), ((uint64_t)(sub_1447b5c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5c30)), ((uint64_t)(sub_1447b5c60)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
