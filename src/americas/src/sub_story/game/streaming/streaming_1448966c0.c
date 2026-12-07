#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448966c0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"

int32_t class_14668a250__vf18(uint64_t a1, void *a2, struct s_1448966c0_2 *a3)
{
    uint64_t v1;
    uint8_t local_38[40];

    sub_144896770(a3);
    v1 = sub_1428ca7b0(a3, &g_1467783cf, 1);
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_1428ca7b0(a3, "version:", 1) != 0) {
            VCALL(a3, 2)(a3, local_38, 32);
        }
        VCALL(a2, 1)(a2, a3);
        v1 = sub_1428ca830(a3);
    }
    return v1;
}

uint64_t class_14668a250__vf19(uint64_t a1, void *a2, void *a3)
{
    VCALL(a3, 23)(a3);
    VCALL(a2, 2)(a2, a3);
    return VCALL(a3, 24)(a3);
}

void sub_144896770(struct s_144896770_0 *a1)
{
    uint8_t local_78[112];

    if ((uint8_t)sub_1428ca7b0(a1, "type:", 1) != 0) {
        sub_1428ca250(a1);
    }
    if ((uint8_t)sub_1428ca7b0(a1, "mtl", 0) != 0) {
        sub_1428ca690(a1);
        VCALL(a1, 2)(a1, local_78, 100);
    }
    return;
}
