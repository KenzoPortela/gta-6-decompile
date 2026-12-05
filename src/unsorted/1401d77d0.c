#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401d77d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006660.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7ee50.h"
#include "unsorted/144f4d380.h"
#include "unsorted/1455db8cc.h"

void sub_1401d77d0(struct s_1401d77d0_0 *a1, struct s_1401d77d0_1 *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    void *v1, *v5, *v7, *v9, *v14, *v15, *v20, *v28, *v31, *v35, *v53;
    uint8_t v2, v3, v8, v12, v19, v101, v102, v104, v105, v110, v111;
    uint32_t v4, v6, v17, v26, v27, v108, v109;
    bool v10, v18;
    struct s_1401d77d0_53 *v11;
    uint64_t v13, v23, v24, v25, v99, v106;
    struct s_1401d77d0_34 *v16, *v21;
    uint128_t v22, v29, v30, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98;
    struct s_1401d77d0_40 *v100;
    struct s_1401d77d0_41 *v103;
    struct s_1401d77d0_45 *v107;
    struct s_140006660_0 *v112;
    uint8_t local_212;
    uint8_t local_211;
    uint32_t local_210;
    uint32_t local_20c;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = a2->f0x33_8;
    local_208 = a9;
    v3 = a8;
    v4 = a7;
    local_1c8 = a6;
    local_1d0 = a5;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint32_u *)(*(uint64_u *)v5 + 4580);
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_1e8 = *(uint64_u *)(*(uint64_u *)v7 + 4584);
            if (v8 == 0) {
                sub_1455db994();
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = v6 > v2;
                v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                local_212 = v10;
                local_210 = v10 ? (uint32_t)v2 : 0xffffffff;
                v12 = v11->f0x8_8;
                local_200 = *(uint64_u *)(*(uint64_u *)v9 + 4592);
                if (v12 != 0) {
                    v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
                    v14 = (void *)local_208;
                    goto L_b6;
                }
                sub_1455db994();
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = (void *)local_208;
                v13 = *(uint64_u *)(*(uint64_u *)v15 + 4760);
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b6;
                sub_1455db994();
                goto L_b6;
            }
            v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v17 = v6;
        } else {
            v17 = v6;
            v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_1e8 = v16->f0x11e8_64;
        }
    } else {
        v17 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4580);
        v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_1e8 = v16->f0x11e8_64;
    }
    v18 = v17 > v2;
    local_200 = v16->f0x11f0_64;
    local_212 = v18;
    local_210 = v18 ? (uint32_t)v2 : 0xffffffff;
    v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
    v14 = (void *)local_208;
