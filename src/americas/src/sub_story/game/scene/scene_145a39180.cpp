#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a39180.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_1417ac600.h"
#include "americas/src/sub_story/game/frontend/frontend_142643820.h"
#include "americas/src/sub_story/game/camera/camera_142c24860.h"
#include "americas/src/sub_story/game/camera/camera_142c24870.h"
#include "americas/src/sub_story/game/camera/camera_142c248a0.h"
#include "americas/src/sub_story/game/camera/camera_142c248b0.h"
#include "americas/src/sub_story/game/camera/camera_142c248c0.h"
#include "americas/src/sub_story/game/camera/camera_142c248f0.h"
#include "americas/src/sub_story/game/camera/camera_142c24900.h"
#include "americas/src/sub_story/game/camera/camera_142c24910.h"
#include "americas/src/sub_story/game/camera/camera_142c24940.h"
#include "americas/src/sub_story/game/camera/camera_142c24950.h"
#include "americas/src/sub_story/game/camera/camera_142c24960.h"
#include "americas/src/sub_story/game/scene/scene_142c24990.h"
#include "americas/src/sub_story/game/scene/scene_142c249a0.h"
#include "americas/src/sub_story/game/scene/scene_142c249b0.h"
#include "americas/src/sub_story/game/scene/scene_142c249e0.h"
#include "americas/src/sub_story/game/scene/scene_142c249f0.h"
#include "americas/src/sub_story/game/scene/scene_142c24a00.h"
#include "americas/src/sub_story/game/scene/scene_142c24a30.h"
#include "americas/src/sub_story/game/scene/scene_142c24a40.h"
#include "americas/src/sub_story/game/scene/scene_142c24a50.h"
#include "americas/src/sub_story/game/scene/scene_142c24a80.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817cc0.h"
#include "americas/src/sub_story/game/audio/audio_145a3d5e0.h"

uint64_t sub_145a39180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469eac70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469eac70)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a3d5e0)), ((uint64_t)(sub_142643820)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f641c = sub_145a391f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a391f0(void)
{
    return sub_145a39200();
}

uint64_t sub_145a39200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e0f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e0f00)), ((uint64_t)(sub_142c24860)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24870)), ((uint64_t)(sub_142c248a0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469e0cfb = sub_145a392a0();
        *(uint64_u *)&g_1469e0d57 = sub_145a392b0();
        *(uint64_u *)&g_1469e0db3 = sub_145a392c0();
        *(uint64_u *)&g_1469e0e0f = sub_145a392d0();
        *(uint64_u *)&g_1469e0e6b = sub_145a392e0();
        *(uint64_u *)&g_1469e0ec7 = sub_145a392f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a392a0(void)
{
    return sub_145a393f0();
}

uint64_t sub_145a392b0(void)
{
    return sub_145a39450();
}

uint64_t sub_145a392c0(void)
{
    return sub_145a394b0();
}

uint64_t sub_145a392d0(void)
{
    return sub_145a39300();
}

uint64_t sub_145a392e0(void)
{
    return sub_145a393a0();
}

uint64_t sub_145a392f0(void)
{
    return sub_145a39350();
}

uint64_t sub_145a39300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e0998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e0998)), ((uint64_t)(sub_142c24950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24960)), ((uint64_t)(sub_142c24990)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a39350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e0ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e0ac0)), ((uint64_t)(sub_142c24900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24910)), ((uint64_t)(sub_142c24940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a393a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e0c60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e0c60)), ((uint64_t)(sub_142c248b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c248c0)), ((uint64_t)(sub_142c248f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a393f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469df128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469df128)), ((uint64_t)(sub_142c24a40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24a50)), ((uint64_t)(sub_142c24a80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469defe1 = sub_1417ac600();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a39450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469df9b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469df9b8)), ((uint64_t)(sub_142c249f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c24a00)), ((uint64_t)(sub_142c24a30)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469df625, 0xe4df46d5, 48, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a394b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e0328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e0328)), ((uint64_t)(sub_142c249a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c249b0)), ((uint64_t)(sub_142c249e0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469dfdb5, 0xae170c1e, 224, sub_140004380);
        sub_141293be0(&g_1469dfddd, 0x9746f072);
        sub_141293be0(&g_1469dfe05, 0x3e9420d3);
    }
    return (uint64_t)v1;
}
