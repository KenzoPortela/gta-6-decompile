#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132dab0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"
#include "americas/src/sub_story/game/stats/stats_1413cb560.h"

void sub_14132dab0(struct s_1413cb560_0 *a1, struct s_14132dab0_1 *a2)
{
    uint8_t v1;

    sub_1413cb560(a1, a2->f0x24_32);
    v1 = a2->f0x28_8;
    sub_14132db00(a1, a2->f0x20_32, 0, (__clobbered_r9 & 0xffffffffffffff00) | (v1 & 1), (v1 & 2) >> 1, (v1 & 4) >> 2);
    return;
}

void sub_14132db00(void *a1, uint128_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;

    v1 = a6;
    if ((a5 | a3) == 1) {
        sub_1407c9130(a1 + 40, a2);
        sub_1407c9130(a1 + 24, a2);
    }
    if (__builtin_expect(!!((uint8_t)a4 == 0), 0)) {
        sub_1407c9130(a1 + 88, a2);
    }
    if (__builtin_expect(!!(((v1 ^ 1) | a3) == 0), 0)) {
        sub_1407c9130(a1 + 56, a2); return;
    }
    return;
}