L_b6:
    v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x12743);
    if (a3 >= a4) {
        return;
    }
    local_1e0 = v13;
    v20 = (void *)*(uint64_t __seg_gs *)0x58;
    local_211 = (v13 == 0) | (((uint32_t)v19 & 3) != 1);
    v21 = *(ptr_u *)v20;
    v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_1d8 = (uint64_t)v21 + 4792;
    v23 = (int32_t)local_210;
    v24 = (v23 << 4) + (v23 << 5);
    local_1e8 = local_1e8 + v24;
    local_200 = local_200 + v24;
    local_1f0 = (uint64_t)v21 + 4632;
    local_1f8 = (uint64_t)v21 + 4616;
    local_1c0 = (uint64_t)v21 + 4624;
    local_1b8 = u128(0x8000000080000000, 0x8000000080000000);
    local_1a8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
    local_20c = v19;
    v25 = a3;
    do {
        if (v4 != -1) {
            v26 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(a2->f0x20_64 + (v25 << 1)) << 3)) + 60) & v4;
            if ((((uint8_t)v26 == 0) | (v26 < 256)) != 0) goto continue_b58;
        }
        if (a2->f0x14_16 == 0) {
            if ((a2->f0x35_8 & 1) == 0) {
                if ((v3 & 2) == 0) goto continue_b58;
                if (local_210 != *(uint32_u *)v14) {
                    if (local_212 == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144e3d470(*(uint64_u *)local_1d8, local_1d0, local_1c8);
                        v27 = 0xffffffff;
                    } else {
                        v28 = (void *)local_1e8;
                        v29 = *(uint128_t *)(v28 + 16);
                        v30 = *(uint128_t *)(v28 + 32);
                        local_178 = *(uint128_t *)v28;
                        v31 = (void *)local_200;
                        v32 = *(uint128_t *)v31;
                        v33 = *(uint128_t *)(v31 + 32);
                        v34 = *(uint128_t *)(v31 + 16);
                        v35 = (void *)local_1c8;
                        v36 = *(uint128_t *)(v35 + 16);
                        v37 = *(uint128_t *)v35;
                        v38 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
                        v39 = v_shuffle32x4(v32, v33, 2, 6, 3, 7);
                        v40 = *(uint128_t *)(v35 + 32);
                        v41 = v_shuffle32x4(v34, 0, 0, 4, 1, 5);
                        v42 = v_shuffle32x4(v34, 0, 2, 6, 3, 7);
                        v43 = v_shuffle32x4(v38, v41, 0, 4, 1, 5);
                        local_188 = *(uint128_t *)(v35 + 48);
                        v44 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v36, v_shuffle32x4(v40, v36, 3, 0, 7, 4), 3, 3, 4, 6)), v_shuffle32x4(v39, v42, 2, 6, 3, 7));
                        v45 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                        v46 = (uint32_t)v44;
                        v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = rsqrtps(v48);
                        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48);
                        v51 = v50 ^ local_1b8;
                        local_198 = v44;
                        v52 = rcpps(v50);
                        v53 = (void *)local_1d0;
                        v54 = v_select32x4(v_fcmp_oeq32x4(v50, v51), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52));
                        v55 = v_fmul32x4(v54, v43);
                        v56 = v_fmul32x4(v54, v_shuffle32x4(v38, v41, 2, 6, 3, 7));
                        v57 = v_fmul32x4(v_shuffle32x4(v39, v42, 0, 4, 1, 5), v54);
                        v58 = (uint32_t)v55;
                        v59 = (uint32_t)v56;
                        v60 = (uint32_t)v57;
                        v61 = local_188;
                        v62 = local_178;
                        v63 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
                        v64 = v_shuffle32x4(v29, 0, 2, 6, 3, 7);
                        v65 = v_shuffle32x4(v62, v30, 0, 4, 1, 5);
                        v66 = v_shuffle32x4(v62, v30, 2, 6, 3, 7);
                        v67 = v_shuffle32x4(v65, v63, 0, 4, 1, 5);
                        v68 = local_198;
                        *(uint128_t *)local_128 = v_fmuladd32x4(v40, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                        v69 = v_fmuladd32x4(v40, v_shuffle32x4(v68, v68, 2, 2, 2, 2), v_fmuladd32x4(v36, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v61)));
                        v70 = v_fadd32x4(v50, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v71 = local_1a8;
                        *(uint128_t *)&local_128[16] = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))), v70, 0, 1, 2, 4);
                        *(uint128_t *)&local_128[32] = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v37, v_shuffle32x4(v60, v60, 0, 0, 0, 0)))), v70, 0, 1, 2, 6);
                        v72 = v_shuffle32x4(v69, v61, 0, 1, 2, 7);
                        v73 = v_fround_rtz32x4(v_fmul32x4(v71, v72));
                        v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
                        *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v61), 0, 1, 2, 7);
                        v75 = *(uint128_t *)(v53 + 16);
                        v76 = *(uint128_t *)(v53 + 32);
                        v77 = *(uint128_t *)v53;
                        v78 = *(uint128_t *)(v53 + 48);
                        v79 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v75, v_shuffle32x4(v76, v75, 3, 0, 7, 4), 3, 3, 4, 6)), v_shuffle32x4(v66, v64, 2, 6, 3, 7));
                        v80 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                        v81 = (uint32_t)v79;
                        v82 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v84 = rsqrtps(v83);
                        v85 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                        v86 = rcpps(v85);
                        v87 = v_select32x4(v_fcmp_oeq32x4(v85, v85 ^ local_1b8), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86));
                        v88 = v_fmul32x4(v67, v87);
                        v89 = v_fmul32x4(v_shuffle32x4(v65, v63, 2, 6, 3, 7), v87);
                        v90 = v_fmul32x4(v_shuffle32x4(v66, v64, 0, 4, 1, 5), v87);
                        v91 = (uint32_t)v88;
                        v92 = (uint32_t)v89;
                        v93 = (uint32_t)v90;
                        v94 = v_fmuladd32x4(v76, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmuladd32x4(v77, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v78)));
                        *(uint128_t *)local_168 = v_fmuladd32x4(v76, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v77)));
                        v95 = v_fadd32x4(v85, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_fmuladd32x4(v76, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v77))), v95, 0, 1, 2, 4);
                        *(uint128_t *)&local_168[32] = v_shuffle32x4(v_fmuladd32x4(v76, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v77))), v95, 0, 1, 2, 6);
                        v96 = v_shuffle32x4(v94, v78, 0, 1, 2, 7);
                        v97 = v_fround_rtz32x4(v_fmul32x4(v71, v96));
                        v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                        *(uint128_t *)&local_168[48] = v_shuffle32x4(v_shuffle32x4(v94, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v78), 0, 1, 2, 7);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144e3d470(*(uint64_u *)local_1d8, local_168, local_128);
                        v27 = local_210;
                    }
                    *(uint32_u *)v14 = v27;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v99 = *(uint64_u *)local_1f0;
                if (v99 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v99 = *(uint64_u *)local_1f0;
                    }
                    if ((uint8_t)((fn_t)v99)((uint32_t)v25)   == 0) goto continue_b58;
                }
                if (((local_20c == v19) | local_211) == 0) {
                    sub_140006660(local_1e0, v19);
                    local_20c = v19;
                }
                sub_144e7ee50(a2, (uint32_t)v25);
                goto continue_b58;
            }
        }
        if ((v3 & 1) == 0) goto continue_b58;
        v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v101 = v100->f0x8_8;
        if (*(uint32_u *)v14 == -1) {
            v102 = v101;
        } else {
            if (v101 == 0) {
                sub_1455db994();
            }
            sub_144e3d470(*(uint64_u *)local_1d8, local_1d0, local_1c8);
            *(uint32_u *)v14 = 0xffffffff;
            v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v102 = v103->f0x8_8;
        }
        if (v102 == 0) {
            sub_1455db994();
            v104 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(ptr_u *)local_1f8 = a2;
            if (v104 == 0) {
                sub_1455db994();
                v105 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_1c0 = v25;
                if (v105 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)local_1c0 = v25;
            }
        } else {
            *(ptr_u *)local_1f8 = a2;
            *(uint32_u *)local_1c0 = v25;
        }
        v106 = *(uint64_u *)local_1f0;
        if (v106 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v106 = *(uint64_u *)local_1f0;
            }
            if ((uint8_t)((fn_t)v106)((uint32_t)v25)   == 0) goto L_b53;
        }
        if (local_211 != 0) {
            sub_144f4dbc0(a2, (uint32_t)v25);
            v14 = (void *)local_208;
        } else {
            v107 = *(ptr_u *)(*(uint64_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v25 << 3)) + 64);
            if (v107 == NULL) {
                v108 = 0;
            } else {
                v108 = (uint32_t)(v107->f0x8_64 >> 39) & 1;
            }
            v109 = v108 + v19;
            if (v109 == local_20c) {
                sub_144f4dbc0(a2, (uint32_t)v25);
                v14 = (void *)local_208;
            } else {
                sub_140006660(local_1e0, (uint8_t)v109);
                local_20c = v109;
                sub_144f4dbc0(a2, (uint32_t)v25);
                v14 = (void *)local_208;
            }
        }
    L_b53:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v110 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)local_1f8 = 0;
            if (v110 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)local_1f8 = 0;
        }
        *(uint32_u *)local_1c0 = 0xffffffff;
    continue_b58:
        v25 = v25 + 1;
    } while ((uint32_t)a4 != (uint32_t)v25);
    v111 = local_211 | (local_20c == v19);
    local_211 = v111;
    v112 = (struct s_140006660_0 *)local_1e0;
    if (v111 == 0) {
        sub_140006660(v112, v19); return;
    }
    return;
}
