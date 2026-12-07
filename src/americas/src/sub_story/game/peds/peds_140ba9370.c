#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/peds/peds_140baa9f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/peds/peds_141312040.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e76c0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_141a4dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b349a0.h"
#include "americas/src/sub_story/game/peds/peds_14206ab80.h"
#include "americas/src/sub_story/game/task/ai_142649180.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145543710.h"
#include "americas/src/sub_story/game/peds/peds_1456f4370.h"
#include "americas/src/sub_story/game/network/network_1456f4450.h"

void sub_140ba9370(struct s_140ba9370_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v4, v15, v20, v21, v25, v27, v33, v36, v37, v45, v66, v72, v75, v77, v78, v80, v82,
        v93, v94, v95, v97, v98, v100, v101, v104, v106, v108, v109, v111, v113, v114;
    bool v3;
    float v5;
    uint128_t v6, v7, v10, v42, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59;
    uint32_t v8, v12, v29, v32, v86, v87;
    uint8_t v9, v16, v17, v23, v60, v61, v63, v64, v70, v88;
    uint64_t v11, v13, v24, v31, v34, v46, v51, v62, v65, v68, v69, v74, v81, v83, v84, v85, v89, v90,
        v92, v110, v112;
    void *v14, *v22, *v26, *v30, *v38, *v39, *v40, *v41, *v43, *v44, *v91, *v96, *v102, *v107, *v115;
    struct s_140ba9370_33 *v18;
    struct s_140ba9370_32 *v19;
    struct s_140ba9370_34 *v28;
    struct s_140ba9370_35 *v35;
    struct s_1451d0260_0 *v67;
    struct s_140ba9370_41 *v71;
    struct s_1419fd800_0 *v73;
    struct s_140ba9370_36 *v76;
    struct s_140ba9370_37 *v79;
    struct s_140ba9370_38 *v99;
    struct s_140ba9370_39 *v103;
    struct s_140ba9370_40 *v105;
    uint8_t local_2f0[4];
    uint8_t local_2ec[4];
    uint8_t local_2e8[8];
    uint8_t local_2e0[4];
    uint32_t local_2dc;
    uint8_t local_2d8[8];
    uint8_t local_2cc[20];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[228];
    uint8_t local_148[173];

    v1 = a1->f0x1c98_32;
    if (__builtin_expect(!!(v1 > *(uint32_u *)&g_14a950b3c), 0)) {
        a1->f0x2bae_8 = 1;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = v2 > a1->f0x2b80_32;
    v4 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)v3;
    if (v3) {
        a1->f0x2b80_32 = v2 + *(uint32_u *)&g_14a950b40;
    }
    v5 = *(float_u *)&g_14a950908;
    v6 = *(uint32_u *)&g_14a9509ac;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    a1->f0x2b3c_64 = 0;
    a1->f0x2ba4_32 = 0;
    a1->f0x2bb3_8 = 0;
    a1->f0x2b70_32 = 0;
    if (__builtin_expect(!!((int32_t)v1 < 1), 0)) {
        v8 = v1;
        v9 = 0;
    } else {
        v10 = (uint128_t)as_u32(v5 * v5);
        *(uint32_u *)local_2f0 = v4;
        *(uint64_u *)local_2d8 = 0;
        *(uint64_u *)local_2e8 = 0;
        *(uint32_u *)local_2ec = 0;
        *(uint64_u *)&local_2cc[4] = 0;
        local_2dc = 0;
        *(ptr_u *)&local_2cc[12] = (void *)a1 + 5320;
        v11 = 0;
        v12 = v1;
        do {
            v13 = (uint32_t)v11;
            v14 = (void *)(*(uint64_u *)&local_2cc[12] + v13 * 40);
            v15 = *(uint32_u *)(v14 + 16);
            if (v15 == 0x1ffff) {
                v16 = 0;
                v17 = 1;
                v18 = NULL;
            } else {
                v19 = *(ptr_u *)&g_14abb6918;
                v20 = v15 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) != 0) {
                    v16 = 0;
                    v17 = 1;
                    v18 = NULL;
                } else if ((v21 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v16 = 0;
                    v17 = 1;
                    v18 = NULL;
                } else {
                    v22 = (void *)v19->f0x0_64;
                    if (v22 == NULL) {
                        v16 = 0;
                        v17 = 1;
                        v18 = NULL;
                    } else {
                        v18 = v22 + v20 * v19->f0x8_32;
                        if ((uint8_t)sub_145264770(v18->f0x9c_32, 3) == 0) {
                            *(uint64_u *)&local_2cc[4] = (sub_1456f4450(a1, v18) & 0xffffffffffffff00) | 1;
                            v16 = 0;
                        } else {
                            v16 = *(uint8_t *)(v14 + 34);
                        }
                        v17 = 0;
                    }
                }
            }
            if (__builtin_expect(!!(local_2dc > 6), 0)) {
                rdi = 0;
            } else {
                v23 = (uint32_t)v11 == a1->f0x2b90_32;
                if ((v16 & v23) == 1) {
                    a1->f0x2b90_32 = v11 + 1;
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                } else {
                    rdi = (rdi & 0xffffffffffffff00) | v23;
                }
            }
            if ((v16 & 1) == 0) {
                if (v17 != 0) {
                    v24 = sub_140baa950(a1, (uint32_t)v11);
                } else {
                    v24 = sub_140baa8c0(a1, v18);
                }
                v25 = (uint8_t)v24;
                v11 = (uint32_t)v11 - v25;
                v12 = v12 - v25;
            } else {
                if (v17 != 0) goto continue_b43;
                v26 = v14 + 34;
                if ((*(uint8_t *)v26 & 4) != 0) {
                    sub_141a4dfa0(a1, v14, v18);
                    *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfb;
                }
                v27 = v18->f0x9c_32;
                v28 = (struct s_140ba9370_34 *)sub_144da10f0(v27);
                if (v28 != NULL) {
                    v29 = v28->f0x1a4_32;
                    if (v29 >= 1) {
                        v30 = (void *)v28 + 424;
                        v31 = v29;
                        for (;;) {
                            v32 = *(uint32_u *)(v30 + 4);
                            if (((uint32_t)v32 & 0x7fffffff) == 0x6f175677) break;
                            if (v31 == 1) goto L_b33;
                            v30 = v30 + 16;
                            v31 = v31 - 1;
                        }
                        if (v32 >= 0) {
                            v33 = *(uint32_u *)(v30 + 8);
                            v34 = (uint64_t)v33 & 0x1ffff;
                            if (__builtin_expect(!!(v34 != 0x1ffff), 1)) {
                                v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3));
                                if (__builtin_expect(!!(v35 != NULL), 1)) {
                                    v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                                    if (((v36 >> 17) & 0x3ff) == v33 >> 22) {
                                        v37 = v35->f0x30_32;
                                        if ((v36 & v37) == v37) {
                                            v38 = (void *)v35->f0x0_64;
                                            if (v38 != NULL) {
                                                v39 = v38 + (uint32_t)v34 * v35->f0x8_32;
                                                v40 = v39 + 48;
                                                if (*(uint8_t *)v40 == 3) {
                                                    v41 = (void *)v18 + 112;
                                                    v42 = *(uint128_t *)v41;
                                                    v43 = v39 + 112;
                                                    local_298 = *(uint128_t *)v43;
                                                    local_288 = v42;
                                                    if ((uint8_t)sub_140ba9e20(&local_288, v27, &local_298) != 0) {
                                                        a1->f0x2b40_32 = a1->f0x2b40_32 + 1;
                                                    }
                                                    v44 = v39 + 156;
                                                    if (__builtin_expect(!!((uint8_t)sub_144e52850(*(uint32_u *)v44) != 0), 0)) {
                                                        a1->f0x2b3c_32 = a1->f0x2b3c_32 + 1;
                                                        if (__builtin_expect(!!((*(uint8_t *)local_2f0 & 1) != 0), 1)) {
                                                            v45 = *(uint32_u *)v44;
                                                            v46 = sub_144da28f0(v45);
                                                            *(uint32_u *)local_2f0 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                            if ((uint8_t)v46 != 0) {
                                                                local_2a8 = *(uint128_t *)v41;
                                                                sub_144dc3790(&local_2a8, local_268);
                                                                local_2b8 = *(uint128_t *)v43;
                                                                sub_144dc3790(&local_2b8, &local_278);
                                                                v47 = v_fsub32x4(*(uint128_t *)local_268, local_278);
                                                                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                                                                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                                                                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                                                if (__builtin_expect(!!((v_fcmp_uge32x4(v50, v_shuffle32x4(v10, v10, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                                                                    v51 = (uint32_t)*(uint64_u *)local_2d8 + 1;
                                                                    *(uint64_u *)local_2d8 = v51;
                                                                    v52 = *(uint128_t *)(v39 + 80);
                                                                    v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                                                                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                                                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                                                    v56 = rsqrtps(v55);
                                                                    v57 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50) & v_fmul32x4(rsqrtps(v50), v47), v52), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56)), 0, 0, 1, 2, 7);
                                                                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                                                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                                                    if ((v_fcmp_uge32x4(v7, v59) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                                                        v60 = ((v_fcmp_uge32x4(v59, v7 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | *(uint8_t *)local_2ec;
                                                                        v61 = v60 & 1;
                                                                        v62 = (v51 & 0xffffffffffffff00) | v60;
                                                                    } else {
                                                                        v61 = *(uint8_t *)local_2ec & 1;
                                                                        v62 = (v51 & 0xffffffffffffff00) | 1;
                                                                        *(uint64_u *)local_2e8 = v62;
                                                                    }
                                                                    if (v61 != 0) {
                                                                        v63 = *(uint8_t *)local_2e8 & 1;
                                                                        *(uint32_u *)local_2ec = (v62 & 0xffffffffffffff00) | 1;
                                                                        if (v63 == 0) {
                                                                            a1->f0x2baf_8 = 0;
                                                                        } else if (*(int32_u *)local_2d8 < *(uint8_t *)&g_14a950afc) {
                                                                            a1->f0x2baf_8 = 0;
                                                                        } else {
                                                                            v64 = a1->f0x2baf_8;
                                                                            *(uint32_u *)local_2ec = 1;
                                                                            if (v64 != 0) {
                                                                                v65 = 1;
                                                                                *(uint32_u *)local_2f0 = 0;
                                                                                *(uint64_u *)local_2e8 = (v65 & 0xffffffffffffff00) | 1;
                                                                            } else {
                                                                                v66 = v18->f0x9c_32;
                                                                                *(uint32_u *)local_2f0 = v66;
                                                                                v67 = (struct s_1451d0260_0 *)sub_145311f50(v66);
                                                                                if (v67 == NULL) {
                                                                                    *(uint32_u *)local_2e0 = 0;
                                                                                } else {
                                                                                    *(uint32_u *)local_2e0 = (uint32_t)sub_140a3b040(v67, v39);
                                                                                }
                                                                                *(uint64_u *)local_2e8 = sub_144dd30d0(*(uint32_u *)local_2f0);
                                                                                v68 = sub_1407d4520(v45);
                                                                                v69 = *(uint64_u *)local_2e8;
                                                                                *(uint32_u *)local_2f0 = 0;
                                                                                if (v69 != 0) {
                                                                                    if ((uint8_t)v68 != 0) {
                                                                                        *(uint64_u *)local_2e8 = (v68 & 0xffffffffffffff00) | 1;
                                                                                        goto L_b33;
                                                                                    }
                                                                                    if (*(uint8_t *)local_2e0 == 0) {
                                                                                        *(uint64_u *)local_2e8 = (v68 & 0xffffffffffffff00) | 1;
                                                                                        goto L_b33;
                                                                                    }
                                                                                    sub_1407d1e30(local_268);
                                                                                    *(uint32_u *)&local_148[96] = 1;
                                                                                    v70 = *(uint8_t *)v40;
                                                                                    v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v70 << 3));
                                                                                    v72 = (uint32_t)(((uint64_t)v39 - v71->f0x0_64) / v71->f0x8_32) & 0x1ffff;
                                                                                    *(uint32_u *)&local_268[56] = (((uint32_t)v70 & 0x1f) << 17) | v72 | ((*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) << 5) & 0xffc00000);
                                                                                    *(uint8_t *)&local_148[172] = 1;
                                                                                    sub_140fbd4e0(local_268, v18->f0x9c_32, v39);
                                                                                    v73 = *(ptr_u *)local_2e8;
                                                                                    *(uint32_u *)local_2cc = 0xf39b7237;
                                                                                    sub_1419fd800(v73, local_2cc, local_268);
                                                                                    a1->f0x2baf_8 = 1;
                                                                                    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_148,   &v68);
                                                                                    if (*(uint16_u *)&local_268[226] != 0) {
                                                                                        v74 = *(uint64_u *)&local_268[216];
                                                                                        if (v74 == 0) {
                                                                                            *(uint32_u *)local_2f0 = 0;
                                                                                        } else {
                                                                                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v74,   &v68);
                                                                                            *(uint32_u *)local_2f0 = 0;
                                                                                        }
                                                                                    } else {
                                                                                        *(uint32_u *)local_2f0 = 0;
                                                                                    }
                                                                                }
                                                                                *(uint64_u *)local_2e8 = (v68 & 0xffffffffffffff00) | 1;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        *(uint32_u *)local_2ec = 0;
                                                                        a1->f0x2baf_8 = 0;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            *(uint32_u *)local_2f0 = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b33:
                v75 = v18->f0x9c_32;
                v76 = (struct s_140ba9370_36 *)sub_144fa1860(v75);
                if (v76 == NULL) {
                    v77 = v75;
                } else {
                    if ((uint8_t)sub_140ba9e00(v76->f0x1734_32) != 0) {
                        if ((uint8_t)rdi != 0) {
                            sub_1456f4370(a1, v18, v14);
                            local_2dc = local_2dc + 1;
                        }
                        sub_140baa7b0(v18);
                    } else {
                        sub_140baa0b0(a1, v18);
                    }
                    v78 = v18->f0x9c_32;
                    v79 = (struct s_140ba9370_37 *)sub_144edb7b0(v78);
                    if (v79 == NULL) {
                        v77 = v78;
                    } else {
                        v80 = v76->f0x172c_32;
                        v81 = sub_144fd53c0();
                        if ((uint32_t)sub_144dc06d0(v80, (uint32_t)v81) > 0x240c83ff) {
                            v77 = v78;
                        } else {
                            v82 = v79->f0x1d2c_32;
                            v83 = sub_144fd53c0();
                            if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v82, (uint32_t)v83) < 0x240c8400), 0)) {
                                if ((uint8_t)sub_144e3f230(v80, v82) == 0) {
                                    v77 = v78;
                                    rdi = v82;
                                } else {
                                    v84 = __clobbered_rdx;
                                    sub_140baa3b0(v79, (v84 & 0xffffffffffffff00) | 1);
                                    v77 = v18->f0x9c_32;
                                    rdi = v82;
                                }
                            } else {
                                v85 = (uint32_t)v83;
                                sub_140baa3b0(v79, (v85 & 0xffffffffffffff00) | 1);
                                v77 = v18->f0x9c_32;
                                rdi = v82;
                            }
                        }
                    }
                }
                if (sub_144e58980(v77) == 0) {
                    a1->f0x2ba4_32 = a1->f0x2ba4_32 + 1;
                }
                sub_140ba9f00(a1, v18);
            }
        continue_b43:
            v86 = (uint32_t)v11 + 1;
            v11 = (uint32_t)v86;
        } while (v86 < v12);
        v87 = a1->f0x1c98_32;
        if (__builtin_expect(!!(v87 < 1), 1)) {
            v8 = v87;
            v9 = 0;
        } else {
            v88 = *(uint64_u *)&local_2cc[4];
            v89 = (int64_t)v87 << 3;
            v90 = v89 + ((int64_t)v87 << 5);
            v91 = NULL;
            do {
                v92 = (uint64_t)a1 + (uint64_t)v91 + 5336;
                v93 = *(uint32_u *)v92;
                if (v93 == 0x1ffff) goto continue_b60;
                v89 = *(uint64_u *)&g_14abb6918;
                v94 = v93 & 0x1ffff;
                v95 = *(uint32_u *)(*(uint64_u *)(v89 + 40) + ((uint64_t)v94 << 2));
                if ((~v95 & *(uint32_u *)(v89 + 48)) != 0) goto continue_b60;
                if ((v95 & 0x7fe0000) != (v93 & 0xfffe0000)) goto continue_b60;
                v96 = *(ptr_u *)v89;
                if (((v96 != NULL) & v88) != 1) goto continue_b60;
                v89 = sub_144fa1860(*(uint32_u *)(v96 + v94 * *(uint32_u *)(v89 + 8) + 156));
                if (v89 != 0) {
                    ((void (*)(FD_ANYARGS))sub_1413e7f40)(v89 + 5912, *(uint32_u *)&g_1492500f4, 0xda88e061,   &v89);
                }
                if (v87 != 1 || a1->f0x2bae_8 == 0) goto continue_b60;
                v89 = sub_142e83db0(sub_144f3a220(*(uint32_u *)v92));
                if ((uint8_t)v89 == 0) goto continue_b60;
                v97 = *(uint32_u *)(sub_144f3a220(*(uint32_u *)v92) + 156);
                v89 = sub_144eb7510(*(uint64_u *)(sub_144da10f0(v97) + 1616), 402);
                if (v89 != 0) {
                    *(uint32_u *)local_268 = 0;
                    ((void (*)(FD_ANYARGS))sub_141312040)(v89, local_268, 0, 0,   &v89);
                }
            continue_b60:
                v91 = v91 + 40;
            } while (v90 != (uint64_t)v91);
            v8 = v87;
            v9 = 1;
        }
    }
    if (a1->f0x2ba4_32 == 0 || (int32_t)a1->f0x2b70_32 >= 3) {
        a1->f0x2ba0_32 = 0;
        a1->f0x2bac_8 = 0;
    }
    if (v8 <= 1) {
        a1->f0x2bae_8 = 0;
    }
    if (v9 == 0) {
        return;
    }
    v98 = a1->f0x14d8_32;
    if (v98 == 0x1ffff) {
        return;
    }
    v99 = *(ptr_u *)&g_14abb6918;
    v100 = v98 & 0x1ffff;
    v101 = *(uint32_u *)(v99->f0x28_64 + ((uint64_t)v100 << 2));
    if ((~v101 & v99->f0x30_32) != 0) {
        return;
    }
    if ((v101 & 0x7fe0000) != (v98 & 0xfffe0000)) {
        return;
    }
    v102 = (void *)v99->f0x0_64;
    if (v102 == NULL) {
        return;
    }
    v103 = (struct s_140ba9370_39 *)sub_144f20050(*(uint32_u *)(v102 + v100 * v99->f0x8_32 + 156));
    if (v103 == NULL) {
        return;
    }
    v104 = v103->f0x340_32;
    if (v104 == 0x1ffff) {
        return;
    }
    v105 = *(ptr_u *)&g_14a943ce0;
    v106 = v104 & 0x1ffff;
    v107 = (void *)v105->f0x28_64;
    v108 = v105->f0x30_32;
    v109 = *(uint32_u *)(v107 + ((uint64_t)v106 << 2));
    if ((~v109 & v108) != 0 || (v109 & 0x7fe0000) != (v104 & 0xfffe0000)) {
        return;
    }
    v110 = v105->f0x0_64;
    if (v110 == 0) {
        return;
    }
    v111 = a1->f0x29e0_32;
    if (v111 == 0x1ffff) {
        v112 = 0;
    } else {
        v113 = v111 & 0x1ffff;
        v114 = *(uint32_u *)(v107 + ((uint64_t)v113 << 2));
        if (__builtin_expect(!!((~v114 & v108) != 0), 1)) {
            v112 = 0;
        } else if ((v114 & 0x7fe0000) != (v111 & 0xfffe0000)) {
            v112 = 0;
        } else {
            v112 = v113 * v105->f0x8_32 + v110;
        }
    }
    if (v112 != v110 + v106 * v105->f0x8_32) {
        v115 = (void *)a1 + 7600;
        sub_141b349a0(v115, sub_145543710(v104));
    }
    return;
}

int8_t sub_140ba9e00(uint32_t a1)
{
    return (*(uint32_u *)&g_14abbef40 < a1) & (a1 != 0);
}

int8_t sub_140ba9e20(void *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v6, v7, v8;
    struct s_140ba9e20_32 *v3;
    struct s_140ba9e20_33 *v4;
    uint16_t v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = (struct s_140ba9e20_32 *)sub_144e59150(a2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    if ((v3->f0x3d_8 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_140ba9e20_33 *)sub_144dd7540(a2);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((((uint8_t)v5 & 0x20) != 0 && v4->f0x898_64 != 0) || ((v5 >> 11) & 1 && v4->f0x8e8_64 != 0)) {
            return 0;
        }
    }
    local_68 = v2;
    sub_144dc3790(&local_68, &local_48);
    local_78 = v1;
    sub_144dc3790(&local_78, &local_58);
    v6 = v_fsub32x4(local_58, local_48);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x45afc80045afc800, 0x45afc80045afc800), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_140ba9f00(struct s_140ba9f00_0 *a1, struct s_140ba9f00_1 *a2)
{
    uint32_t v1, v7, v10, v11;
    struct s_140ba9f00_32 *v2;
    uint32_t v3, v6, v15, v16;
    void *v4, *v12, *v13;
    uint64_t v5, v8, v14;
    struct s_140ba9f00_33 *v9;

    if ((uint8_t)sub_144ef6160(a2) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((int32_t)a1->f0x2b70_32 < 3), 0)) {
        if ((uint8_t)sub_145451d40(v1, 180) != 0) {
            a1->f0x2b70_32 = 3;
            return;
        }
    }
    v2 = (struct s_140ba9f00_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1a4_32;
    if (v3 < 1) {
        return;
    }
    v4 = (void *)v2 + 424;
    v5 = v3;
    for (;;) {
        v6 = *(uint32_u *)(v4 + 4);
        if (((uint32_t)v6 & 0x7fffffff) == 0x6f175677) break;
        if (v5 == 1) {
            return;
        }
        v4 = v4 + 16;
        v5 = v5 - 1;
    }
    if (v6 < 0) {
        return;
    }
    v7 = *(uint32_u *)(v4 + 8);
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
    if (*(uint8_t *)(v13 + 48) != 3) {
        return;
    }
    v14 = sub_140baa060(v13);
    v15 = a1->f0x2b70_32;
    if ((int32_t)v14 > v15) {
        a1->f0x2b70_32 = v14;
        v16 = v14;
    } else {
        v16 = v15;
    }
    if (__builtin_expect(!!(v16 <= 2), 0)) {
        if (a1->f0x2bb3_8 == 0) {
            if ((uint8_t)sub_141147520(v13, 0) == 0) {
                a1->f0x2bb3_8 = 1;
            }
        }
    }
    return;
}

uint64_t sub_140baa060(struct s_140baa060_0 *a1)
{
    uint32_t v1;
    struct s_140baa060_32 *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140baa060_32 *)sub_144f68b80(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) != 0), 0)) {
            v3 = 0;
        } else {
            v3 = (uint64_t)(uint8_t)sub_1450a0e20(a1, 0) * 3;
        }
    } else {
        v3 = v2->f0xcc80_32;
    }
    return v3;
}

void sub_140baa0b0(struct s_140baa0b0_0 *a1, struct s_140baa0b0_1 *a2)
{
    uint32_t v1, v12, v13, v14, v21;
    struct s_140baa0b0_32 *v2;
    uint128_t v3, v4, v7, v18, v19, v20;
    int32_t v5;
    float v6, v10;
    struct s_140baa0b0_33 *v8;
    uint64_t v9, v11;
    void *v15, *v16;
    struct s_140baa0b0_34 *v17;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    if (sub_1450bd950(v1) == 0) {
        return;
    }
    v2 = (struct s_140baa0b0_32 *)sub_144fa1860(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140baa2a0(v2) == 0), 1)) {
        return;
    }
    v3 = sub_140baa2c0((void *)v2 + 5912);
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v2, 52,   &v4);
    if (as_f32((uint32_t)v4) >= as_f32((uint32_t)v3)) {
        return;
    }
    if ((uint8_t)sub_140baa7a0(v2->f0x1738_32, v2->f0x173c_32) != 0) {
        return;
    }
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_98);
    v5 = a1->f0x1c98_32;
    if (v5 >= 1) {
        v6 = *(float_u *)&g_149250108;
        v7 = local_98;
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = ((int64_t)v5 << 3) + ((int64_t)v5 << 5);
        v10 = v6 * v6;
        v11 = 0;
        do {
            v12 = *(uint32_u *)((void *)a1 + v11 + 5336);
            if (v12 == 0x1ffff) goto continue_b15;
            v13 = v12 & 0x1ffff;
            v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v8->f0x30_32) != 0) goto continue_b15;
            if ((v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b15;
            v15 = (void *)v8->f0x0_64;
            if (v15 == NULL) goto continue_b15;
            v16 = v15 + v13 * v8->f0x8_32;
            if (v16 == a2) goto continue_b15;
            v17 = (struct s_140baa0b0_34 *)sub_144fa1860(*(uint32_u *)(v16 + 156));
            if (v17 == NULL) goto continue_b15;
            if ((uint8_t)sub_140ba9e00(v17->f0x1734_32) == 0) goto continue_b15;
            local_b8 = *(uint128_t *)(v16 + 112);
            sub_144dc3790(&local_b8, &local_a8);
            v18 = v_fsub32x4(local_a8, v7);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v10)) {
                return;
            }
        continue_b15:
            v11 = v11 + 40;
        } while (v9 != v11);
    }
    v21 = *(uint32_u *)&g_14abbef40;
    v2->f0x1734_32 = (uint32_t)sub_140baa870(v2->f0x1718_64) + v21;
    return;
}

