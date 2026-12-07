#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef420.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_141a79240.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd760.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c2650.h"
#include "americas/src/sub_story/game/control/control_1422c9e10.h"
#include "americas/src/sub_story/game/control/control_1422c9e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c9e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ffb30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ffb60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ffba0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42770.h"
#include "americas/src/sub_story/game/network/network_1457dc460.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145853de0.h"
#include "americas/src/sub_story/game/control/control_145869540.h"
#include "americas/src/sub_story/game/stats/stats_1459cd950.h"

uint64_t sub_1458ef420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146855268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146855268)), ((uint64_t)(class_1461a2600__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422bbae0)), ((uint64_t)(sub_1422bbb10)), ((uint64_t)(sub_1422bbb20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ef480());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ef480(void)
{
    return sub_1458ef490();
}

uint64_t sub_1458ef490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146854f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146854f00)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145869540)), ((uint64_t)(sub_1422c2650)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146854cab = sub_1458ef530();
        *(uint64_u *)&g_146854d07 = sub_1458ef540();
        *(uint64_u *)&g_146854d8b = sub_1458ef520();
        *(uint64_u *)&g_146854de7 = sub_1458ef520();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ef550());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ef520(void)
{
    return ((uint64_t)(sub_1458ef560()));
}

uint64_t sub_1458ef530(void)
{
    return sub_1458ef630();
}

uint64_t sub_1458ef540(void)
{
    return sub_1458ef680();
}

uint64_t sub_1458ef550(void)
{
    return sub_1458ef580();
}

struct class_14659e650 *sub_1458ef560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146972b60));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146972b60)), ((uint64_t)(sub_1457dc460)));
    }
    return v1;
}

uint64_t sub_1458ef580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146974b28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146974b28)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ef5c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ef5c0(void)
{
    return sub_1458ef5d0();
}

uint64_t sub_1458ef5d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146974b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146974b70)), ((uint64_t)(sub_14067edf0)));
        sub_141293be0(&g_146974b4f, 0x190f10df);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145853de0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ef630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146859da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146859da8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422ffb30)), ((uint64_t)(sub_1422ffb60)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ef680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146851508));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146851508)), ((uint64_t)(class_14619e180__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422c9e10)), ((uint64_t)(sub_1422c9e50)), ((uint64_t)(sub_1422c9e60)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cd9b0());
    }
    return (uint64_t)v1;
}
