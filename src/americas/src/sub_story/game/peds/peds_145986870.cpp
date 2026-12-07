#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141752510.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/control/control_142a26e80.h"
#include "americas/src/sub_story/game/control/control_142a26e90.h"
#include "americas/src/sub_story/game/control/control_142a26ec0.h"
#include "americas/src/sub_story/game/control/control_142a26ed0.h"
#include "americas/src/sub_story/game/network/network_142a303e0.h"
#include "americas/src/sub_story/game/network/network_1458820a0.h"

uint64_t sub_145986870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469757c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469757c8)), ((uint64_t)(class_14631c2d0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a30e40)), ((uint64_t)(sub_142a30e70)), ((uint64_t)(sub_142a30e80)));
        *(uint64_u *)&g_14697578b = sub_1459868e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145882160());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459868e0(void)
{
    return sub_1459868f0();
}

uint64_t sub_1459868f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975ea8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975ea8)), ((uint64_t)(class_146314eb0__vf2)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a26e90)), ((uint64_t)(sub_142a26ec0)), ((uint64_t)(sub_142a26ed0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145986950());
    }
    return (uint64_t)v1;
}

uint64_t sub_145986950(void)
{
    return sub_145986960();
}

uint64_t sub_145986960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975e88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975e88)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459869a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459869a0(void)
{
    return sub_1459869b0();
}

uint64_t sub_1459869b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975e30)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459869f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459869f0(void)
{
    return sub_145986a00();
}

uint64_t sub_145986a00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975e10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975e10)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141752510());
    }
    return (uint64_t)v1;
}
