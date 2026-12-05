#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e22c0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/1401bd280.h"
#include "unsorted/14031a940.h"
#include "unsorted/14077edd0.h"
#include "unsorted/144e4ae00.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451d7080.h"
#include "unsorted/1453c1f60.h"
#include "unsorted/145647140.h"

uint64_t sub_1405e22c0(struct s_1405e22c0_0 *a1, struct s_1453c1f60_0 *a2, struct s_1405e22c0_2 *a3)
{
    uint8_t v1, v5, v7;
    uint64_t v2, v3, v4, v8;
    struct s_1405e22c0_33 *v6;
    v256_t v9, v65, v66;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    uint32_t v67;
    uint8_t local_368[272];
    uint8_t local_258[256];
    uint8_t local_158[64];
    uint8_t local_118[72];
    uint8_t local_d0[10];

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
    v8 = sub_1451d7080(v7, v6, local_258);
    v9 = *(v256_u *)((void *)a3 + 80);
    *(v256_u *)&local_158[16] = *(v256_u *)((void *)a3 + 96);
    *(v256_u *)local_158 = v9;
    v10 = *(uint128_t *)((void *)a3 + 128);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
    *(uint128_t *)&local_158[48] = v12;
    __chkstk();
    sub_1453c1f60(a2, local_368, local_158);
    v13 = *(uint128_t *)((void *)a2 + 144);
    v14 = *(uint128_t *)local_158;
    v15 = *(uint128_t *)((void *)a2 + 160);
    v16 = *(uint128_t *)&local_158[16];
    v17 = *(uint128_t *)&local_158[32];
    v18 = *(uint128_t *)((void *)a2 + 176);
    v19 = v_fsub32x4(*(uint128_t *)((void *)a2 + 192), v12);
    v20 = v_shuffle32x4(v_fmul32x4(v14, v13), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v13), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v17, v13), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v15, v14), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v15, v16), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v15, v17), 0, 0, 1, 2, 7);
    v26 = v_shuffle32x4(v_fmul32x4(v14, v18), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v16, v18), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v17, v18), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
    v34 = v_shuffle32x4(v_fmul32x4(v14, v19), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_368[144] = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    *(uint128_t *)&local_368[160] = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v26, v31, 0, 2, 4, 6), v_shuffle32x4(v26, v31, 1, 3, 5, 7));
    v36 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v17, v19), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v36, 0, 2, 4, 6), v_shuffle32x4(v37, v36, 1, 3, 5, 7));
    *(uint128_t *)&local_368[176] = v_fadd32x4(v_shuffle32x4(v35, v33, 0, 2, 4, 6), v_shuffle32x4(v35, v33, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v34, v36, 0, 2, 4, 6), v_shuffle32x4(v34, v36, 1, 3, 5, 7));
    *(uint128_t *)&local_368[192] = v_fadd32x4(v_shuffle32x4(v39, v38, 0, 2, 4, 6), v_shuffle32x4(v39, v38, 1, 3, 5, 7));
    v40 = *(uint128_t *)((void *)a2 + 256);
    v41 = *(uint128_t *)((void *)a2 + 208);
    v42 = *(uint128_t *)((void *)a2 + 224);
    v43 = *(uint128_t *)((void *)a2 + 240);
    *(uint64_u *)local_d0 = 0xffffffff00000000;
    *(uint16_u *)&local_d0[8] = 0xffff;
    v44 = v_fsub32x4(v40, v12);
    v45 = v_shuffle32x4(v_fmul32x4(v41, v14), 0, 0, 1, 2, 7);
    v46 = v_shuffle32x4(v_fmul32x4(v41, v16), 0, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v_fmul32x4(v41, v17), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v42, v14), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v_fmul32x4(v42, v16), 0, 0, 1, 2, 7);
    v50 = v_shuffle32x4(v_fmul32x4(v43, v14), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v42, v17), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v43, v16), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v43, v17), 0, 0, 1, 2, 7);
    v54 = v_shuffle32x4(v_fmul32x4(v44, v14), 0, 0, 1, 2, 7);
    v55 = v_shuffle32x4(v_fmul32x4(v44, v16), 0, 0, 1, 2, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v44, v17), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v45, v46, 0, 2, 4, 6), v_shuffle32x4(v45, v46, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v48, v49, 0, 2, 4, 6), v_shuffle32x4(v48, v49, 1, 3, 5, 7));
    *(uint128_t *)&local_368[208] = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v51, v49, 0, 2, 4, 6), v_shuffle32x4(v51, v49, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v50, v52, 0, 2, 4, 6), v_shuffle32x4(v50, v52, 1, 3, 5, 7));
    *(uint128_t *)&local_368[224] = v_fadd32x4(v_shuffle32x4(v60, v61, 0, 2, 4, 6), v_shuffle32x4(v60, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
    *(uint128_t *)&local_368[240] = v_fadd32x4(v_shuffle32x4(v62, v63, 0, 2, 4, 6), v_shuffle32x4(v62, v63, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v54, v55, 0, 2, 4, 6), v_shuffle32x4(v54, v55, 1, 3, 5, 7));
    v65 = *(v256_u *)&local_158[32];
    v66 = *(v256_u *)local_158;
    *(uint128_t *)&local_368[256] = v_fadd32x4(v_shuffle32x4(v64, v59, 0, 2, 4, 6), v_shuffle32x4(v64, v59, 1, 3, 5, 7));
    v67 = a3->f0x10_32;
    *(v256_u *)&local_118[32] = v65;
    *(v256_u *)local_118 = v66;
    *(ptr_u *)&local_118[64] = a3;
    sub_14031bc70(local_d0, v67);
    v2 = sub_1401bd280(a1, local_368, a2, v8, local_118);
    return v2;
}
