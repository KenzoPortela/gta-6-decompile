#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143282720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad0940.h"
#include "americas/src/sub_story/game/audio/audio_141078350.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/physics/physics_1432824b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e29cb0.h"
#include "americas/src/sub_story/game/physics/physics_144e695f0.h"
#include "americas/src/sub_story/game/audio/audio_144eab5e0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb2b20.h"
#include "americas/src/sub_story/game/network/network_1452d0320.h"
#include "americas/src/sub_story/game/physics/physics_145576d60.h"
#include "americas/src/sub_story/game/physics/physics_1455bc660.h"
#include "americas/src/sub_story/game/physics/physics_1455bc6c0.h"
#include "americas/src/sub_story/game/physics/physics_1455bc6e0.h"

void sub_143282720(int32_t a1, int32_t a2)
{
    uint64_t v1, v2, v5, v9, v12, v18, v34, v37, v46, v48, v49, v50, v51, v55, v56, v60, v93, v94, v96,
        v98, v99, v100, v101, v104, v106, v107, v109, v112, v113, v114, v116, v121, v123, v124, v126;
    uint32_t v3, v8, v10, v33, v35, v52, v53, v92, v105, v108, v110, v111, v120, v122, v125, v127;
    void *v4, *v19, *v28, *v29, *v31, *v36, *v38, *v57, *v63, *v64;
    uint8_t v6, v30, v32, v58, v61, v95;
    struct s_143282720_32 *v7;
    struct s_143282720_33 *v11;
    uint128_t v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v39, v40, v41, v42, v43,
        v44, v45, v47, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v97, v102, v103;
    bool v54, v119;
    struct s_143282720_34 *v59;
    struct s_1452d08d0_0 *v62;
    float v115, v117, v118;
    uint8_t local_f38[160];
    uint8_t local_e98[112];
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[256];
    uint8_t local_ce8[1536];
    uint8_t local_6e8[1536];

    if (__builtin_expect(!!((uint8_t)sub_144eab9d0() == 0), 0)) {
        return;
    }
    v1 = *(int32_u *)&g_14a210d10;
    *(v256_u *)&local_de8[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_de8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_de8 = v256(0, 0, 0, 0);
    memset(local_6e8, 0, 1536);
    memset(local_ce8, 0, 1536);
    if (a1 < a2) {
        *(uint32_u *)&local_f38[100] = a2;
        *(ptr_u *)&local_f38[144] = (void *)&g_1484ce0c8 + (v1 << 4);
        v2 = (uint32_t)a1;
        v3 = a2;
        do {
            v4 = *(ptr_u *)&g_1484ce0e8;
            v5 = (uint32_t)v2;
            v6 = *(uint8_t *)&g_148d59c28;
            *(uint64_u *)&local_f38[64] = v5;
            v7 = *(ptr_u *)(v4 + (v5 << 3));
            if (v6 != 0 || (*(uint8_t *)&g_148d59c29 & 1) != 0) {
                v8 = *(uint32_u *)(*(uint64_u *)&g_1484ce120 + ((uint64_t)((uint32_t)v2 >> 5) << 2));
                *(uint32_u *)&local_f38[76] = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v8 >> ((uint32_t)v2 & 0x1f)) & 1);
            } else {
                if ((v7->f0x33_8 & 0x40) != 0) {
                    v9 = *(uint64_u *)&g_1484ce820 + ((uint64_t)((uint32_t)v2 >> 5) << 2);
                    v10 = atomic_or32(v9, (uint32_t)1 << ((uint8_t)v2 & 0x1f));
                    goto continue_b70;
                }
                *(uint32_u *)&local_f38[76] = 0;
            }
            v11 = (struct s_143282720_33 *)v7->f0x28_64;
            v12 = sub_144e29cb0(v7);
            *(v256_u *)&local_e98[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_e98[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_e98 = v256(0, 0, 0, 0);
            sub_145576d60(v7, v11, local_e98);
            v13 = *(uint128_t *)local_e98;
            v14 = *(uint128_t *)&local_e98[16];
            v15 = *(uint128_t *)&local_e98[32];
            v16 = *(uint128_t *)&local_e98[48];
            v17 = *(uint128_t *)&local_e98[64];
            v18 = v2 << 1;
            v19 = *(ptr_u *)*(uint64_u *)&local_f38[144];
            v20 = v_fmul32x4(v_fadd32x4(v14, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v21 = v_fmul32x4(v_fsub32x4(v14, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v22 = (uint32_t)v20;
            v23 = v_fmuladd32x4(v17, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15)));
            v24 = (uint32_t)v21;
            v25 = v_fmuladd32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            v26 = v_fsub32x4(v23, v25);
            v27 = v_fadd32x4(v25, v23);
            v28 = v19 + (uint64_t)(uint32_t)v18 * 12;
            *(uint64_u *)v28 = v26;
            *(uint32_u *)(v28 + 8) = (uint32_t)(v26 >> 64);
            v29 = v19 + (uint64_t)(uint32_t)(v18 + 1) * 12;
            *(uint64_u *)v29 = v27;
            *(uint32_u *)(v29 + 8) = (uint32_t)(v27 >> 64);
            v30 = v7->f0x30_8;
            *(uint32_u *)&local_f38[52] = v30;
            if (v30 != 12) {
                *(uint32_u *)&local_f38[48] = 1;
                *(uint64_u *)&local_f38[88] = 1;
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    *(ptr_u *)&local_f38[56] = local_e98;
                    v31 = NULL;
                    *(uint64_u *)&local_f38[80] = 0;
                } else {
                    v32 = v11->f0x138_8;
                    if (v32 == 27 || v32 == 6) {
                        v33 = v11->f0x228_32;
                        *(uint64_u *)&local_f38[88] = 0;
                        *(uint64_u *)&local_f38[56] = 0;
                        *(uint32_u *)&local_f38[48] = v33;
                        v31 = (void *)v11 + 320;
                    } else {
                        *(ptr_u *)&local_f38[56] = local_e98;
                        v31 = NULL;
                    }
                    *(uint64_u *)&local_f38[80] = 0;
                }
            } else {
                v35 = v11->f0x228_32;
                v34 = v7->f0xe0_64;
                *(uint64_u *)&local_f38[88] = 0;
                *(uint32_u *)&local_f38[48] = v35;
                *(uint64_u *)&local_f38[80] = v34;
                *(uint64_u *)&local_f38[56] = v34 == 0 ? (uint64_t)local_e98 : 0;
                v31 = NULL;
            }
            v36 = *(ptr_u *)&g_14ab56e38;
            *(ptr_u *)&local_f38[152] = v31;
            if (v7 == v36) {
                *(uint8_t *)&local_f38[47] = 1;
            } else {
                v37 = sub_144de6230(v7->f0x9c_32);
                *(uint8_t *)&local_f38[47] = (v37 == (uint64_t)v36) & (v37 != 0);
            }
            v38 = *(ptr_u *)&g_1484ce0f8;
            *(uint64_u *)(v38 + (*(uint64_u *)&local_f38[64] << 3)) = 0;
            if (*(uint32_u *)&g_1484cea64 != 0) {
                *(ptr_u *)&local_f38[104] = v38;
                *(uint64_u *)&local_f38[112] = 0;
                *(uint64_u *)&local_f38[120] = (uint32_t)v2 >> 5;
                v39 = v_fmul32x4(v_fsub32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint32_u *)&local_f38[72] = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = rsqrtps(v42);
                v44 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
                v45 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, 0, 1, 2, 7);
                v46 = 0;
                v47 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
                do {
                    v48 = v46 << 5;
                    v49 = v48 + (uint64_t)g_1484cf080;
                    v50 = v48 + (uint64_t)g_1484cf090;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v26, *(uint128_u *)v50) & v_fcmp_ole32x4(*(uint128_t *)v49, v27)) & 7) != 0) goto continue_b61;
                    v51 = v46 << 2;
                    v52 = *(uint32_u *)(g_1484d2210 + v51);
                    if ((uint8_t)sub_1455bc6c0((uint8_t)v12, *(uint8_t *)(g_1484d2088 + v46)) == 0) goto continue_b61;
                    if (*(uint8_t *)&local_f38[52] != 3) {
                        if ((v52 & 0x80) != 0) goto continue_b61;
                    }
                    v53 = v52 & 6;
                    v54 = v53 == 4;
                    if (v54) {
                        v55 = sub_1455bc660(*(uint32_u *)&local_f38[52], (uint8_t)((v52 >> 19) & 1));
                        if ((((uint8_t)v55 ^ 1) | *(uint8_t *)&local_f38[76]) != 0) goto continue_b61;
                    } else if (v53 == 2) {
                        if ((uint8_t)sub_1407f5c70(*(uint32_u *)&local_f38[52]) == 0) goto continue_b61;
                    }
                    v56 = (int64_t)*(int32_u *)(g_1484cea68 + v51) * 976;
                    v57 = (void *)g_148871f40 + v56;
                    if (*(uint8_t *)&g_148d59c28 == 0 && (*(uint8_t *)&g_148d59c29 & 1) == 0) {
                        *(uint32_u *)&local_f38[128] = *(uint32_u *)(g_148871fbc + v56);
                        if ((uint8_t)sub_144eab5e0(v57) == 0) {
                            v58 = 0;
                        } else {
                            v59 = *(ptr_u *)(*(uint64_u *)&g_1484ce0e8 + (*(uint64_u *)&local_f38[64] << 3));
                            v58 = v59->f0x30_8 == 2;
                        }
                        if ((*(uint32_u *)(*(uint64_u *)&g_1484ce120 + (*(uint64_u *)&local_f38[120] << 2)) & *(uint32_u *)&local_f38[72]) != 0 && ((*(uint8_t *)&local_f38[128] & 0x18) != 0 || (v54 | v58) == 0)) goto continue_b61;
                    }
                    v60 = v46 << 3;
                    v61 = *(float_u *)(g_1484d4028 + v51) > 0.0f;
                    if (*(uint64_u *)(g_1484d2818 + v60) == *(uint64_u *)(*(uint64_u *)&g_1484ce0e8 + (*(uint64_u *)&local_f38[64] << 3)) && (*(uint8_t *)(g_148871fc1 + v56) & 0x10) != 0) {
                        *(uint32_u *)(g_1484d4c38 + v51) = v2;
                        v61 = 0;
                    }
                    if ((*(uint8_t *)&local_f38[47] & ((*(uint8_t *)(g_148872303 + v56) & 4) >> 2)) != 0 || *(uint64_u *)(g_1484d3420 + v60) == (uint64_t)v11) goto continue_b61;
                    v62 = *(ptr_u *)&local_f38[80];
                    if (v62 == NULL) {
                        v63 = *(ptr_u *)&local_f38[152];
                        if (v63 == NULL) {
                            v64 = *(ptr_u *)&local_f38[56];
                            *(uint128_t *)&local_f38[128] = v47;
                            v65 = *(uint128_t *)(v64 + 16);
                            v66 = *(uint128_t *)v64;
                            v67 = *(uint128_t *)(v64 + 32);
                            v68 = *(uint128_t *)(v64 + 48);
                            v69 = *(uint128_t *)(v64 + 64);
                            v70 = v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            *(uint128_t *)&local_e98[96] = v65;
                            v71 = v_fmul32x4(v_fadd32x4(v65, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v72 = (uint32_t)v71;
                            v73 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v74 = v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v67)));
                            v75 = v_fmul32x4(v_fsub32x4(v65, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v76 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v77 = (uint32_t)v75;
                            v78 = v_fmuladd32x4(v76, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v70, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
                            v79 = *(uint128_t *)v49;
                            v80 = *(uint128_t *)v50;
                            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v79, v_fadd32x4(v74, v78)) & v_fcmp_ole32x4(v_fsub32x4(v74, v78), v80)) & 7) != 0), 0)) {
                                v47 = *(uint128_t *)&local_f38[128];
                                goto continue_b61;
                            }
                            v81 = v_shuffle32x4(v67, v69, 0, 4, 1, 5);
                            *(uint128_t *)&local_e98[80] = v66;
                            v82 = v_shuffle32x4(v68, 0, 0, 4, 1, 5);
                            v83 = v_fmul32x4(v_fadd32x4(v80, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v84 = (uint32_t)v83;
                            v85 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                            v86 = v_fmul32x4(v_fsub32x4(v80, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v87 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v67, v69, 2, 6, 3, 7), v_shuffle32x4(v68, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v81, v82, 0, 4, 1, 5))));
                            v88 = v_shuffle32x4(v70, v76, 0, 4, 1, 5);
                            v89 = (uint32_t)v86;
                            v90 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v70, v76, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v88, v85, 2, 6, 3, 7), v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v88, v85, 0, 4, 1, 5))));
                            v91 = v_fcmp_ole32x4(*(uint128_t *)&local_e98[80], v_fadd32x4(v87, v90)) & v_fcmp_ole32x4(v_fsub32x4(v87, v90), *(uint128_u *)&local_e98[96]);
                            v47 = *(uint128_t *)&local_f38[128];
                        } else {
                            v91 = v_fcmp_ole32x4(*(uint128_t *)v49, *(uint128_u *)(v63 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v63, *(uint128_u *)v50);
                        }
                        v92 = movemask32x4(v91);
                        v93 = ((uint64_t)v92 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v92 & 7) == 0);
                    } else {
                        v93 = sub_1452d08d0(v62, v49);
                    }
                    v94 = *(uint64_u *)&local_f38[88];
                    v95 = (uint8_t)v94 & (uint8_t)v93;
                    v96 = (v94 & 0xffffffffffffff00) | v95;
                    if (__builtin_expect(!!(v95 != 1), 0)) {
                        if ((uint8_t)v93 == 0) goto continue_b61;
                    } else {
                        v97 = *(uint32_u *)(g_1484d4630 + v51);
                        local_df8 = v45;
                        if ((uint8_t)sub_144e695f0(v57, &local_df8, v47, v97) == 0) goto continue_b61;
                        local_e08 = v45;
                        if ((uint8_t)sub_144fb2b20(v57, &local_e08) != 0) goto continue_b61;
                        v96 = __clobbered_rcx;
                    }
                    if (v46 <= 63) {
                        v96 = *(uint64_u *)&local_f38[64];
                        v98 = *(uint64_u *)&local_f38[104] + (v96 << 3);
                        *(uint64_u *)v98 = *(uint64_u *)v98 | ((uint64_t)1 << ((uint8_t)v46 & 0x3f));
                    }
                    v99 = *(uint64_u *)&local_f38[56];
                    *(uint64_u *)&local_f38[112] = (v96 & 0xffffffffffffff00) | 1;
                    v100 = (uint64_t)local_f38 + v51;
                    v101 = v100 + 2128;
                    *(uint32_u *)v101 = *(uint32_u *)v101 + 1;
                    if (((v61 ^ 1) | (v99 == 0)) == 0) {
                        v102 = *(uint128_t *)v57;
                        local_e28 = v45;
                        local_e18 = v102;
                        v103 = sub_140ad0940(&local_e18, &local_e28);
                        v104 = v100 + 592;
                        *(float_u *)v104 = as_f32((uint32_t)v103) + *(float_u *)v104;
                    }
                continue_b61:
                    v46 = v46 + 1;
                } while (v46 < *(uint32_u *)&g_1484cea64);
                v105 = *(uint32_u *)&local_f38[48];
                v106 = *(uint64_u *)(*(uint64_u *)&local_f38[104] + (*(uint64_u *)&local_f38[64] << 3));
                if (v106 != 0) {
                    v107 = (uint64_t)local_de8;
                    for (;;) {
                        if (((uint8_t)v106 & 1) != 0) {
                            *(uint32_u *)v107 = *(uint32_u *)v107 + v105;
                        }
                        if (v106 > 1) {
                            v106 = v106 >> 1;
                            v107 = v107 + 4;
                        } else {
                            break;
                        }
                    }
                }
                if ((*(uint8_t *)&local_f38[112] & 1) != 0) {
                    v109 = *(uint64_u *)&g_1484ce820 + (*(uint64_u *)&local_f38[120] << 2);
                    v108 = *(uint32_u *)&local_f38[72];
                    v110 = atomic_or32(v109, v108);
                }
            }
            v3 = *(uint32_u *)&local_f38[100];
        continue_b70:
            v111 = (uint32_t)v2 + 1;
            v2 = v111;
        } while (v111 != v3);
    }
    v112 = 0;
    do {
        v113 = v112 << 2;
        v114 = (uint64_t)local_f38 + v113;
        v115 = *(float_u *)(v114 + 592);
        if (v115 != 0.0f) {
            v116 = v113 + (uint64_t)g_1484d5238;
            v117 = *(float_u *)v116;
            for (;;) {
                v118 = as_f32(atomic_cas32(v116, as_u32(v117), as_u32(v117 + v115)));
                v119 = as_u32(v117) == as_u32(v118);
                if (as_u32(v117) != as_u32(v118)) {
                    v117 = as_f32((uint32_t)(v119 ? (uint64_t)as_u32(v117) : (uint64_t)as_u32(v118)));
                } else {
                    break;
                }
            }
        }
        v120 = *(uint32_u *)(v114 + 2128);
        if (v120 != 0) {
            v121 = v113 + (uint64_t)g_1484d5838;
            v122 = atomic_add32(v121, v120);
        }
        v112 = v112 + 1;
    } while (v112 != 384);
    v123 = 0;
    do {
        v124 = v123 << 2;
        v125 = *(uint32_u *)(local_f38 + v124 + 336);
        if (v125 != 0) {
            v126 = v124 + (uint64_t)g_1484d5e38;
            v127 = atomic_add32(v126, v125);
        }
        v123 = v123 + 1;
    } while (v123 != 64);
    return;
}

