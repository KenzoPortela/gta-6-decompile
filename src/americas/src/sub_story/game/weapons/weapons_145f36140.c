#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f36140.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint128_t sub_145f36140(struct s_145f36140_0 *a1, struct s_145f36140_1 *a2, float a3, void *a4)
{
    struct s_145f36140_32 *v1;
    uint32_t v2, v9, v10, v13;
    uint128_t v3, v4, v6;
    float v5, v11;
    uint64_t v7;
    void *v8;
    double v12;

    v1 = (struct s_145f36140_32 *)a2->f0x18_64;
    v2 = v1->f0x68_64;
    if (((uint8_t)v2 & 1) != 0) {
        *(uint8_t *)a4 = 1;
        v3 = sub_145100b40(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v4);
        v5 = a1->f0x40_f32;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3) - as_f32((uint32_t)v4), v5)), 0, 32);
    } else {
        if (v1->f0x244_32 == 0) {
            v7 = (uint64_t)v1 + 88;
        } else {
            v8 = (void *)v1->f0x250_64;
            v9 = v1->f0x240_32 << 4;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v10 = 0;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf)))) {
                        v7 = (uint64_t)v8 + (uint64_t)(v10 >> 4) * 80 + ((uint64_t)(v10 & 0xf) << 2) + 16;
                        v11 = *(float_u *)v7;
                        v12 = a2->f0x28_f64;
                        *(uint8_t *)a4 = !((v2 >> 26) & 1);
                        return (uint128_t)as_u32(f32_max_x86(v11 - ((float)v12 + a3), 0.0f));
                    }
                    v13 = v10 + 1;
                    v10 = v13;
                } while (v9 != v10);
                v10 = v9;
            }
            v7 = (uint64_t)v8 + (uint64_t)(v10 >> 4) * 80 + ((uint64_t)(v10 & 0xf) << 2) + 16;
        }
        v11 = *(float_u *)v7;
        v12 = a2->f0x28_f64;
        *(uint8_t *)a4 = !((v2 >> 26) & 1);
        v6 = (uint128_t)as_u32(f32_max_x86(v11 - ((float)v12 + a3), 0.0f));
    }
    return v6;
}
