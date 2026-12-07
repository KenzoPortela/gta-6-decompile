#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1418da210_0 *sub_1418da210(struct s_1418da210_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_64 = 0;
    a1->f0x14_32 = a2;
    v1 = (uint32_t)(a2 + 31) >> 5;
    a1->f0x10_32 = v1;
    if ((uint32_t)a2 != 0) {
        v2 = v1 << 2;
        v3 = (void *)sub_144f97130(v2);
        a1->f0x8_64 = (uint64_t)v3;
        if (__builtin_expect(!!(v1 != 1), 0)) {
            memset(v3, 0, v2);
        } else {
            *(uint32_u *)v3 = 0;
        }
    }
    sub_1418da280(a1);
    return a1;
}

void sub_1418da280(struct s_1418da280_0 *a1)
{
    int32_t v1, v2, v6, v7;
    void *v3, *v9;
    float v4, v5;
    uint32_t v8, v10;
    uint64_t v11;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v1 != v2) {
        if (((v1 == 0) | (v2 == 0)) == 0) {
            if (v2 >= 1) {
                v3 = (void *)a1->f0x8_64;
                v4 = (float)v1 / (float)v2;
                v5 = 0.0f;
                v6 = 0;
                do {
                    v7 = v6 + 1;
                    v8 = f32_to_i32_trunc(f32_round_floor(v5));
                    v9 = v3 + ((uint64_t)(v8 >> 5) << 2);
                    *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
                    v5 = v5 + v4;
                    v6 = v7;
                } while (v6 < (int32_t)a1->f0x4_32);
            }
        }
    } else if (a1->f0x14_32 != 0) {
        memset(a1->f0x8_64, ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 255, (uint64_t)a1->f0x10_32 << 2);
        v10 = a1->f0x14_32 & 0x1f;
        v11 = a1->f0x8_64 + ((uint64_t)(a1->f0x10_32 - 1) << 2);
        *(uint32_u *)v11 = *(uint32_u *)v11 & (-(int32_t)(v10 == 0) | ~shl32(0xffffffff, (uint8_t)v10));
    }
    return;
}
