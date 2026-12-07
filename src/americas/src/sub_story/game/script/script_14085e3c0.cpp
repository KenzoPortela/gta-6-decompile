#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14085e3c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"

int8_t class_146719470::vf27(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v24, v25, v26;
    uint64_t v23;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 144);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 160);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v5 = v_fsub32x4(v4, *(uint128_u *)a2);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v8, v_fmul32x4(v6, v7));
    v13 = v_fmuladd32x4(v_fneg32x4(v11), v7, v_fmul32x4(v10, v9));
    *(uint128_t *)local_98 = 0;
    v14 = v_fmuladd32x4(v_fneg32x4(v6), v10, v_fmul32x4(v11, v8));
    v15 = v_shuffle32x4(v_fmul32x4(v12, v3), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rcpps(v17);
    v19 = v_shuffle32x4(v13, v12, 0, 4, 1, 5);
    v20 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v5);
    v22 = (uint32_t)v21;
    local_78 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 0, 4, 1, 5))));
    local_88 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v23 = sub_14085e550(((struct s_140005a50_0 *)(&local_88)), &local_78, local_98);
    if ((uint8_t)v23 != 0) {
        v24 = *(uint32_u *)local_98;
        v25 = *(uint32_u *)&local_98[4];
        v26 = *(uint32_u *)&local_98[8];
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v3, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v2, v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v1, v4)));
    }
    return v23;
}

int8_t sub_14085e550(struct s_14085e550_0 *a1, void *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    uint32_t v8;
    uint8_t v9;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 0, 0, 0, 0)), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    if ((v_fcmp_uge32x4(v4, u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v5 = rcpps(v4);
        v6 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
        v7 = v_fmul32x4(v6, *(uint128_u *)a1);
        v8 = movemask32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7));
        v9 = ~(uint8_t)v8;
        rax = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        if ((v9 & 7) != 0) {
            return 0;
        }
        v10 = v_fmul32x4(v6, *(uint128_u *)a2);
        v11 = v_fmul32x4(v7, v7);
        v12 = rcpps(v11);
        v13 = v_fmul32x4(v10, v10);
        v14 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)a3 = *(uint128_t *)a2;
            return 1;
        }
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v7), v7, u128(0x8000000080000000, 0x8000000080000000)), v13);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16);
        rax = 100;
        for (;;) {
            v20 = v_fadd32x4(v19, v11);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v24 = v_fmul32x4(v22, v23);
            v25 = v_fmul32x4(v24, v21);
            v26 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
            v27 = v_fmul32x4(v24, v18);
            v28 = (uint32_t)v27;
            v29 = v_fadd32x4(v_fadd32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0)), v_fadd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v27, v27, 1, 1, 5, 5)));
            v30 = rcpps(v26);
            if ((v_fcmp_ugt32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30), v29), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            v31 = v_fadd32x4(v19, v7);
            v32 = v_fadd32x4(v31, v31);
            v33 = v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_fmul32x4(v23, v_shuffle32x4(v32, v32, 1, 2, 4, 7)));
            v34 = v_fmuladd32x4(v33, v21, v_fmul32x4(v24, v32));
            v35 = v_shuffle32x4(v_fmul32x4(v33, v18), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_shuffle32x4(v34, v34, 2, 2, 6, 6));
            if ((v_fcmp_ugt32x4(v37, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            v38 = rcpps(v37);
            if ((uint32_t)rax == 1) {
                return 0;
            }
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v29, v19);
            rax = (uint32_t)rax - 1;
        }
        v39 = rcpps(v20);
        v40 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v4, v10), v11), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
        *(uint128_t *)a3 = v40;
        return 1;
    }
    v40 = 0;
    *(uint128_t *)a3 = v40;
    return 1;
}
