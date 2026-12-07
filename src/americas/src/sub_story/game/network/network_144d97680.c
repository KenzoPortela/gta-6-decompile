#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d97680.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7360.h"
#include "americas/src/sub_story/game/system/system_1442d6d20.h"
#include "americas/src/sub_story/game/animation/animation_1442d9130.h"
#include "americas/src/sub_story/game/peds/peds_1442dad50.h"

void sub_144d97680(struct s_144d97680_0 *a1, struct s_144d97680_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v12, v13, v24;
    void *v4, *v11, *v14;
    struct s_144d97680_32 *v8;
    struct s_144d97680_33 *v9;
    uint32_t v10;
    float v15;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_7c[20];
    uint128_t local_68;

    if ((a1->f0x14_32 & 0x7fffffff) != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x18_64;
            if ((uint8_t)sub_1442df4d0((v3 != 1 ? v3 + (uint64_t)a1 + 24 : 0) + v1, a2) == 0) {
                return;
            }
            v2 = v2 + 1;
            v1 = v1 + 12;
            if (v2 >= (a1->f0x14_32 & 0x7fffffff)) break;
        }
    }
    if ((a1->f0x24_32 & 0x7fffffff) == 0) {
        return;
    }
    v4 = (void *)a1 + 40;
    *(ptr_u *)&local_7c[4] = a1;
    *(ptr_u *)&local_7c[12] = v4;
    v5 = 0;
    do {
        v6 = *(uint64_u *)v4;
        v7 = (v6 != 1 ? (uint64_t)v4 + v6 : 0) + (v5 << 5);
        *(uint32_u *)local_7c = *(uint32_u *)v7;
        v8 = (struct s_144d97680_32 *)a2->f0x10_64;
        if (v8 == NULL) {
            return;
        }
        v9 = (struct s_144d97680_33 *)v8->f0x20_64;
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b10;
            v11 = (void *)v9->f0x10_64;
            v12 = (uint64_t)v10 << 3;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v11 + v13);
                if (v14 == NULL) goto continue_b9;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x29432610)   == 0) goto continue_b9;
                if (*(uint8_t *)(v7 + 4) != 1) {
                    v15 = 0.0f;
                } else {
                    v15 = *(float_u *)(v7 + 8);
                }
                if (*(uint8_t *)(a2->f0x8_64 + 16) != 1) goto break_b17;
                if ((uint8_t)sub_142bf7360(v14 + 32) == 0) goto break_b17;
                v15 = v15 / as_f32((uint32_t)as_u128(sinf(*(float_u *)&g_1491ad5e8 * 0.017453292f)));
                goto break_b17;
            continue_b9:
                v13 = v13 + 8;
            } while (v12 != v13);
        continue_b10:
            v9 = (struct s_144d97680_33 *)v9->f0x28_64;
            if (v9 == NULL) {
                return;
            }
        }
    break_b17:
        v16 = *(uint128_t *)(v14 + 160);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v16), *(uint128_u *)((void *)a2 + 96));
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fround_rtz32x4(v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22)));
        v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        local_68 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v24 << 64) | v24, 0, 1, 2, 4);
        sub_1442dc320(a2, local_7c, &local_68);
        v5 = v5 + 1;
        v4 = *(ptr_u *)&local_7c[12];
    } while (v5 < (*(uint32_u *)(*(uint64_u *)&local_7c[4] + 36) & 0x7fffffff));
    return;
}