int8_t sub_140baa2a0(struct s_144edb730_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144edb730(a1, 48) ^ 1;
    return v1;
}

uint128_t sub_140baa2c0(struct s_140baa2c0_0 *a1)
{
    uint64_t v1;
    float v2, v5;
    uint32_t v3;
    uint128_t v4;

    if ((uint8_t)sub_140baa370(a1->f0x0_64) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140baa350(a1->f0x10_32) == 0), 1)) {
        v1 = sub_144fd53c0();
        v2 = a1->f0x8_f32;
        v3 = a1->f0x14_32;
        if ((uint8_t)sub_144e3f230((uint32_t)v1, v3) == 0) {
            return (uint128_t)as_u32(v2);
        }
        v4 = sub_1452da5b0((uint32_t)v1, v3);
        v5 = as_f32((uint32_t)v4) * *(float_u *)&g_14925010c * a1->f0xc_f32;
        return (uint128_t)(uint32_t)-(int32_t)!(v2 <= v5) & (uint128_t)as_u32(v2 - v5);
    }
    if ((a1->f0x28_8 & 1) != 0) {
        return 0x42c80000;
    }
    return 0;
}

int8_t sub_140baa350(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    return sub_144e3f250((uint32_t)v1, a1);
}

int32_t sub_140baa370(struct s_140baa370_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144edb730_0 *v2;
    uint64_t v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        v2 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_144edb730(v2, 48);
            v1 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
    }
    return v1;
}