void sub_143283150(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v5, v7, v10, v11, v12, v13, v18, v20, v22, v23, v24, v26, v27, v29, v31, v32, v33, v34,
        v35, v36, v37, v38, v42, v44, v47, v51, v54, v61, v63, v65, v66, v67, v69, v70, v76, v77, v78,
        v80, v83, v93, v94, v95, v99, v100, v101, v102, v105, v107, v110;
    int32_t v2, v3, v6, v17, v19, v21, v39, v40, v48, v71, v72, v73, v75, v82, v88, v97, v103, v104;
    int32_t v4, v9, v30, v60, v62, v64;
    uint8_t v8, v15, v50;
    void *v14, *v68, *v74, *v79, *v81, *v84, *v85, *v86, *v87, *v89, *v90, *v91, *v92, *v98;
    struct s_1455bc6e0_1 *v16;
    float v25, v28;
    int64_t v41;
    v256_t v43, v45, v46, v52, v53, v55, v58, v59, v106, v108, v109, v113, v114, v115, v116, v118, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136;
    bool v49;
    uint128_t v56, v57, v111, v112, v117, v119, v120, v137, v138;
    uint16_t v96;
    uint8_t local_508[88];
    uint8_t local_4b0[1028];

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)&g_1484cea64;
    if (v2 == 0) {
        if (*(uint32_u *)&g_1484cea50 == 0) goto L_b48;
        *(uint32_u *)&local_4b0[1024] = 0;
        v3 = 0;
        v4 = 0;
        v5 = v2;
        v6 = 0;
    } else {
        v7 = *(uint64_u *)&g_146b52050;
        v8 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
        v9 = *(uint32_u *)&g_1488cd814;
        *(uint64_u *)&local_508[80] = v2;
        *(uint64_u *)&local_508[48] = v7;
        *(uint8_t *)&local_508[47] = v8;
        v10 = (v1 << 4) + (v1 << 5);
        *(ptr_u *)&local_508[72] = (void *)&g_1484ce760 + v10;
        *(ptr_u *)&local_508[56] = (void *)&g_1484ce7c0 + v10;
        *(ptr_u *)&local_508[64] = (void *)g_1484ce160 + v1 * 768;
        v11 = 0;
        v5 = v2;
        do {
            v12 = v11 << 2;
            if (*(uint32_u *)(g_1484d5838 + v12) == 0) goto continue_b13;
            if (v9 < 1) goto continue_b13;
            v13 = (int64_t)*(int32_u *)(g_1484cea68 + v12) * 976;
            v14 = (void *)g_148871f40 + v13;
            v15 = (*(uint32_u *)(g_148871fc0 + v13) & 8) >> 3;
            v16 = *(ptr_u *)&local_508[48];
            v17 = 0xffffffff;
            v18 = 0;
            do {
                v19 = (uint8_t)sub_1455bc6e0(v14, v16, v15) != 0 ? (uint32_t)v18 : v17;
                v18 = v18 + 1;
                v16 = (void *)v16 + 976;
                v17 = v19;
            } while ((uint32_t)v9 != v18);
            v5 = *(uint64_u *)&local_508[80];
            if (v19 == -1) goto continue_b13;
            v20 = *(uint64_u *)&local_508[48] + (int64_t)(int32_t)v19 * 976;
            if ((uint8_t)sub_1432839b0(*(uint32_u *)(v20 + 124), *(uint32_u *)(v20 + 128)) == 0) goto continue_b13;
            v21 = (uint32_t)1 << ((uint8_t)v19 & 0x1f);
            v22 = (uint64_t)(v19 >> 5) << 2;
            v23 = *(uint64_u *)&local_508[72] + v22;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v21;
            if ((*(uint8_t *)&local_508[47] & 1) != 0) {
                v24 = *(uint64_u *)&local_508[56] + v22;
                *(uint32_u *)v24 = *(uint32_u *)v24 | v21;
                *(uint16_u *)(*(uint64_u *)&local_508[64] + ((int64_t)(int32_t)v19 << 1)) = *(uint16_u *)(g_1484d4c38 + v12);
            } else {
                v25 = *(float_u *)(g_1484d4028 + v12);
                if (!(v25 > 0.0f)) {
                    v26 = *(uint64_u *)&local_508[56] + v22;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | v21;
                } else {
                    v27 = v12 + (uint64_t)g_1484d5238;
                    v28 = *(float_u *)v27 / v25;
                    *(float_u *)v27 = v28;
                    if (0.5f > v28) {
                        v29 = *(uint64_u *)&local_508[56] + v22;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | v21;
                    }
                }
                *(uint16_u *)(*(uint64_u *)&local_508[64] + ((int64_t)(int32_t)v19 << 1)) = *(uint16_u *)(g_1484d4c38 + v12);
            }
        continue_b13:
            v11 = v11 + 1;
        } while (v11 != v5);
        if (*(uint32_u *)&g_1484cea50 == 0) goto L_b48;
        v30 = (int32_t)v5 < 64 ? (uint32_t)v5 : 64;
        *(uint32_u *)&local_4b0[1024] = v30;
        if ((int32_t)v5 < 1) {
            v3 = 0;
            v4 = v30;
            v6 = 0;
        } else {
            v31 = (uint64_t)local_508 + (v1 << 2) + 88;
            v32 = (uint64_t)(uint32_t)v30 << 2;
            v33 = 0;
            do {
                v34 = (int64_t)*(int32_u *)(g_1484cea68 + v33) * 976;
                v35 = v33 << 2;
                *(uint32_u *)(v31 + v35) = *(uint32_u *)(g_1484d5e38 + v33);
                *(uint64_u *)(local_508 + v35 + 96) = *(uint64_u *)(g_148872280 + v34);
                v33 = v33 + 4;
            } while (v32 != v33);
            v36 = 0;
            v37 = 0;
            v3 = 0;
            for (;;) {
                v38 = v36 << 2;
                v39 = *(uint32_u *)(g_1484d5e38 + v38);
                if (v39 == 0 || (v39 >= 1401 && (*(uint8_t *)(g_148872303 + (int64_t)*(int32_u *)(g_1484cea68 + v38) * 976) & 4) == 0)) {
                    v6 = v37;
                } else {
                    v6 = v37 + 1;
                    if ((int32_t)v37 > 28) {
                        v3 = v36;
                        break;
                    }
                    v3 = v36;
                }
                v36 = v36 + 1;
                if ((uint32_t)v30 == v36) break;
                v37 = v6;
            }
            if ((int32_t)v3 < 0) goto L_b45;
            v4 = v30;
        }
    }
    v40 = *(uint32_u *)&g_1484ce0f4;
    v41 = v3;
    v42 = *(uint64_u *)&g_1484ce0f8;
    v43 = concat256_128(ymm3h, a4);
    v44 = ((uint64_t)v40 + 3) & 0x1fffffffc;
    v45 = zext256_64((uint64_t)v40 - 1);
    v46 = xor256(v_shuffle64x4(v45, v45, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v47 = (v41 << 4) + (uint64_t)local_4b0 + 16;
    for (;;) {
        if (v4 < 1) {
            v5 = 0;
        } else {
            v5 = (v5 & 0xffffffffffffff00) | ((*(uint8_t *)(g_148872303 + (int64_t)*(int32_u *)(g_1484cea68 + (v41 << 2)) * 976) & 4) >> 2);
        }
        v48 = *(uint32_u *)(g_1484d5e38 + (v41 << 2));
        v49 = v48 < 1401;
        if (v48 != 0) {
            v50 = (uint8_t)v5 | v49;
            v5 = (v5 & 0xffffffffffffff00) | v50;
            if (v50 != 0) goto continue_b44;
        }
        if (v40 != 0) {
            v51 = (uint64_t)0xffffffffffffffff << ((uint8_t)v41 & 0x3f);
            v52 = v_shuffle64x4(zext256_64(v51), zext256_64(v51), 0, 0, 0, 0);
            v53 = zext256_64(~v51);
            v54 = 0;
            do {
                v55 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46), v_eq32x8(v43, v43));
                __unknown("unlifted vpmaskmovq mem=read",   v42,   v54,   trunc128_256(v55),   extract128_256(v55, 128),   &v56,   &v57);
                v58 = concat256_128(v56, v57);
                v59 = or256(and256(v58, v_shuffle64x4(v53, v53, 0, 0, 0, 0)), and256(v_lshr64x4(v58, 1), v52));
                __unknown("unlifted vpmaskmovq mem=rw",   v42,   v54,   trunc128_256(v55),   trunc128_256(v59),   extract128_256(v55, 128),   extract128_256(v59, 128));
                v54 = v54 + 4;
            } while (v44 != v54);
            xmm5 = trunc128_256(v52);
            ymm5h = extract128_256(v52, 128);
        }
        v60 = v4 - 1;
        if (v41 >= v60) {
            v4 = v60;
            goto continue_b44;
        }
        v61 = v47;
        v62 = v41;
        do {
            v63 = v61 + (v1 << 2);
            v64 = v62 + 1;
            *(uint32_u *)(v63 - 16) = *(uint32_u *)v63;
            *(uint64_u *)(v61 - 8) = *(uint64_u *)(v61 + 8);
            v61 = v61 + 16;
            v62 = v64;
        } while (v60 > v62);
        v4 = v60;
        v5 = (uint32_t)v64;
    continue_b44:
        if (v41 > 0) {
            v41 = v41 - 1;
            v47 = v47 - 16;
        } else {
            break;
        }
    }
