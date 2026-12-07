#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1444babe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1443c69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/peds/peds_1455ceae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1444babe0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v7, v8;
    struct s_1444babe0_32 *v4;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[40];

    v1 = a5;
    v2 = (int32_t)a7;
    v3 = a6;
    local_4c = a4;
    v4 = *(ptr_u *)(a1 + (v2 << 3) + 48);
    *(ptr_u *)local_48 = &local_4c;
    *(uint64_u *)&local_48[8] = a3;
    *(uint64_u *)&local_48[16] = a2;
    *(uint64_u *)&local_48[24] = v1;
    *(ptr_u *)&local_48[32] = &a6;
    v5 = v3 & *(uint32_u *)(a1 + (v2 << 2) + 96);
    if ((((uint8_t)v5 == 0) | (v5 < 256)) != 0) {
        return;
    }
    local_50 = 0xfffffffe;
    v6 = (uint32_t)sub_1455ceae0();
    if (v6 == -1) {
        if (v4->f0x8_16 != 0) {
            v7 = 0;
            do {
                sub_1444bacb0(local_48, v4->f0x0_64, v7, &local_50);
                v8 = v7 + 1;
                v7 = v8;
            } while (v7 < v4->f0x8_16);
        }
    } else {
        sub_1444bacb0(local_48, v4->f0x0_64, v6, &local_50);
    }
    return;
}