void sub_140baa3b0(struct s_140baa3b0_0 *a1, uint32_t a2)
{
    uint64_t r13;
    struct s_140baa3b0_32 *v1;
    uint64_t v2, v12, v18, v21, v26, v33;
    uint8_t v3, v17, v24, v25, v29;
    uint32_t v4, v7, v9, v11, v16, v19, v20, v27, v28, v30, v31, v32;
    void *v5, *v6;
    struct s_140baa3b0_33 *v8;
    struct s_140baa3b0_34 *v10;
    uint128_t v13, v14;
    float v15, v22, v23;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (struct s_140baa3b0_32 *)sub_145451dc0(a1);
    v2 = a1->f0x8_64;
    v3 = v1->f0x450_8;
    if ((v3 & 0x10) != 0) {
        if (__builtin_expect(!!((v3 & 8) != 0), 0)) {
            v4 = (r13 & 0xffffffffffffff00) | 1;
            v5 = NULL;
            goto L_b8;
        }
        v5 = (void *)v1 + 584;
    } else {
        v5 = (void *)sub_140a404f0(v1->f0x344_32);
        if (v5 == NULL) {
            v4 = (r13 & 0xffffffffffffff00) | 1;
            v5 = NULL;
            goto L_b8;
        }
    }
    if (*(int8_t *)(v5 + 56) < 0) {
        return;
    }
    v4 = 0;
L_b8:
    v6 = (void *)(v2 & 0xfffffffffffffff0);
    v7 = *(uint32_u *)(v6 + 156);
    v8 = (struct s_140baa3b0_33 *)sub_145226dc0(v7);
    if (v8 != NULL) {
        v9 = v8->f0x664_32;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((~v11 & v10->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v12 = sub_144fa1860(v7);
    if (v12 == 0 || a1->f0x1888_64 == 0) {
        return;
    }
    v13 = sub_140baa2c0(v12 + 5912);
    v15 = a1->f0x16f0_f32;
    v14 = a1->f0x16e8_32;
    v16 = (uint32_t)v_fcmp_ole32x4(0, v14) & (uint32_t)v_fcmp_olt32x4(v14, v13);
    v17 = (uint8_t)v16 & 1;
    if (v17 != 0) {
        v18 = __clobbered_rcx;
        v19 = (v18 & 0xffffffffffffff00) | 1;
        v20 = a2;
    } else if (!(v15 >= 0.0f)) {
        v19 = 0;
        v20 = 0;
    } else if (!(as_f32((uint32_t)v13) > v15)) {
        v19 = 0;
        v20 = 0;
    } else {
        v21 = 0;
        v19 = (v21 & 0xffffffffffffff00) | 1;
        v20 = a2;
    }
    v22 = a1->f0x16ec_f32;
    v23 = a1->f0x16f4_f32;
    local_70 = v4;
    local_74 = v19;
    local_6c = v20;
    v24 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v14, 0) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v15), 0)) & (uint8_t)a2 & (as_f32((uint32_t)v13) > 0.0f);
    if (__builtin_expect(!!((uint8_t)sub_142649180(v1, 66) != 0), 0)) {
        v25 = v16;
    } else if ((uint8_t)sub_142649180(v1, 68) != 0) {
        v25 = v16;
    } else {
        v26 = sub_142649180(v1, 90);
        if ((v24 | (uint8_t)v26) == 0) {
            ((void (*)(FD_ANYARGS))sub_14206ab80)(a1, 90);
            v27 = (uint32_t)sub_144fd53c0();
            goto L_b27;
        }
        v25 = (uint8_t)v26 & (uint8_t)v16;
    }
    v28 = (uint32_t)sub_144fd53c0();
    if ((v25 & 1) == 0) {
        v27 = v28;
    } else {
        sub_14109b1c0(v1, 69, 0, 3000, 5);
        (void)(atomic_xchg32((uint64_t)&a1->f0x1d2c_32, v28));
        v27 = v28;
    }