L_b45:
    if ((int32_t)v6 >= 1) {
        v65 = v1 << 2;
        v66 = (uint64_t)local_508 + v65 + 88;
        v67 = (uint64_t)v6 << 4;
        v68 = NULL;
        do {
            *(uint32_u *)(g_1484ce870 + (v65 + (uint64_t)v68)) = *(uint32_u *)(v68 + v66);
            *(uint64_u *)(g_1484ce878 + (uint64_t)v68) = *(uint64_u *)(local_508 + (uint64_t)v68 + 96);
            v68 = v68 + 16;
        } while (v67 != (uint64_t)v68);
    }
L_b48:
    v69 = v1 << 4;
    v70 = v69 + (uint64_t)g_1484ce0c4;
    v71 = *(uint32_u *)v70;
    v72 = v71 >> 1;
    *(uint32_u *)&g_1484ce864 = v72;
    if (*(uint32_u *)&g_1484ce854 >= v72) {
        v73 = v72;
        v74 = *(ptr_u *)&g_1484ce858;
    } else if (*(uint32_u *)&g_1484ce850 >= v72) {
        v73 = v72;
        v74 = *(ptr_u *)&g_1484ce858;
    } else {
        v74 = (void *)sub_144d9c140(2, v71 & 0xfffffffe);
        v75 = *(uint32_u *)&g_1484ce854;
        if (v75 != 0) {
            memcpy(v74, *(uint64_u *)&g_1484ce858, (uint64_t)v75 << 1);
        }
        v76 = *(uint64_u *)&g_1484ce858;
        if (v76 != 0) {
            sub_144d9c130(v76);
        }
        v73 = *(uint32_u *)&g_1484ce864;
        *(ptr_u *)&g_1484ce858 = v74;
        *(uint32_u *)&g_1484ce850 = v72;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v77 = v69 + (uint64_t)g_1484ce0c0;
    *(uint32_u *)&g_1484ce854 = v72;
    *(uint32_u *)&g_1484ce844 = 0;
    if ((int32_t)v73 >= 1) {
        v78 = 0;
        v79 = *(ptr_u *)&g_1484ce820;
        v80 = 0;
        do {
            v81 = v74 + (v78 << 1);
            *(uint16_u *)v81 = 0xffff;
            if (!((*(uint32_u *)(v79 + ((uint64_t)((uint32_t)v78 >> 5) << 2)) >> ((uint32_t)v78 & 0x1f)) & 1)) goto continue_b64;
            v82 = *(uint32_u *)&g_1484ce844;
            *(uint16_u *)v81 = (uint16_t)(v82 >> 1);
            v83 = v69 + (uint64_t)g_1484ce0c8;
            v84 = *(ptr_u *)v83;
            v85 = *(ptr_u *)&g_1484ce848;
            *(uint32_u *)&g_1484ce844 = v82 + 1;
            v86 = v84 + v80;
            v87 = v85 + (uint64_t)v82 * 12;
            if (v85 != NULL) {
                *(uint64_u *)v87 = 0;
                *(uint32_u *)(v87 + 8) = 0;
            }
            *(uint32_u *)(v87 + 8) = *(uint32_u *)(v86 + 8);
            *(uint64_u *)v87 = *(uint64_u *)v86;
            v88 = *(uint32_u *)&g_1484ce844;
            v90 = *(ptr_u *)v83;
            v89 = *(ptr_u *)&g_1484ce848;
            v91 = v89 + (uint64_t)v88 * 12;
            *(uint32_u *)&g_1484ce844 = v88 + 1;
            if (v89 != NULL) {
                *(uint64_u *)v91 = 0;
                *(uint32_u *)(v91 + 8) = 0;
            }
            v92 = v90 + v80;
            *(uint32_u *)(v91 + 8) = *(uint32_u *)(v92 + 20);
            *(uint64_u *)v91 = *(uint64_u *)(v92 + 12);
            v74 = *(ptr_u *)&g_1484ce858;
            v79 = *(ptr_u *)&g_1484ce820;
        continue_b64:
            v78 = v78 + 1;
            v80 = v80 + 24;
        } while (v73 != v78);
        v74 = *(ptr_u *)&g_1484ce858;
    }
    v93 = v1 * 768 + (uint64_t)g_1484ce160;
    v94 = 0;
    do {
        v95 = v93 + v94;
        v96 = *(uint16_u *)v95;
        if (v96 != -1) {
            *(uint16_u *)v95 = *(uint16_u *)(v74 + ((uint64_t)(uint32_t)v96 << 1));
        }
        v94 = v94 + 2;
    } while (v94 != 768);
    v97 = *(uint32_u *)&g_1484ce844;
    *(uint32_u *)v70 = 0;
    if (__builtin_expect(!!(v97 != 0), 0)) {
        v99 = ((uint64_t)v97 << 2) + ((uint64_t)v97 << 3);
        v98 = *(ptr_u *)&g_1484ce848;
        if (*(uint32_u *)v77 < v97) {
            v100 = v69 + (uint64_t)g_1484ce0c8;
            v101 = *(uint64_u *)v100;
            if (v101 != 0) {
                sub_144d9c130(v101);
            }
            *(uint64_u *)v100 = 0;
            *(uint32_u *)v77 = 0;
            v102 = sub_144d9c140(4, v99);
            *(uint64_u *)v100 = v102;
            if (v102 == 0) {
                __trap("bp");
            }
            *(uint32_u *)v77 = v97;
        }
        memcpy(*(uint64_u *)(g_1484ce0c8 + v69), v98, v99);
        *(uint32_u *)v70 = v97;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v103 = *(uint32_u *)&g_1484ce828;
    if (v103 == 0) {
        v104 = 0;
    } else {
        v105 = *(uint64_u *)&g_1484ce820;
        v106 = concat256_128(ymm5h, xmm5);
        v107 = ((uint64_t)v103 + 7) & 0x1fffffff8;
        v108 = zext256_64((uint64_t)v103 - 1);
        v109 = xor256(v_shuffle64x4(v108, v108, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v110 = 0;
        v111 = 0;
        v112 = 0;
        do {
            v113 = v_shuffle64x4(zext256_64(v110), zext256_64(v110), 0, 0, 0, 0);
            v114 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v113, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v109)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v113, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v109)));
            v115 = v_shuffle64x4(v114, v114, 0, 2, 1, 3);
            v116 = xor256(v115, v_eq32x8(v106, v106));
            v117 = ((uint128_t)v_truncsats32to16x4(extract128_256(v116, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v116));
            v118 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v117, v117, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v105,   v110,   trunc128_256(v118),   extract128_256(v118, 128),   &v119,   &v120);
            v110 = v110 + 8;
            v121 = concat256_128(v119, v120);
            v122 = and256(v121, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v123 = and256(v_lshr16x16(v121, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v124 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v123, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v123))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v122, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v122))));
            v125 = v_shuffle32x8(v124, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v126 = v_shuffle32x8(v124, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v127 = or256(v_subsatu8x32(v125, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v125));
            v128 = v_add16x16(and256(v127, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v127, 8));
            v129 = v_add32x8(and256(v128, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v128, 16));
            v130 = or256(v_subsatu8x32(v126, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v126));
            v131 = v_add16x16(and256(v130, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v130, 8));
            v132 = v_add32x8(and256(v131, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v131, 16));
            v133 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v129, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v129, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v132, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v132, 32))));
            v134 = concat256_128(v112, v111);
            v135 = v_add32x8(v_shuffle64x4(v133, v133, 0, 2, 1, 3), v134);
            v111 = trunc128_256(v135);
            v112 = extract128_256(v135, 128);
        } while (v107 != v110);
        v136 = v_select32x8(v_shuffle64x4(v115, v115, 0, 2, 1, 3), v134, v135);
        v137 = v_add32x4(v_shuffle32x4(extract128_256(v136, 128), trunc128_256(v136), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v136, 128), trunc128_256(v136), 1, 3, 5, 7));
        v138 = v_add32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v104 = v_add32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    }
    *(uint32_u *)&g_1484ce864 = v104;
    return;
}

int8_t sub_1432839b0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(((a1 & 0x100) | (a2 & 8)) == 0), 0)) {
        v1 = *(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28;
    } else {
        v1 = 1;
    }
    return v1 & 1;
}
