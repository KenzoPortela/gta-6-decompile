#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14067ecd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_14067ecd0(struct s_14067ecd0_0 *a1, struct s_14067ecd0_1 *a2, struct s_14067ecd0_2 *a3)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5;
    uint8_t local_30[8];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a3->f0x0_64 = 0;
    } else {
        v1 = a2->f0x186_32;
        __unknown("unlifted vcvtph2ps",   v1,   &v2);
        __unknown("unlifted vcvtph2ps",   v_shuffle16x8((uint128_t)v1, (uint128_t)v1, 1, 1, 1, 1, 4, 5, 6, 7),   &v3);
        a3->f0x0_64 = v2;
        if (((as_f32((uint32_t)v3) > 7.0f) | (-7.0f > as_f32((uint32_t)v2))) != 1) {
            return;
        }
        *(uint64_u *)local_30 = 0;
        if ((uint8_t)sub_14067edb0(a1->f0x9c_32, local_30) == 0) {
            return;
        }
        __unknown("unlifted vcvtph2ps",   (uint16_t)v1,   &v4);
        if (-7.0f > as_f32((uint32_t)v4)) {
            a3->f0x0_32 = *(uint32_u *)local_30;
        }
        __unknown("unlifted vcvtph2ps",   (uint16_t)v_lshr32x4((uint128_t)v1, 16),   &v5);
        if (as_f32((uint32_t)v5) > 7.0f) {
            a3->f0x4_32 = *(uint32_u *)&local_30[4];
        }
    }
    return;
}

int8_t sub_14067edb0(uint32_t a1, void *a2)
{
    struct s_14067edb0_32 *v1;
    struct s_14067edb0_33 *v2;

    v1 = (struct s_14067edb0_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_14067edb0_33 *)v1->f0x2328_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_14067edb0_33 *)v1->f0x2680_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    *(uint64_u *)a2 = v2->f0x12c_64;
    return 1;
}