L_b27:
    if (v17 != 0) {
        sub_14109b1c0(v1, 68, 0, f32_to_i64_trunc(as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(v6 + 248), v22 * 0.8f, v22 * 1.2f, 0xb963e630)) * 1000.0f), 5);
        (void)(atomic_xchg32((uint64_t)&a1->f0x1d2c_32, v27));
    }
    if ((uint8_t)v19 != 0) {
        if ((uint8_t)v4 != 0) {
            v29 = 0;
        } else if ((*(uint8_t *)(v5 + 62) & 8) == 0) {
            v29 = 0;
        } else {
            v30 = a1->f0x1d14_32;
            v31 = *(uint32_u *)&g_14abbef40;
            if (v30 != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e3f250(v30 + 0x7530, v31) == 0), 0)) {
                    v29 = (uint8_t)sub_144e3f250(v30 + 5000, v31);
                    goto L_b36;
                }
            }
            a1->f0x1d14_32 = v31;
            v29 = 0;
        }
    L_b36:
        v32 = f32_to_i64_trunc(as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(v6 + 248), v23 * 0.8f, v23 * 1.2f, 0x9e59aa5d)) * 1000.0f);
        v33 = v32;
        sub_14109b1c0(v1, 66, 0, v33, 5);
        if (__builtin_expect(!!(v29 == 0), 1)) {
            if ((uint8_t)sub_1400825f0(v6) == 0) {
                sub_141023060(v1, 0xcce3c130, 0, v32, 5);
            }
        } else {
            sub_14109b1c0(v1, 67, 0, v33, 5);
        }
        (void)(atomic_xchg32((uint64_t)&a1->f0x1d2c_32, v27));
    }
    if ((v24 | (uint8_t)v20) != 1) {
        return;
    }
    sub_14109b1c0(v1, 90, 0, f32_to_i64_trunc(as_f32((uint32_t)sub_1451e9e50(*(uint16_u *)(v6 + 248), v23 * 0.8f, v23 * 1.2f, 0xbe044bb)) * 1000.0f), 5);
    a1->f0x1d2c_32 = v27;
    return;
}

