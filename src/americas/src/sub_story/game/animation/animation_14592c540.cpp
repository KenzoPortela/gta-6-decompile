#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592c540.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/physics/physics_1447b4ce0.h"
#include "americas/src/sub_story/game/physics/physics_1447b4cf0.h"
#include "americas/src/sub_story/game/physics/physics_1447b4d00.h"
#include "americas/src/sub_story/game/physics/physics_1447b4d70.h"
#include "americas/src/sub_story/game/physics/physics_1447b4d80.h"
#include "americas/src/sub_story/game/physics/physics_1447b4df0.h"
#include "americas/src/sub_story/game/physics/physics_1447b4e50.h"
#include "americas/src/sub_story/game/physics/physics_1447b4e60.h"
#include "americas/src/sub_story/game/physics/physics_1447b4ef0.h"
#include "americas/src/sub_story/game/physics/physics_1447b4f00.h"
#include "americas/src/sub_story/game/physics/physics_1447b4f70.h"
#include "americas/src/sub_story/game/physics/physics_1447b4f80.h"
#include "americas/src/sub_story/game/physics/physics_1447b4fc0.h"
#include "americas/src/sub_story/game/physics/physics_1447b4fe0.h"
#include "americas/src/sub_story/game/physics/physics_1447b4ff0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5020.h"
#include "americas/src/sub_story/game/animation/animation_14592c880.h"
#include "americas/src/sub_story/game/system/system_145f29700.h"

uint64_t sub_14592c540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7ed60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7ed60)), ((uint64_t)(sub_1447b4ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146d7ece3 = sub_14592c5a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c5a0(void)
{
    return sub_14592c5b0();
}

uint64_t sub_14592c5b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7ec98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7ec98)), ((uint64_t)(sub_1447b4cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b4d00)), ((uint64_t)(sub_145f29700)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d7ec59 = sub_14592c610();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c610(void)
{
    return sub_14592c620();
}

uint64_t sub_14592c620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7ebd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7ebd8)), ((uint64_t)(sub_1447b4d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b4d80)), ((uint64_t)(sub_1447b4df0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d7ea8b = sub_14592c6a0();
        *(uint64_u *)&g_146d7eae7 = sub_14592c6b0();
        *(uint64_u *)&g_146d7eb43 = sub_14592c6c0();
        *(uint64_u *)&g_146d7eb9f = sub_14592c6d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c6a0(void)
{
    return sub_14592c6e0();
}

uint64_t sub_14592c6b0(void)
{
    return sub_14592c730();
}

uint64_t sub_14592c6c0(void)
{
    return sub_14592c790();
}

uint64_t sub_14592c6d0(void)
{
    return sub_14592c800();
}

uint64_t sub_14592c6e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7e6f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7e6f8)), ((uint64_t)(sub_1447b4fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b4ff0)), ((uint64_t)(sub_1447b5020)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7e7b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7e7b0)), ((uint64_t)(sub_1447b4f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b4f80)), ((uint64_t)(sub_1447b4fc0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d7e771 = sub_14592c880();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7e8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7e8c0)), ((uint64_t)(sub_1447b4ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b4f00)), ((uint64_t)(sub_1447b4f40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d7e82b = sub_14592c880();
        *(uint64_u *)&g_146d7e887 = sub_14592c880();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7ea08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7ea08)), ((uint64_t)(sub_1447b4e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b4e60)), ((uint64_t)(sub_1447b4eb0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d7e913 = sub_14592c880();
        *(uint64_u *)&g_146d7e96f = sub_14592c880();
        *(uint64_u *)&g_146d7e9cb = sub_14592c880();
    }
    return (uint64_t)v1;
}
