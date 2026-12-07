#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e910.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1452e3ad0.h"
#include "americas/src/sub_story/game/stats/stats_145761f20.h"

uint64_t sub_14050e550(struct s_143507f80_0 *a1, struct s_14050e550_1 *a2, uint32_t a3)
{
    uint64_t v1, v5;
    void *v2;
    v256_t v3, v4;
    uint32_t v6;
    uint8_t local_7c[92];

    if (a3 == 1) {
        v1 = sub_143507f80(a1);
        if (v1 != 0) {
            v2 = (void *)(v1 + 76);
            sub_14350c280(local_7c, v2);
            v3 = *(v256_u *)local_7c;
            v4 = *(v256_u *)&local_7c[60];
            *(v256_u *)&a2->f0x20_32 = *(v256_u *)&local_7c[32];
            *(v256_u *)a2 = v3;
            *(v256_u *)&a2->f0x3c_32 = v4;
            ((void (*)(FD_ANYARGS))sub_14050e740)(a1, v2, a2,   &v5);
            return v5;
        }
        v6 = 1;
    } else {
        v6 = a3;
    }
    a2->f0x4_32 = *(uint32_u *)sub_1452e3ad0(v6);
    a2->f0x8_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 4);
    a2->f0x14_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 8);
    a2->f0x18_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 12);
    a2->f0x1c_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 16);
    a2->f0x20_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 20);
    a2->f0x24_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 24);
    a2->f0x28_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 28);
    a2->f0x2c_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 32);
    a2->f0x30_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 36);
    a2->f0x34_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 40);
    a2->f0x38_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 44);
    a2->f0x3c_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 48);
    a2->f0x40_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 52);
    a2->f0x44_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 56);
    a2->f0x48_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 60);
    a2->f0x4c_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 64);
    a2->f0x50_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 68);
    a2->f0x58_32 = *(uint32_u *)(sub_1452e3ad0(v6) + 88);
    return ((uint64_t (*)(FD_ANYARGS))sub_14050e740)(a1, sub_1452e3ad0(v6), a2);
}

void sub_14050e740(struct s_144f3e760_0 *a1, struct s_14050e740_1 *a2, struct s_14050e740_2 *a3)
{
    struct s_14050e740_32 *v1;
    float v2, v5, v6, v7, v8, v10, v11, v13, v14;
    uint128_t v3, v4, v9;
    void *v12;
    uint64_t v15;

    v1 = (struct s_14050e740_32 *)sub_14050e910();
    if (v1 != NULL) {
        v2 = v1->f0x38_f32;
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), (uint128_t)v1->f0x30_32, (uint128_t)as_u32(v2));
        v4 = sub_145761f20(v1->f0x20_64);
        if (as_f32((uint32_t)v3) > 0.0f) {
            if (as_f32((uint32_t)v4) > 0.0f) {
                v5 = f32_fma(as_f32((uint32_t)v3), as_f32((uint32_t)v4), -0.1f);
                if (v5 != 0.0f) {
                    v6 = v5 * 1.4285715f;
                    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
                } else {
                    v7 = 0.0f;
                }
                v8 = a2->f0x48_f32;
                v9 = (uint128_t)as_u32(f32_fma(v7, a2->f0x4c_f32 - v8, v8));
                a3->f0x14_64 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), (uint128_t)a3->f0x14_64);
            }
        }
    }
    v10 = a2->f0x50_f32;
    v11 = v10 + -1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11))) {
        v12 = (void *)sub_144f3e760(a1, 0);
        if (v12 != NULL) {
            if ((uint8_t)sub_1450e1330(v12, 10) != 0) {
                sub_14350c2f0(a3, v10);
            }
        }
    }
    v13 = a2->f0x54_f32;
    v14 = v13 + -1.0f;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) {
        return;
    }
    v15 = sub_144f3e760(a1, 0);
    if (v15 != 0) {
        if ((uint8_t)sub_1450e1330(v15, 243) != 0) {
            if (sub_144f3e7f0(a1, 0) == v15) {
                sub_14350c2f0(a3, v13); return;
            }
        }
    }
    return;
}