int8_t sub_140baa7a0(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14abbef40 - a1 < a2;
}

void sub_140baa7b0(struct s_140baa7b0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v8;
    struct s_140baa7b0_32 *v3;
    uint128_t v4, v5;

    v1 = a1->f0x9c_32;
    v2 = sub_1450bd950(v1);
    v3 = (struct s_140baa7b0_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 == 0 || v3 == NULL), 0)) {
        return;
    }
    v4 = sub_140baa2c0((void *)v3 + 5912);
    ((void * (*)(FD_ANYARGS))sub_140b162f0)(v3, 52,   &v5);
    if (__builtin_expect(!!(as_f32((uint32_t)v5) >= as_f32((uint32_t)v4)), 0)) {
        v6 = 0;
    } else {
        v7 = *(uint32_u *)&g_14abbef40;
        v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140baa870)(v3->f0x1718_64, 52)   + v7;
        v8 = ((uint64_t (*)(FD_ANYARGS))sub_144f3aef0)(a1->f0x9c_32, 52);
        if (v8 != 0) {
            sub_145478af0(v8 + 16, 30, *(uint32_u *)&g_14abbef40);
        }
    }
    v3->f0x1734_32 = v6;
    return;
}

int32_t sub_140baa870(struct s_140baa870_0 *a1)
{
    uint32_t v1;
    struct s_1413e8150_0 *v2;
    int32_t v3;

    if (a1 == NULL) {
        v1 = 3000;
    } else {
        v2 = (struct s_1413e8150_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 3000;
        } else {
            v3 = (uint32_t)sub_1413e8150(v2);
            if (v3 >= *(uint16_u *)&g_149250138) {
                v1 = 3000;
            } else {
                v1 = *(uint32_u *)(*(uint64_u *)&g_149250120 + ((uint64_t)(uint32_t)v3 << 2));
            }
        }
    }
    return v1;
}

