#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc4160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140dc4530.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_140dc4160(struct s_140dc4530_0 *a1, struct s_140dc4160_1 *a2, int32_t a3)
{
    uint64_t v1;
    v256_t v2, v3, v8, v9, v10, v11;
    uint128_t v4, v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69;
    struct s_140dc4160_33 *v57;
    uint8_t local_b8[64];
    uint64_t local_70;

    v1 = (uint32_t)a3;
    if (a3 > -1) {
        if (VCALL(a2, 21)(a2)   == 0) {
            v2 = *(v256_u *)((void *)a2 + 64);
            v3 = *(v256_u *)((void *)a2 + 80);
            v4 = trunc128_256(v3);
            v5 = extract128_256(v3, 128);
            v6 = trunc128_256(v2);
            v7 = extract128_256(v2, 128);
        } else {
            if (*(int32_u *)(VCALL(a2, 21)(a2)   + 468) > a3) {
                VCALL(a2, 29)(a2, v1, local_b8);
                goto L_b3;
            }
            v8 = *(v256_u *)((void *)a2 + 64);
            v9 = *(v256_u *)((void *)a2 + 80);
            v4 = trunc128_256(v9);
            v5 = extract128_256(v9, 128);
            v6 = trunc128_256(v8);
            v7 = extract128_256(v8, 128);
            v1 = 0xffffffff;
        }
    } else {
        v10 = *(v256_u *)((void *)a2 + 64);
        v11 = *(v256_u *)((void *)a2 + 80);
        v4 = trunc128_256(v11);
        v5 = extract128_256(v11, 128);
        v6 = trunc128_256(v10);
        v7 = extract128_256(v10, 128);
    }
    *(v256_u *)&local_b8[16] = concat256_128(v5, v4);
    *(v256_u *)local_b8 = concat256_128(v7, v6);
    v12 = *(uint128_t *)((void *)a2 + 112);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
L_b3:
    v14 = *(uint128_t *)((void *)a2 + 80);
    v15 = v_shuffle32x4(v14, v_shuffle32x4(v14, *(uint128_u *)((void *)a2 + 96), 3, 0, 7, 4), 3, 3, 6, 4);
    v16 = *(uint128_t *)&local_b8[32];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0x3f7ff9723f7ff972, 0x3f7ff9723f7ff972)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v15, u128(0x3f8003473f800347, 0x3f8003473f800347)))) & 7) != 0) {
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
        *(uint128_t *)&local_b8[32] = v16;
        v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v22 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v23 = *(uint128_t *)&local_b8[16];
        v24 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7)));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
        v30 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        *(uint128_t *)local_b8 = v29;
        v31 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v32 = v_fmuladd32x4(v_fneg32x4(v31), v21, v_fmul32x4(v22, v30));
        *(uint128_t *)&local_b8[16] = v32;
        v33 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
        v34 = v32;
    } else {
        v35 = *(uint128_t *)local_b8;
        v36 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v31 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v32 = *(uint128_t *)&local_b8[16];
        v33 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        v34 = v_fmuladd32x4(v_fneg32x4(v31), v21, v_fmul32x4(v30, v36));
    }
    v37 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v38 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v39 = v_fmuladd32x4(v_fneg32x4(v38), v30, v_fmul32x4(v37, v31));
    v40 = v_fmuladd32x4(v37, v33, v_fmul32x4(v38, v21));
    v41 = v_shuffle32x4(v_fmul32x4(v39, v16), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rcpps(v43);
    v45 = v_shuffle32x4(v40, v39, 0, 4, 1, 5);
    v46 = *(uint32_u *)&local_b8[56];
    v47 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44);
    v48 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
    v49 = *(uint32_u *)&local_b8[48];
    v50 = v_shuffle32x4(v_shuffle32x4(v40, v39, 2, 6, 3, 7), v_shuffle32x4(v34, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v51 = v_shuffle32x4(v45, v48, 0, 4, 1, 5);
    v52 = v_shuffle32x4(v45, v48, 2, 6, 3, 7);
    v53 = *(uint32_u *)&local_b8[52];
    v54 = v_fmul32x4(v51, v47);
    v55 = v_fmul32x4(v52, v47);
    v56 = v_fmul32x4(v50, v47);
    sub_140dc4520(a1, &local_70);
    v57 = *(ptr_u *)(local_70 + 8);
    v58 = v57->f0x10_32;
    v59 = v57->f0x14_32;
    v60 = v57->f0x18_32;
    v61 = v57->f0x28_32;
    v62 = v57->f0x38_32;
    v63 = v57->f0x48_32;
    v64 = v57->f0x20_32;
    v65 = v57->f0x24_32;
    v66 = v57->f0x30_32;
    v67 = v57->f0x34_32;
    v68 = v57->f0x40_32;
    v69 = v57->f0x44_32;
    *(uint128_t *)((void *)a1 + 2544) = v_fmuladd32x4(v56, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 2560) = v_fmuladd32x4(v56, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v64, v64, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 2576) = v_fmuladd32x4(v56, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
    *(uint128_t *)((void *)a1 + 2592) = v_fmuladd32x4(v56, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v55), v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v54, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v51, v_shuffle32x4(v49, v49, 0, 0, 0, 0))))), v47))))));
    sub_140dc4530(a1, a2, (uint32_t)v1);
    return;
}

void sub_140dc4520(struct s_1450fcf60_0 *a1, void *a2)
{
    sub_1450fcf60(a1, a2, 0); return;
}
