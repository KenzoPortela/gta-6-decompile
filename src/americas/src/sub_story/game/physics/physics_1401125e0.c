#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401125e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_1401a7430.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_14506e070.h"
#include "americas/src/sub_story/game/system/system_14555f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad610.h"

void sub_1401125e0(struct s_1401125e0_0 *a1, void *a2)
{
    uint64_t v1, v8, v17;
    void *v2;
    v256_t v3, v5, v7;
    uint128_t v4, v6, v14, v18, v19, v20, v21;
    int32_t v9, v15, v23, v26;
    struct s_1401125e0_32 *v10;
    int64_t v11, v24;
    uint8_t v12, v13, v22;
    struct s_1401125e0_33 *v16;
    struct s_1401125e0_34 *v25;
    uint64_t local_120;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    if (a2 == NULL) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        v2 = *(ptr_u *)(v1 + 56);
        if (v2 == NULL) {
            v3 = *(v256_u *)(v1 + 64);
            *(v256_u *)&local_118[16] = *(v256_u *)(v1 + 80);
            *(v256_u *)local_118 = v3;
            v4 = *(uint128_t *)(v1 + 112);
        } else {
            v5 = *(v256_u *)(v2 + 80);
            *(v256_u *)&local_118[16] = *(v256_u *)(v2 + 96);
            *(v256_u *)local_118 = v5;
            v4 = *(uint128_t *)(v2 + 128);
        }
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v4);
    } else {
        v7 = *(v256_u *)a2;
        *(v256_u *)&local_118[32] = *(v256_u *)(a2 + 32);
        *(v256_u *)local_118 = v7;
    }
    if ((int32_t)a1->f0x64_32 < 1) {
        return;
    }
    v8 = 0;
    v9 = a1->f0x94_32;
    do {
        v10 = (struct s_1401125e0_32 *)sub_144f2e340(a1->f0x68_64, (uint32_t)v8);
        if (v9 < 1) goto continue_b24;
        local_120 = v8;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(a1->f0x98_64 + (v11 << 3));
            if (v16->f0x1180_64 == (uint64_t)v10) {
                v13 = v13 | (uint8_t)sub_1424f1b40(v16, local_b8, &local_c8);
                v14 = v_fadd32x4(v14, local_c8);
                v17 = v16->f0x1198_64;
                v16->f0x1198_64 = v17 & 0xffffffffff7fffff;
                v9 = a1->f0x94_32;
                v12 = v12 | (uint8_t)(((uint32_t)v17 >> 23) & 1);
                v15 = v15 + 1;
            }
            v11 = v11 + 1;
        } while (v11 < v9);
        v8 = local_120;
        if ((v13 & 1) == 0) goto continue_b24;
        if (v15 >= 1) {
            v18 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), u128(0x3f800000, 0x0));
        }
        local_d8 = v14;
        sub_1455ad610(v10, &local_d8);
        sub_14506e070(v10, local_118);
        v10->f0x94_8 = v10->f0x94_8 & 0xfe;
        v22 = v12 & 1;
        if (v22 != 0 || -100.0f > v10->f0x60_f32) {
            sub_1401a7430(v10, v22);
        }
        v23 = a1->f0x94_32;
        if (v23 < 1) {
            v9 = v23;
            goto continue_b24;
        }
        v24 = 0;
        v9 = v23;
        do {
            v25 = *(ptr_u *)(a1->f0x98_64 + (v24 << 3));
            if (v25->f0x1180_64 == (uint64_t)v10) {
                sub_14555f6e0(v25);
                v9 = a1->f0x94_32;
            }
            v24 = v24 + 1;
        } while (v24 < v9);
    continue_b24:
        v26 = (uint32_t)v8 + 1;
        v8 = (uint32_t)v26;
    } while (v26 < (int32_t)a1->f0x64_32);
    return;
}
