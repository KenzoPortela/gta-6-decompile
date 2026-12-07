#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006660.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ee50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401d77d0(struct s_1401d77d0_0 *a1, struct s_1401d77d0_1 *a2, int32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    void *v1, *v5, *v7, *v9, *v14, *v15, *v22, *v30, *v33, *v37, *v55;
    uint8_t v2, v3, v8, v12, v20, v21, v103, v104, v106, v107, v112, v113;
    uint32_t v4, v6, v17, v28, v29, v110, v111;
    bool v10, v18, v19;
    struct s_1401d77d0_53 *v11;
    uint64_t v13, v25, v26, v27, v101, v108;
    struct s_1401d77d0_34 *v16, *v23;
    uint128_t v24, v31, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100;
    struct s_1401d77d0_40 *v102;
    struct s_1401d77d0_41 *v105;
    struct s_1401d77d0_45 *v109;
    struct s_140006660_0 *v114;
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
    v19 = v13 == 0;
    v20 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x12743);
    v21 = ((uint32_t)v20 & 3) != 1;
    if (a3 >= a4) {
        return;
    }
    local_1e0 = v13;
    v22 = (void *)*(uint64_t __seg_gs *)0x58;
    local_211 = v19 | v21;
    v23 = *(ptr_u *)v22;
    v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_1d8 = (uint64_t)v23 + 4792;
    v25 = (int32_t)local_210;
    v26 = (v25 << 4) + (v25 << 5);
    local_1e8 = local_1e8 + v26;
    local_200 = local_200 + v26;
    local_1f0 = (uint64_t)v23 + 4632;
    local_1f8 = (uint64_t)v23 + 4616;
    local_1c0 = (uint64_t)v23 + 4624;
    local_1b8 = u128(0x8000000080000000, 0x8000000080000000);
    local_1a8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24);
    local_20c = v20;
    v27 = a3;
    do {
        if (v4 != -1) {
            v28 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(a2->f0x20_64 + (v27 << 1)) << 3)) + 60) & v4;
            if ((((uint8_t)v28 == 0) | (v28 < 256)) != 0) goto continue_b58;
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
                        v29 = 0xffffffff;
                    } else {
                        v30 = (void *)local_1e8;
                        v31 = *(uint128_t *)(v30 + 16);
                        v32 = *(uint128_t *)(v30 + 32);
                        local_178 = *(uint128_t *)v30;
                        v33 = (void *)local_200;
                        v34 = *(uint128_t *)v33;
                        v35 = *(uint128_t *)(v33 + 32);
                        v36 = *(uint128_t *)(v33 + 16);
                        v37 = (void *)local_1c8;
                        v38 = *(uint128_t *)(v37 + 16);
                        v39 = *(uint128_t *)v37;
                        v40 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
                        v41 = v_shuffle32x4(v34, v35, 2, 6, 3, 7);
                        v42 = *(uint128_t *)(v37 + 32);
                        v43 = v_shuffle32x4(v36, 0, 0, 4, 1, 5);
                        v44 = v_shuffle32x4(v36, 0, 2, 6, 3, 7);
                        v45 = v_shuffle32x4(v40, v43, 0, 4, 1, 5);
                        local_188 = *(uint128_t *)(v37 + 48);
                        v46 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v38, v_shuffle32x4(v42, v38, 3, 0, 7, 4), 3, 3, 4, 6)), v_shuffle32x4(v41, v44, 2, 6, 3, 7));
                        v47 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v48 = (uint32_t)v46;
                        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = rsqrtps(v50);
                        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50);
                        v53 = v52 ^ local_1b8;
                        local_198 = v46;
                        v54 = rcpps(v52);
                        v55 = (void *)local_1d0;
                        v56 = v_select32x4(v_fcmp_oeq32x4(v52, v53), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54));
                        v57 = v_fmul32x4(v56, v45);
                        v58 = v_fmul32x4(v56, v_shuffle32x4(v40, v43, 2, 6, 3, 7));
                        v59 = v_fmul32x4(v_shuffle32x4(v41, v44, 0, 4, 1, 5), v56);
                        v60 = (uint32_t)v57;
                        v61 = (uint32_t)v58;
                        v62 = (uint32_t)v59;
                        v63 = local_188;
                        v64 = local_178;
                        v65 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
                        v66 = v_shuffle32x4(v31, 0, 2, 6, 3, 7);
                        v67 = v_shuffle32x4(v64, v32, 0, 4, 1, 5);
                        v68 = v_shuffle32x4(v64, v32, 2, 6, 3, 7);
                        v69 = v_shuffle32x4(v67, v65, 0, 4, 1, 5);
                        v70 = local_198;
                        *(uint128_t *)local_128 = v_fmuladd32x4(v42, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                        v71 = v_fmuladd32x4(v42, v_shuffle32x4(v70, v70, 2, 2, 2, 2), v_fmuladd32x4(v38, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v63)));
                        v72 = v_fadd32x4(v52, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v73 = local_1a8;
                        *(uint128_t *)&local_128[16] = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v61, v61, 0, 0, 0, 0)))), v72, 0, 1, 2, 4);
                        *(uint128_t *)&local_128[32] = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v38, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v62, v62, 0, 0, 0, 0)))), v72, 0, 1, 2, 6);
                        v74 = v_shuffle32x4(v71, v63, 0, 1, 2, 7);
                        v75 = v_fround_rtz32x4(v_fmul32x4(v73, v74));
                        v76 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
                        *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v63), 0, 1, 2, 7);
                        v77 = *(uint128_t *)(v55 + 16);
                        v78 = *(uint128_t *)(v55 + 32);
                        v79 = *(uint128_t *)v55;
                        v80 = *(uint128_t *)(v55 + 48);
                        v81 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v77, v_shuffle32x4(v78, v77, 3, 0, 7, 4), 3, 3, 4, 6)), v_shuffle32x4(v68, v66, 2, 6, 3, 7));
                        v82 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                        v83 = (uint32_t)v81;
                        v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                        v86 = rsqrtps(v85);
                        v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
                        v88 = rcpps(v87);
                        v89 = v_select32x4(v_fcmp_oeq32x4(v87, v87 ^ local_1b8), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88));
                        v90 = v_fmul32x4(v69, v89);
                        v91 = v_fmul32x4(v_shuffle32x4(v67, v65, 2, 6, 3, 7), v89);
                        v92 = v_fmul32x4(v_shuffle32x4(v68, v66, 0, 4, 1, 5), v89);
                        v93 = (uint32_t)v90;
                        v94 = (uint32_t)v91;
                        v95 = (uint32_t)v92;
                        v96 = v_fmuladd32x4(v78, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v79, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v80)));
                        *(uint128_t *)local_168 = v_fmuladd32x4(v78, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v79)));
                        v97 = v_fadd32x4(v87, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_fmuladd32x4(v78, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v79))), v97, 0, 1, 2, 4);
                        *(uint128_t *)&local_168[32] = v_shuffle32x4(v_fmuladd32x4(v78, v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v79))), v97, 0, 1, 2, 6);
                        v98 = v_shuffle32x4(v96, v80, 0, 1, 2, 7);
                        v99 = v_fround_rtz32x4(v_fmul32x4(v73, v98));
                        v100 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
                        *(uint128_t *)&local_168[48] = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v80), 0, 1, 2, 7);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        sub_144e3d470(*(uint64_u *)local_1d8, local_168, local_128);
                        v29 = local_210;
                    }
                    *(uint32_u *)v14 = v29;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v101 = *(uint64_u *)local_1f0;
                if (v101 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v101 = *(uint64_u *)local_1f0;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v101))((uint32_t)v27)   == 0) goto continue_b58;
                }
                if (((local_20c == v20) | local_211) == 0) {
                    sub_140006660(local_1e0, v20);
                    local_20c = v20;
                }
                sub_144e7ee50(a2, (uint32_t)v27);
                goto continue_b58;
            }
        }
        if ((v3 & 1) == 0) goto continue_b58;
        v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v103 = v102->f0x8_8;
        if (*(uint32_u *)v14 == -1) {
            v104 = v103;
        } else {
            if (v103 == 0) {
                sub_1455db994();
            }
            sub_144e3d470(*(uint64_u *)local_1d8, local_1d0, local_1c8);
            *(uint32_u *)v14 = 0xffffffff;
            v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v104 = v105->f0x8_8;
        }
        if (v104 == 0) {
            sub_1455db994();
            v106 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(ptr_u *)local_1f8 = a2;
            if (v106 == 0) {
                sub_1455db994();
                v107 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)local_1c0 = v27;
                if (v107 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)local_1c0 = v27;
            }
        } else {
            *(ptr_u *)local_1f8 = a2;
            *(uint32_u *)local_1c0 = v27;
        }
        v108 = *(uint64_u *)local_1f0;
        if (v108 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v108 = *(uint64_u *)local_1f0;
            }
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v108))((uint32_t)v27)   == 0) goto L_b53;
        }
        if (local_211 != 0) {
            sub_144f4dbc0(a2, (uint32_t)v27);
            v14 = (void *)local_208;
        } else {
            v109 = *(ptr_u *)(*(uint64_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v27 << 3)) + 64);
            if (v109 == NULL) {
                v110 = 0;
            } else {
                v110 = (uint32_t)(v109->f0x8_64 >> 39) & 1;
            }
            v111 = v110 + v20;
            if (v111 == local_20c) {
                sub_144f4dbc0(a2, (uint32_t)v27);
                v14 = (void *)local_208;
            } else {
                sub_140006660(local_1e0, (uint8_t)v111);
                local_20c = v111;
                sub_144f4dbc0(a2, (uint32_t)v27);
                v14 = (void *)local_208;
            }
        }
    L_b53:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v112 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)local_1f8 = 0;
            if (v112 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)local_1f8 = 0;
        }
        *(uint32_u *)local_1c0 = 0xffffffff;
    continue_b58:
        v27 = v27 + 1;
    } while ((uint32_t)a4 != (uint32_t)v27);
    v113 = local_211 | (local_20c == v20);
    local_211 = v113;
    v114 = (struct s_140006660_0 *)local_1e0;
    if (v113 == 0) {
        sub_140006660(v114, v20); return;
    }
    return;
}
