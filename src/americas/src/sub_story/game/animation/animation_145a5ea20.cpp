#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5ea20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/scene/scene_141333450.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a420.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad44f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1060.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1090.h"
#include "americas/src/sub_story/game/peds/peds_144cb1740.h"
#include "americas/src/sub_story/game/peds/peds_144cb1750.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145861470.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0980.h"

uint64_t sub_145a5ea20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146defca0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146defca0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb1060)), ((uint64_t)(sub_145ad0980)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146defacf = sub_145861480();
        *(uint64_u *)&g_146defb2b = sub_140d859a0();
        *(uint64_u *)&g_146defb87 = sub_145a5eab0();
        *(uint64_u *)&g_146defc67 = sub_145a5eac0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5eab0(void)
{
    return sub_145a5ead0();
}

uint64_t sub_145a5eac0(void)
{
    return sub_145a5eb20();
}

uint64_t sub_145a5ead0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146deef88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146deef88)), ((uint64_t)(sub_144cb1740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb1750)), ((uint64_t)(sub_144cb1780)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5eb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146defa78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146defa78)), ((uint64_t)(sub_144cb10f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256c6a0)), ((uint64_t)(sub_14256c6d0)), ((uint64_t)(sub_142ad44f0)));
        *(uint64_u *)&g_146def9c9 = sub_145a5eb80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5eb80(void)
{
    return sub_145a5eb90();
}

uint64_t sub_145a5eb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146def950));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146def950)), ((uint64_t)(sub_144cb1100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb1110)), ((uint64_t)(sub_144cb1140)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
