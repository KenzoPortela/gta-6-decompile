#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c8aea0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/1401134d0.h"
#include "unsorted/1402a6630.h"
#include "unsorted/14031a940.h"
#include "unsorted/144e4ae00.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451d7080.h"
#include "unsorted/145647140.h"

void sub_140c8aea0(struct s_140c8aeb0_0 *a1, void *a2, struct s_140c8aeb0_2 *a3)
{
    sub_140c8aeb0(a1, a2, a3); return;
}

uint64_t sub_140c8aeb0(struct s_140c8aeb0_0 *a1, void *a2, struct s_140c8aeb0_2 *a3)
{
    uint8_t v1, v5, v7;
    uint64_t v2, v3, v4;
    struct s_140c8aeb0_33 *v6;
    struct s_1402a6640_2 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t v40;
    uint8_t local_288[64];
    uint8_t local_248[256];
    uint8_t local_148[72];
    uint8_t local_100[40];

    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    v2 = sub_144e4ae00(a1, a3, a1->f0x492_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (a1->f0x48e_8 == 1) {
        v3 = a1->f0x430_64;
        v4 = a1->f0x438_64;
        if (v3 == 0) {
            v2 = ((fn_t)v4)(a3);
        } else {
            v2 = ((fn_t)v4)(v3, a3);
        }
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v5 = a1->f0x493_8 ^ 1;
    v2 = (v2 & 0xffffffffffffff00) | v5;
    if ((v1 | v5) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return v2;
    }
    v6 = *(ptr_u *)(a3->f0x8_64 + 32);
    if (v6->f0x10_8 != 6 || v6->f0x88_64 == 0) {
        v2 = a3->f0xf8_64;
        if ((a1->f0x480_64 & v2) != 0) {
            return v2;
        }
    }
    v7 = *(uint8_t *)(sub_144febb80(a1) + 31);
    v8 = (struct s_1402a6640_2 *)sub_1451d7080(v7, v6, local_248);
    v9 = *(uint128_t *)((void *)a3 + 80);
    v10 = *(uint128_t *)((void *)a3 + 128);
    v11 = *(uint128_t *)((void *)a3 + 96);
    v12 = *(uint128_t *)((void *)a3 + 112);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v10);
    __chkstk();
    v15 = *(uint128_t *)a2;
    v16 = *(uint128_t *)(a2 + 48);
    v17 = *(uint128_t *)(a2 + 16);
    v18 = *(uint128_t *)(a2 + 32);
    *(uint64_u *)local_100 = 0xffffffff00000000;
    *(uint16_u *)&local_100[8] = 0xffff;
    v19 = v_fsub32x4(v16, v14);
    v20 = v_shuffle32x4(v_fmul32x4(v15, v11), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v15, v12), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v17, v9), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v17, v11), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v17, v12), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v18, v9), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v18, v12), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_100[24] = v_shuffle32x4(v_fmul32x4(v15, v9), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v19, v9), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v19, v11), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v19, v12), 0, 0, 1, 2, 7);
    v32 = *(uint128_t *)&local_100[24];
    v33 = v_fadd32x4(v_shuffle32x4(v32, v20, 0, 2, 4, 6), v_shuffle32x4(v32, v20, 1, 3, 5, 7));
    *(uint128_t *)local_288 = v_fadd32x4(v_shuffle32x4(v33, v28, 0, 2, 4, 6), v_shuffle32x4(v33, v28, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
    *(uint128_t *)&local_288[16] = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
    *(uint128_t *)&local_288[32] = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
    *(uint128_t *)&local_288[48] = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
    v40 = a3->f0x10_32;
    *(uint128_t *)local_148 = v9;
    *(uint128_t *)&local_148[16] = v11;
    *(uint128_t *)&local_148[32] = v12;
    *(uint128_t *)&local_148[48] = v14;
    *(ptr_u *)&local_148[64] = a3;
    sub_14031bc70(local_100, v40);
    v2 = sub_1402a6630(a1, local_288, v8, local_148);
    return v2;
}
