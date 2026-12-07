#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1400c7e20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"

void sub_1400c7e20(struct s_1400c7e20_0 *a1, struct s_1400c7e20_1 *a2, uint32_t a3)
{
    struct s_1400c7e20_32 *v1, *v7, *v12;
    uint32_t v2, v4, v5, v6, v8, v10, v11, v13;
    uint64_t v3;
    float v9;

    a2->f0x4_32 = 0;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (__builtin_expect(!!(a3 != 1), 0)) {
            if (a3 != 2) {
                return;
            }
            a2->f0x14_32 = 1;
            *(uint64_u *)&a2->f0x4_32 = 0x600000004;
            *(uint64_u *)((void *)a2 + 12) = 7;
            return;
        }
        *(uint64_u *)&a2->f0x4_32 = 0x600000003;
        *(uint64_u *)((void *)a2 + 12) = 7;
        v1 = (struct s_1400c7e20_32 *)a1->f0x188_64;
        if (__builtin_expect(!!((v1->f0x1a4_8 & 0x20) == 0), 0)) {
            if ((v1->f0x1a5_8 & 1) != 0) {
                v2 = 2;
                a2->f0x14_32 = v2;
                v3 = 4;
            } else if (!(v1->f0x17c_f32 > 0.0f)) {
                v3 = 3;
            } else {
                v4 = 2;
                a2->f0x14_32 = v4;
                v3 = 4;
            }
        } else {
            v5 = 4;
            a2->f0x14_32 = v5;
            v3 = 4;
        }
        v6 = v3 + 1;
        a2->f0x4_32 = v6;
        *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v3 << 2) + 8) = 1;
        v7 = (struct s_1400c7e20_32 *)a1->f0x188_64;
        if ((v7->f0x354_8 & 0x20) != 0) {
            a2->f0x4_32 = (uint32_t)v3 + 2;
            *(uint32_u *)((void *)a2 + ((uint64_t)v6 << 2) + 8) = 5;
            return;
        }
        v8 = v6;
    } else {
        v9 = a1->f0x28c_f32 + -1.1920929e-7f;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9))) {
            a2->f0x8_64 = 0x700000006;
            v10 = 2;
        } else {
            v10 = 0;
        }
        v11 = v10 | 1;
        a2->f0x4_32 = v11;
        *(uint32_u *)((void *)a2 + ((uint64_t)v10 << 2) + 8) = 0;
        v12 = (struct s_1400c7e20_32 *)a1->f0x188_64;
        if ((v12->f0x1a5_8 & 1) != 0) {
            *(uint32_u *)((void *)a2 + ((uint64_t)v11 << 2) + 8) = 2;
            v3 = v10 + 2;
        } else if (v12->f0x17c_f32 > 0.0f) {
            *(uint32_u *)((void *)a2 + ((uint64_t)v11 << 2) + 8) = 2;
            v3 = v10 + 2;
        } else {
            v3 = v11;
        }
        v13 = v3 + 1;
        a2->f0x4_32 = v13;
        *(uint32_u *)((void *)a2 + ((uint64_t)(uint32_t)v3 << 2) + 8) = 1;
        v7 = (struct s_1400c7e20_32 *)a1->f0x188_64;
        v8 = v13;
    }
    if ((v7->f0x355_8 & 1) == 0) {
        if (!(v7->f0x32c_f32 > 0.0f)) {
            return;
        }
    }
    a2->f0x4_32 = (uint32_t)v3 + 2;
    *(uint32_u *)((void *)a2 + ((uint64_t)v8 << 2) + 8) = 3;
    return;
}
