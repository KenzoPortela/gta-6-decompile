#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596a350.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/system/system_1428c4e60.h"
#include "americas/src/sub_story/game/audio/audio_1442bd2f0.h"
#include "americas/src/sub_story/game/system/system_14478ad60.h"
#include "americas/src/sub_story/game/system/system_14478adc0.h"
#include "americas/src/sub_story/game/system/system_14478add0.h"
#include "americas/src/sub_story/game/system/system_14478ae20.h"
#include "americas/src/sub_story/game/system/system_14478ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_14478ae40.h"
#include "americas/src/sub_story/game/scene/scene_145850ae0.h"
#include "americas/src/sub_story/game/animation/animation_14596a510.h"
#include "americas/src/sub_story/game/audio/audio_145f29310.h"

uint64_t sub_14596a350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d79b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d79b88)), ((uint64_t)(sub_145f29310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_14478ad60)));
        *(uint64_u *)&g_146d79ab1 = sub_14596a3c0();
        *(uint64_u *)&g_146d79b4d = sub_14596a3d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a3c0(void)
{
    return sub_14596a4a0();
}

uint64_t sub_14596a3d0(void)
{
    return sub_14596a3e0();
}

uint64_t sub_14596a3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d79a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d79a68)), ((uint64_t)(sub_14478adc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bd2f0)));
        *(uint64_u *)&g_146d799eb = sub_14596a440();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a440(void)
{
    return sub_14596a450();
}

uint64_t sub_14596a450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d79998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d79998)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14478add0)), ((uint64_t)(sub_14478ae00)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d798c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d798c8)), ((uint64_t)(sub_14478ae30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14478ae40)), ((uint64_t)(sub_145850ae0)), ((uint64_t)(sub_1428c4e60)));
        *(uint64_u *)&g_146d7984d = sub_14596a510();
        sub_141293be0(&g_146d79809, 0x2e8ffceb);
    }
    return (uint64_t)v1;
}