void sub_1444bacb0(struct s_1444bacb0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v16, v21, v93;
    struct s_1444bacb0_33 *v2;
    uint32_t v3, v6, v10, v12, v87, v91, v92;
    uint16_t v4, v5;
    uint8_t v7, v8, v9;
    void *v11, *v13, *v14, *v17, *v46, *v62, *v89, *v90;
    struct s_1444bacb0_37 *v15, *v88;
    uint128_t v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = a3;
    v2 = *(ptr_u *)(a2 + (v1 << 3));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4600);
    if (v3 == 1) {
        v4 = v2->f0x36_16;
        v5 = v2->f0x16_16;
        if (v5 != 0) {
            v6 = v5;
        } else {
            v7 = v2->f0x35_8;
            v6 = (v2->f0x14_16 != 0 ? 0 : ((v7 & 1) != 0 ? 0 : (uint32_t)v2->f0x30_8 << 7)) | ((uint32_t)v7 >> 1);
        }
        if (v6 == v4) {
            return;
        }
    } else if (v3 == 2) {
        if (v2->f0x16_16 == 0) {
            v8 = v2->f0x35_8;
            if (((v2->f0x14_16 != 0 ? 0 : ((v8 & 1) != 0 ? 0 : (uint32_t)v2->f0x30_8 << 7)) | ((uint32_t)v8 >> 1)) == 0) {
                return;
            }
        }
    }
    v9 = v2->f0x33_8;
    v10 = *(uint32_u *)a1->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint32_u *)(*(uint64_u *)v11 + 4580);
        if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(ptr_u *)(*(uint64_u *)v13 + 4584);
            if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v14 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4584);
        }
    } else {
        v12 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4580);
        v14 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4584);
    }
    if (v2->f0x14_16 != 0 || (v2->f0x35_8 & 1) != 0) {
        if (*(uint32_u *)a4 == -1) goto L_b25;
    } else {
        v10 = *(uint32_u *)(g_146623740 + ((int64_t)*(int32_u *)a1->f0x0_64 << 2));
        if ((v12 > v9 ? (uint32_t)v9 : 0xffffffff) == *(uint32_u *)a4) goto L_b25;
        if (v12 > v9) {
            v15 = (struct s_1444bacb0_37 *)a1->f0x8_64;
            v16 = (uint64_t)((uint32_t)v9 << 4) * 3;
            v17 = (void *)v15->f0x8_64;
            v18 = *(uint128_t *)(v17 + 16);
            v19 = *(uint128_t *)(v17 + 32);
            v20 = *(uint128_t *)v17;
            v21 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4592) + v16;
            v22 = *(uint128_t *)(v21 + 16);
            v23 = *(uint128_t *)v21;
            v24 = *(uint128_t *)(v21 + 32);
            v25 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
            v26 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
            v27 = v_shuffle32x4(v23, v24, 2, 6, 3, 7);
            v28 = v_shuffle32x4(v22, 0, 2, 6, 3, 7);
            v29 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
            v30 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v18, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v27, v28, 2, 6, 3, 7));
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
            v36 = rcpps(v35);
            v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
            v38 = v_fmul32x4(v37, v29);
            v39 = v_fmul32x4(v37, v_shuffle32x4(v25, v26, 2, 6, 3, 7));
            v40 = v_fmul32x4(v37, v_shuffle32x4(v27, v28, 0, 4, 1, 5));
            v41 = *(uint128_t *)(v17 + 48);
            v42 = (uint32_t)v38;
            v43 = (uint32_t)v39;
            v44 = (uint32_t)v40;
            v45 = (uint32_t)v30;
            v46 = v14 + v16;
            v47 = *(uint128_t *)v46;
            v48 = *(uint128_t *)(v46 + 16);
            v49 = v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41)));
            v50 = *(uint128_t *)(v46 + 32);
            *(uint128_t *)local_128 = v_fmuladd32x4(v19, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
            v51 = v_shuffle32x4(v47, v50, 0, 4, 1, 5);
            v52 = v_shuffle32x4(v47, v50, 2, 6, 3, 7);
            v53 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
            v54 = v_shuffle32x4(v48, 0, 2, 6, 3, 7);
            v55 = v_shuffle32x4(v51, v53, 0, 4, 1, 5);
            v56 = v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)&local_128[16] = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v43, v43, 0, 0, 0, 0)))), v56, 0, 1, 2, 4);
            *(uint128_t *)&local_128[32] = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v44, v44, 0, 0, 0, 0)))), v56, 0, 1, 2, 6);
            v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v58 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57);
            v59 = v_shuffle32x4(v49, v41, 0, 1, 2, 7);
            v60 = v_fround_rtz32x4(v_fmul32x4(v58, v59));
            v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
            *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), v_add16x8(v41, v_shuffle32x4(v61, v61, 0, 0, 0, 0)), 0, 1, 2, 7);
            v62 = (void *)v15->f0x0_64;
            v63 = *(uint128_t *)(v62 + 16);
            v64 = *(uint128_t *)(v62 + 32);
            v65 = *(uint128_t *)v62;
            v66 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v63, v_shuffle32x4(v64, v63, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v52, v54, 2, 6, 3, 7));
            v67 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = rsqrtps(v69);
            v71 = *(uint128_t *)(v62 + 48);
            v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
            v73 = rcpps(v72);
            v74 = v_select32x4(v_fcmp_oeq32x4(v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73));
            v75 = v_fmul32x4(v55, v74);
            v76 = v_fmul32x4(v_shuffle32x4(v51, v53, 2, 6, 3, 7), v74);
            v77 = v_fmul32x4(v_shuffle32x4(v52, v54, 0, 4, 1, 5), v74);
            v78 = (uint32_t)v75;
            v79 = (uint32_t)v76;
            v80 = (uint32_t)v77;
            v81 = (uint32_t)v66;
            *(uint128_t *)local_168 = v_fmuladd32x4(v64, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v65)));
            v82 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v72);
            *(uint128_t *)&local_168[16] = v_shuffle32x4(v_fmuladd32x4(v64, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v65))), v82, 0, 1, 2, 4);
            v83 = v_fmuladd32x4(v64, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmuladd32x4(v65, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v71)));
            *(uint128_t *)&local_168[32] = v_shuffle32x4(v_fmuladd32x4(v64, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v65))), v82, 0, 1, 2, 6);
            v84 = v_shuffle32x4(v83, v71, 0, 1, 2, 7);
            v85 = v_fround_rtz32x4(v_fmul32x4(v58, v84));
            v86 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
            *(uint128_t *)&local_168[48] = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v71), 0, 1, 2, 7);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), local_168, local_128);
            v87 = v9;
            *(uint32_u *)a4 = v87;
            goto L_b25;
        }
    }
    v88 = (struct s_1444bacb0_37 *)a1->f0x8_64;
    v89 = (void *)v88->f0x0_64;
    v90 = (void *)v88->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), v89, v90);
        v91 = 0xffffffff;
        *(uint32_u *)a4 = v91;
    } else {
        sub_1455db994();
        sub_144e3d470(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792), v89, v90);
        v92 = 0xffffffff;
        *(uint32_u *)a4 = v92;
    }
L_b25:
    v93 = sub_145030a20();
    if (v93 != 0) {
        ((fn_t)v93)(v1);
    }
    sub_1443c69c0(v2, v10, a1->f0x10_64, a1->f0x18_64, *(uint32_u *)a1->f0x20_64);
    return;
}
