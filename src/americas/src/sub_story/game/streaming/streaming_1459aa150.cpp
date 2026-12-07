#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459aa150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_1418fb600.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/task/ai_14235ed60.h"
#include "americas/src/sub_story/game/scene/scene_14238d320.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ea60.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cc270.h"
#include "americas/src/sub_story/game/peds/peds_143984a60.h"
#include "americas/src/sub_story/game/peds/peds_143984a70.h"
#include "americas/src/sub_story/game/peds/peds_143984a80.h"
#include "americas/src/sub_story/game/peds/peds_143984a90.h"
#include "americas/src/sub_story/game/peds/peds_143984ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_143984ad0.h"
#include "americas/src/sub_story/game/peds/peds_143984b00.h"
#include "americas/src/sub_story/game/peds/peds_143984c30.h"
#include "americas/src/sub_story/game/animation/animation_143984c40.h"
#include "americas/src/sub_story/game/animation/animation_143984c80.h"
#include "americas/src/sub_story/game/peds/peds_143984cb0.h"
#include "americas/src/sub_story/game/peds/peds_143984cc0.h"
#include "americas/src/sub_story/game/peds/peds_143984cf0.h"
#include "americas/src/sub_story/game/peds/peds_143984d00.h"
#include "americas/src/sub_story/game/peds/peds_143984d10.h"
#include "americas/src/sub_story/game/peds/peds_143984d20.h"
#include "americas/src/sub_story/game/peds/peds_143984d90.h"
#include "americas/src/sub_story/game/peds/peds_143984da0.h"
#include "americas/src/sub_story/game/peds/peds_143984dd0.h"
#include "americas/src/sub_story/game/peds/peds_143984e20.h"
#include "americas/src/sub_story/game/peds/peds_143984e30.h"
#include "americas/src/sub_story/game/peds/peds_143984e40.h"
#include "americas/src/sub_story/game/peds/peds_143984e50.h"
#include "americas/src/sub_story/game/peds/peds_1457b8000.h"
#include "americas/src/sub_story/game/stats/stats_1457e2120.h"
#include "americas/src/sub_story/game/streaming/streaming_145848520.h"
#include "americas/src/sub_story/game/network/network_145879df0.h"
#include "americas/src/sub_story/game/animation/animation_145caf580.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdd550.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/peds/peds_145ef5120.h"

uint64_t sub_1459aa150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd4348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd4348)), ((uint64_t)(sub_143984a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd5c0)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_143984a70)));
        *(uint64_u *)&g_146bd406d = sub_1459aa1d0();
        *(uint64_u *)&g_146bd4135 = sub_1459aa620();
        *(uint64_u *)&g_146bd41fd = sub_1459aa1e0();
        *(uint64_u *)&g_146bd42c5 = sub_1459aa1f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa1d0(void)
{
    return sub_1459aa200();
}

uint64_t sub_1459aa1e0(void)
{
    return sub_1459aa2d0();
}

uint64_t sub_1459aa1f0(void)
{
    return sub_1459aa490();
}

uint64_t sub_1459aa200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3ff8)), ((uint64_t)(sub_143984a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_143984a90)));
        *(uint64_u *)&g_146bd3f77 = sub_1459aa260();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa260(void)
{
    return sub_1459aa270();
}

uint64_t sub_1459aa270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3200)), ((uint64_t)(sub_143984e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_146bd3187 = sub_145879df0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd38f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd38f0)), ((uint64_t)(sub_143984d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142989bf0)), ((uint64_t)(sub_145ef5120)), ((uint64_t)(sub_143984d20)));
        *(uint64_u *)&g_146bd37a9 = sub_1459aa340();
        *(uint64_u *)&g_146bd3871 = sub_1459aa350();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa340(void)
{
    return sub_1459aa3c0();
}

uint64_t sub_1459aa350(void)
{
    return sub_1459aa360();
}

uint64_t sub_1459aa360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3690)), ((uint64_t)(sub_143984d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984da0)), ((uint64_t)(sub_1457e2120)), ((uint64_t)(sub_143984dd0)));
        *(uint64_u *)&g_146bd353d = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa3c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd34b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd34b8)), ((uint64_t)(sub_143984e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ea60)), ((uint64_t)(sub_1457b8000)), ((uint64_t)(sub_1432cc270)));
        *(uint64_u *)&g_146bd33e1 = sub_140435740();
        *(uint64_u *)&g_146bd343d = sub_1459aa430();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa430(void)
{
    return sub_1459aa440();
}

uint64_t sub_1459aa440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3338)), ((uint64_t)(sub_143984e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_145cdd550)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3ef8)), ((uint64_t)(sub_143984ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984ad0)), ((uint64_t)(sub_145848520)), ((uint64_t)(sub_143984b00)));
        *(uint64_u *)&g_146bd3d97 = sub_140435740();
        *(uint64_u *)&g_146bd3e1f = sub_1459aa620();
        *(uint64_u *)&g_146bd3e7b = sub_1459aa510();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa510(void)
{
    return sub_1459aa520();
}

uint64_t sub_1459aa520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3d10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3d10)), ((uint64_t)(sub_143984be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984bf0)), ((uint64_t)(sub_1418fb600)), ((uint64_t)(sub_143984c20)));
        *(uint64_u *)&g_146bd3bf3 = sub_140435740();
        *(uint64_u *)&g_146bd3c4f = sub_1459aa5a0();
        *(uint64_u *)&g_146bd3cab = sub_1459aa5b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa5a0(void)
{
    return sub_1459aa5c0();
}

uint64_t sub_1459aa5b0(void)
{
    return sub_1459aa680();
}

uint64_t sub_1459aa5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3b78)), ((uint64_t)(sub_143984c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984c40)), ((uint64_t)(sub_143984c80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd3b15 = sub_1459aa620();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa620(void)
{
    return sub_1459aa630();
}

uint64_t sub_1459aa630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd32b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd32b0)), ((uint64_t)(sub_143984e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235ed60)), ((uint64_t)(sub_145caf580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3ac0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3ac0)), ((uint64_t)(sub_143984cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984cc0)), ((uint64_t)(sub_143984cf0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bd3a29 = sub_1459aa6f0();
        *(uint64_u *)&g_146bd3a85 = sub_1459aa6f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aa6f0(void)
{
    return sub_1459aa700();
}

uint64_t sub_1459aa700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd3980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd3980)), ((uint64_t)(sub_143984d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
