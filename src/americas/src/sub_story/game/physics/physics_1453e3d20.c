#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e3d20.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_1453e3d20(struct s_1453e3d20_0 *a1, uint128_t a2)
{
    int64_t rsi;
    float v1;
    int32_t v2, v3, v4, v20;
    void *v5, *v21;
    uint64_t v6;
    struct s_1453e3d20_32 *v7;
    uint128_t v8, v9, v14;
    struct s_1453e3d20_33 *v10;
    uint16_t v11;
    uint32_t v12, v13;
    int16_t v15, v16, v17, v18, v19;
    int64_t v22;

    v1 = as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v2 = f32_to_i32_trunc(f32_round_ceil(f32_max_x86(v1, as_f32((uint32_t)a2))));
    v3 = !(v1 > as_f32((uint32_t)a2)) ? v2 : -v2;
    v4 = a1->f0x8_32;
    if (v4 < 1) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if ((uint64_t)v4 == v6) {
            return;
        }
    }
    v8 = (uint16_t)v3;
    v9 = v_shuffle16x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
    do {
        v10 = (struct s_1453e3d20_33 *)v7->f0x18_64;
        if (v10 != NULL) {
            v7->f0x14_32 = 0x83007d00;
            v7->f0xc_64 = 0x83007d0083007d00;
            rsi = ((uint64_t)rsi & 0xffffffffffff0000) | 0x7d00;
            do {
                v11 = v10->f0x4_16;
                if (v10->f0x10_8 != 1) {
                    v12 = v11;
                } else {
                    v13 = v11 - (uint32_t)v3;
                    v10->f0x4_16 = v13;
                    v14 = v10->f0x6_64;
                    v10->f0x6_64 = v_shuffle16x8(v_add16x8(v14, v9), v_sub16x8(v14, v9), 0, 9, 2, 11, 4, 5, 6, 7);
                    v10->f0xe_16 = v10->f0xe_16 + (uint16_t)v3;
                    v12 = v13;
                    rsi = v7->f0xc_16;
                }
                if ((int16_t)v12 < (int16_t)rsi) {
                    v7->f0xc_16 = v12;
                    rsi = v12;
                }
                v15 = v10->f0x8_16;
                if (v15 < (int16_t)v7->f0x10_16) {
                    v7->f0x10_16 = v15;
                }
                v16 = v10->f0xc_16;
                if (v16 < (int16_t)v7->f0x14_16) {
                    v7->f0x14_16 = v16;
                }
                v17 = v10->f0x6_16;
                if (v17 > (int16_t)v7->f0xe_16) {
                    v7->f0xe_16 = v17;
                }
                v18 = v10->f0xa_16;
                if (v18 > (int16_t)v7->f0x12_16) {
                    v7->f0x12_16 = v18;
                }
                v19 = v10->f0xe_16;
                if (v19 > (int16_t)v7->f0x16_16) {
                    v7->f0x16_16 = v19;
                }
                v10 = (struct s_1453e3d20_33 *)v10->f0x30_64;
            } while (v10 != NULL);
        }
        v7 = (struct s_1453e3d20_32 *)v7->f0x28_64;
        if (v7 != NULL) continue;
        v20 = v6 + 1;
        if (v20 >= v4) {
            rsi = (uint32_t)v20;
            continue;
        }
        v21 = (void *)a1->f0x0_64;
        v22 = (int64_t)v20 + 1;
        for (;;) {
            v7 = *(ptr_u *)(v21 + (v22 << 3) - 8);
            rsi = v22 + 1;
            if (((v7 == NULL) & (v22 < v4)) != 0) {
                v22 = rsi;
            } else {
                break;
            }
        }
        v6 = v22 - 1;
    } while (v7 != NULL);
    return;
}
