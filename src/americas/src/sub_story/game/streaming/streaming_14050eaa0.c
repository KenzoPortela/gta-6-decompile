#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050eaa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e160.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e550.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e910.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a90.h"

uint64_t sub_14050eaa0(struct s_14050eaa0_0 *a1, struct s_14050eaa0_1 *a2, uint32_t a3)
{
    struct s_14050ecf0_1 *v1;
    v256_t v2, v3;
    uint64_t v4;
    uint32_t v5, v10, v11;
    float v6, v7, v8;
    struct s_14350c520_1 *v9;
    uint8_t local_b0[88];

    if (a3 == 1) {
        v1 = (struct s_14050ecf0_1 *)sub_143507f80(a1);
        if (v1 != NULL) {
            sub_14350c4c0(local_b0, v1);
            v2 = *(v256_u *)local_b0;
            v3 = *(v256_u *)&local_b0[56];
            *(v256_u *)((void *)a2 + 32) = *(v256_u *)&local_b0[32];
            *(v256_u *)a2 = v2;
            *(v256_u *)&a2->f0x38_32 = v3;
            ((void (*)(FD_ANYARGS))sub_14050ecf0)(a1, v1, a2,   &v4);
            return v4;
        }
        v5 = 1;
    } else {
        v5 = a3;
    }
    a2->f0x0_32 = *(uint32_u *)sub_1452e3a90(v5);
    v6 = *(float_u *)(sub_1452e3a90(v5) + 4);
    a2->f0x4_f32 = v6;
    v7 = *(float_u *)(sub_1452e3a90(v5) + 8);
    a2->f0x8_f32 = v7;
    v8 = *(float_u *)(sub_1452e3a90(v5) + 12);
    a2->f0xc_f32 = v8;
    a2->f0x10_32 = *(uint32_u *)(sub_1452e3a90(v5) + 16);
    if (sub_144e58980(a1->f0x9c_32) != 0) {
        a2->f0x4_f32 = v6 * *(float_u *)(sub_1452e3a90(a3) + 28);
        a2->f0x8_f32 = v7 * *(float_u *)(sub_1452e3a90(a3) + 32);
        a2->f0xc_f32 = v8 * *(float_u *)(sub_1452e3a90(a3) + 32);
    }
    v9 = (struct s_14350c520_1 *)sub_14050e910();
    if (v9 != NULL) {
        v10 = *(uint32_u *)(sub_1452e3a90(a3) + 60);
        v11 = *(uint32_u *)(sub_1452e3a90(a3) + 64);
        sub_14350c520(a2, v9, v10, v11);
    }
    a2->f0x38_32 = *(uint32_u *)(sub_1452e3a90(a3) + 36);
    a2->f0x3c_32 = *(uint32_u *)(sub_1452e3a90(a3) + 40);
    a2->f0x40_32 = *(uint32_u *)(sub_1452e3a90(a3) + 44);
    a2->f0x44_32 = *(uint32_u *)(sub_1452e3a90(a3) + 48);
    a2->f0x50_32 = *(uint32_u *)(sub_1452e3a90(a3) + 52);
    a2->f0x54_32 = *(uint32_u *)(sub_1452e3a90(a3) + 56);
    return ((uint64_t (*)(FD_ANYARGS))sub_14050ecf0)(a1, sub_1452e3a90(a3), a2);
}

void sub_14050ecf0(struct s_144f3e760_0 *a1, struct s_14050ecf0_1 *a2, struct s_14350c5f0_0 *a3)
{
    struct s_14350c520_1 *v1;
    float v2, v3, v5, v6;
    void *v4;
    uint64_t v7;

    v1 = (struct s_14350c520_1 *)sub_14050e910();
    if (v1 != NULL) {
        sub_14350c520(a3, v1, a2->f0x3c_32, a2->f0x40_32);
    }
    v2 = a2->f0x44_f32;
    v3 = v2 + -1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
        v4 = (void *)sub_144f3e760(a1, 0);
        if (v4 != NULL) {
            if ((uint8_t)sub_1450e1330(v4, 10) != 0) {
                sub_14350c5f0(a3, v2);
            }
        }
    }
    v5 = a2->f0x48_f32;
    v6 = v5 + -1.0f;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
        return;
    }
    v7 = sub_144f3e760(a1, 0);
    if (v7 != 0) {
        if ((uint8_t)sub_1450e1330(v7, 243) != 0) {
            if (sub_144f3e7f0(a1, 0) == v7) {
                sub_14350c5f0(a3, v5); return;
            }
        }
    }
    return;
}
