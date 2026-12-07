#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a58210.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7aef0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/physics/physics_144bb79a0.h"
#include "americas/src/sub_story/game/physics/physics_144bb79b0.h"
#include "americas/src/sub_story/game/physics/physics_144bb7a00.h"
#include "americas/src/sub_story/game/physics/physics_144bb7a10.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_145a58210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd55e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd55e0)), ((uint64_t)(sub_144bb79a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_144bb79b0)));
        *(uint64_u *)&g_146dd5499 = sub_145a58280();
        *(uint64_u *)&g_146dd5561 = sub_145a58290();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a58280(void)
{
    return sub_145a582a0();
}

uint64_t sub_145a58290(void)
{
    return sub_145a582f0();
}

uint64_t sub_145a582a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5310)), ((uint64_t)(sub_144bb7a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a582f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5418)), ((uint64_t)(sub_144bb7a00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aef0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
