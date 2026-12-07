#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82aa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/scene/scene_141333450.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/peds/peds_14214a7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/script/script_144cb3240.h"
#include "americas/src/sub_story/game/script/script_144cb3250.h"
#include "americas/src/sub_story/game/script/script_144cb3260.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20080.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9c430.h"
#include "americas/src/sub_story/game/system/system_145eaaee0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b510.h"

uint64_t sub_145a82aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146deda30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146deda30)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a20080)), ((uint64_t)(sub_145e9c430)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ded83f = sub_145a82b20();
        *(uint64_u *)&g_146ded97b = sub_145a82b30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a82b20(void)
{
    return sub_145a82b90();
}

uint64_t sub_145a82b30(void)
{
    return sub_145a82b40();
}

uint64_t sub_145a82b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ded7e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ded7e8)), ((uint64_t)(sub_144cb3240)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_145eaaee0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a82b90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ded728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ded728)), ((uint64_t)(sub_144cb3250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb3260)), ((uint64_t)(sub_145f3b510)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ded69d = sub_140d859a0();
    }
    return (uint64_t)v1;
}
