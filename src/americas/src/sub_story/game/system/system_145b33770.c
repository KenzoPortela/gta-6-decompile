#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b33770.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/peds/peds_145b33c30.h"

void sub_145b33770(void *a1, struct s_145b33770_1 *a2, void *a3, struct s_145b33770_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint8_t v1, v2, v33;
    void *v3, *v34, *v37, *v43, *v67;
    struct s_145b33770_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v35, v36, v38, v39, v40, v41, v42, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64, v65, v66;
    float v63;
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a9;
    v2 = a8;
    v3 = (void *)a6;
    v4 = (struct s_145b33770_33 *)sub_144f62370(*(uint64_u *)(a4->f0x3b30_64 + 8));
    if (((v2 ^ 1) | v1) == 1) {
        sub_145b33c30(a4, a5, local_f8);
        if (v2 != 0) {
            if (v1 != 0) {
                v5 = a2->f0x18_32;
                *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_f8[48], 4, 5, 2, 3);
            }
        } else {
            sub_1415d4170(a4, &local_a8);
            VCALL(a4, 22)(a4, &local_b8);
            v6 = v_shuffle32x4(v_fmul32x4(local_b8, local_a8), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            *(uint32_u *)a3 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v8 = *(uint128_t *)local_f8;
            v9 = *(uint128_t *)&local_f8[16];
            v10 = *(uint128_t *)&local_f8[32];
            v11 = *(uint128_t *)&local_f8[48];
            v12 = v_shuffle32x4(v10, v_shuffle32x4(v8, v9, 0, 5, 2, 3), 4, 5, 2, 3);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
            v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
            v15 = (uint32_t)v_fcmp_olt32x4(0, v14);
            v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v8, 2, 0, 5, 4);
            v19 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v10, 0, 5, 2, 3);
            v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
            v21 = v_fadd32x4(v18, v20);
            v22 = v_fsub32x4(v18, v20);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v24 = *(uint32_u *)&local_f8[40];
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
            v27 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
            v28 = (uint32_t)v23;
            v29 = *(uint32_u *)local_f8;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = *(uint32_u *)&local_f8[20];
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v25) & v_fcmp_olt32x4(v30, v25), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
            *(uint128_t *)((void *)a2 + 16) = v11;
        }
    }
    v33 = a10;
    v34 = (void *)a7;
    if (v3 == NULL) {
        v35 = *(uint128_t *)((void *)a2 + 16);
        v36 = 0;
    } else {
        v37 = v3 + 16;
        v38 = *(uint128_t *)v37;
        v39 = *(uint128_t *)a2;
        v40 = *(uint128_t *)v3;
        v41 = a2->f0x8_32;
        v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
        v43 = (void *)a2 + 16;
        v44 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
        v45 = v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v42, v_shuffle32x4(v38, v38, 2, 0, 5, 7)));
        v46 = v_fadd32x4(v45, v45);
        v47 = a2->f0x0_32;
        v48 = a2->f0xc_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = a2->f0x4_32;
        v35 = v_fadd32x4(v_fmuladd32x4(v49, v46, v_fadd32x4(v38, *(uint128_u *)v43)), v_fmuladd32x4(v44, v_shuffle32x4(v46, v46, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7), v42)));
        v51 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
        v52 = v_shuffle32x4(v51, v40, 0, 5, 2, 7);
        v53 = v_shuffle32x4(v51, v40, 4, 1, 2, 7);
        v54 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle64x2(v40, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v40, v49))));
        *(uint128_t *)a2 = v54;
        *(uint128_t *)v43 = v35;
        v55 = *(uint128_t *)v34;
        v56 = rcpps(v55);
        v57 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        v58 = v_fcmp_une32x4(v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56), *(uint128_u *)v37);
        v59 = v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7));
        v60 = v_fmuladd32x4(v59, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v57));
        v61 = v_fadd32x4(v60, v60);
        v36 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v61, v_shuffle32x4(v54, v54, 3, 3, 7, 7), v58), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v57))), *(uint128_u *)((void *)v4 + 64));
    }
    v62 = v_shuffle32x4(v35, v35, 2, 2, 6, 6);
    *(uint128_t *)a1 = v36;
    if (v33 != 0) {
        v63 = f32_fma(*(float_u *)v34, -9.8f, *(float_u *)a3);
        *(float_u *)a3 = v63;
        v62 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0), *(uint128_u *)v34, v62);
    }
    ((void (*)(FD_ANYARGS))sub_145b33bc0)(*(uint64_u *)(a4->f0x3b30_64 + 16),   &v64);
    v65 = (uint128_t)as_u32(as_f32((uint32_t)v64) + v4->f0x38_f32);
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v62, v66) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint32_u *)a3 = 0;
        v62 = v66;
    }
    v67 = (void *)a2 + 16;
    *(uint128_t *)v67 = v_shuffle32x4(v62, *(uint128_u *)v67, 4, 5, 2, 7);
    return;
}

void sub_145b33bc0(uint64_t a1)
{
    struct class_1463ce850 *v1;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v1->vt->vf44(v1, a1); return;
}
