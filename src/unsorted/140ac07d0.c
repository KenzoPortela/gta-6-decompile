#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac07d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140ac0a20.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f2aa50.h"

uint64_t sub_140ac07d0(struct s_140ac07d0_0 *a1, struct s_140ac07d0_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint8_t v1, v2, v4, v5, v30;
    uint32_t v3, v21, v28;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_140ac07d0_32 *v7;
    struct s_140ac07d0_33 *v20;
    struct s_140ac07d0_34 *v22;
    int32_t v23;
    void *v24, *v27;
    uint64_t v25, v26;
    struct s_140ac07d0_36 *v29;
    float v31;
    uint8_t local_78[32];

    v1 = a1->f0x4_8 & 0xf0;
    v2 = ((uint8_t)(a2->f0xfa_8 - 9) < 3) << 2;
    v3 = ((r14 & 0xffffffffffffff00) | v1) + ((r15 & 0xffffffffffffff00) | v2);
    v4 = (uint8_t)v3 + 1;
    v5 = v4;
    a1->f0x4_8 = v4;
    class_1462e6510__vf70((struct class_1462e6510 *)a2, local_78);
    v6 = *(uint128_t *)((void *)a2 + 112);
    v7 = *(ptr_u *)&g_14ab56e38;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)&g_14a4a7680);
    v10 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a2 + 64)), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a2 + 80)), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)((void *)a2 + 96)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
    v15 = *(uint128_t *)&local_78[16];
    v16 = *(uint128_t *)local_78;
    v17 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v16, v15), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v15, v16), v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    a1->f0x0_32 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    if (v7 != NULL) {
        v20 = (struct s_140ac07d0_33 *)sub_144dd7540(v7->f0x9c_32);
        if (v20 != NULL) {
            v21 = v20->f0x10_32;
            if ((v21 & 0x100020) != 0) {
                v5 = v1 | v2 | ((v20->f0x898_64 == (uint64_t)a2) << 1);
                a1->f0x4_8 = v5;
            } else if ((v21 >> 11) & 1 && v20->f0x8e8_64 != 0) {
                v5 = v2 | v1;
                a1->f0x4_8 = v5;
            }
        }
    }
    v22 = (struct s_140ac07d0_34 *)sub_144f1bf10(a2->f0x9c_32);
    if (v22 == NULL) {
        return (uint64_t)v22;
    }
    v23 = v22->f0x24_32;
    if (v23 < 1) {
        return (uint64_t)v22;
    }
    v24 = (void *)v22->f0x30_64;
    if (v24 == NULL) {
        return (uint64_t)v22;
    }
    v25 = 0;
    v26 = (uint32_t)v23;
    for (;;) {
        v27 = v24 + v25;
        v28 = *(uint32_u *)(v27 + 88);
        if (!((v28 >> 10) & 1)) {
            v26 = (v26 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v27 + 13);
            v22 = (struct s_140ac07d0_34 *)sub_144da4370(v26);
            if ((uint8_t)(uint64_t)v22 == 0) goto L_b11;
        }
        v29 = *(ptr_u *)(v27 + 8);
        v30 = v29->f0x18_8;
        v22 = (struct s_140ac07d0_34 *)(((uint64_t)v22 & 0xffffffffffffff00) | v30);
        if ((v30 & 1) != 0) break;
        if ((v28 & 0x40000) != 0) break;
        if ((v30 & 2) == 0 || (v30 & 4) != 0 || (v28 & 0x400000) != 0) {
            v31 = v29->f0x8_f32;
            if (!(0.0f > v31)) {
                if (!(0.01f > f32_min_x86(1.0f, v31))) break;
            }
        }
        v22 = (struct s_140ac07d0_34 *)sub_140ac0a20(v29, *(uint32_u *)(*(uint64_u *)(v27 + 16) + 156));
        if ((uint8_t)(uint64_t)v22 != 0) break;
        v26 = __clobbered_rcx;
    L_b11:
        if ((uint64_t)(uint32_t)v23 * 192 - 192 == v25) {
            return (uint64_t)v22;
        }
        v25 = v25 + 192;
    }
    a1->f0x4_8 = v5 | 8;
    return (uint64_t)v22;
}