int32_t sub_140baa8c0(struct s_140baa950_0 *a1, struct s_140baa8c0_1 *a2)
{
    uint64_t v1, v2;
    struct s_140baa8c0_32 *v3;
    struct s_1452dfd90_0 *v4;

    v1 = sub_142e829d0(a1, a2);
    v2 = sub_140baa950(a1, (uint32_t)v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    sub_142e84100(a1, a2);
    v3 = (struct s_140baa8c0_32 *)sub_14526f780(a2->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    if (v3->f0x1888_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v4 = (struct s_1452dfd90_0 *)v3->f0x1888_64;
        if (v4 != NULL) {
            sub_1452dfd90(v4, (void *)v3 + 6280);
        }
        v3->f0x1888_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    return v2;
}

int8_t sub_140baa950(struct s_140baa950_0 *a1, uint32_t a2)
{
    int32_t v1, v7, v8, v9;
    uint32_t v2, v10;
    uint64_t v3, v4;
    struct s_140baa950_32 *v5, *v6;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    v1 = a1->f0x1c98_32;
    if (v1 <= (int32_t)a2) {
        return 0;
    }
    v2 = v1 - 1;
    if (v2 <= a2) {
        v3 = v2;
    } else {
        v4 = a2;
        v5 = (void *)a1 + v4 * 40 + 5320;
        do {
            v6 = (void *)v5 + 40;
            sub_140baa9f0(v5, v6);
            v7 = (uint32_t)v4 + 1;
            v5->f0x1f_32 = v5->f0x47_32;
            v5->f0x18_64 = v5->f0x40_64;
            v8 = a1->f0x1c98_32 - 1;
            v5 = v6;
            v4 = (uint32_t)v7;
        } while (v8 > v7);
        v3 = (uint32_t)v8;
    }
    a1->f0x1c98_32 = v3;
    v9 = a1->f0x2b98_32;
    if (__builtin_expect(!!((uint32_t)v9 == a2), 0)) {
        v10 = 0xffffffff;
    } else {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v9 <= (int32_t)a2), 1)) {
            return v3;
        }
        v10 = v9 - 1;
    }
    a1->f0x2b98_32 = v10;
    return (v3 & 0xffffffffffffff00) | 1;
}
