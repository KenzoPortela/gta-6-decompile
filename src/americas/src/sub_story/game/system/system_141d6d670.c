#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6d670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_141234fa0.h"
#include "americas/src/sub_story/game/system/system_141921e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/animation/animation_143788540.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/audio/audio_145744a60.h"
#include "americas/src/sub_story/game/system/system_1458d14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f8e0.h"
#include "americas/src/sub_story/game/animation/animation_145b90b70.h"

void sub_141d6d670(struct s_141d6d670_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12)
{
    uint128_t v1, v6, v85, v86, v87, v88, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135;
    struct s_141d6d670_32 *v2;
    float v3, v7, v9, v10, v11, v14, v15, v17, v68, v70, v71, v83, v84, v89, v93;
    uint32_t v4, v19, v20, v22, v23, v24, v35, v42, v43, v44, v46, v47, v48, v51, v53, v54, v55, v63,
        v65, v66, v67, v72, v74, v75, v76, v90, v116, v117, v120, v121, v144, v152;
    struct s_141d6d670_33 *v5;
    struct s_141d6d670_34 *v8;
    uint64_t v12, v13, v25, v27, v28, v32, v36, v37, v38, v40, v57, v80, v81, v118, v138, v139, v141,
        v146, v150;
    int64_t v16;
    struct s_141d6d670_35 *v18;
    void *v21, *v29, *v33, *v49, *v56, *v69, *v77, *v122;
    struct s_141d6d670_38 *v26;
    uint8_t v30, v79;
    struct s_141d6d670_39 *v31;
    bool v34, v82, v140, v145;
    struct s_145b8f8e0_1 *v39;
    struct s_141d6d670_46 *v41;
    struct s_141d6d670_40 *v45;
    struct s_141d6d670_41 *v50;
    struct s_141d6d670_42 *v52;
    struct s_141d6d670_43 *v58;
    struct s_141d6d670_44 *v59;
    uint16_t v60;
    struct s_141d6d670_45 *v61;
    struct s_141d6d670_52 *v62;
    struct s_141d6d670_53 *v64;
    struct s_141d6d670_49 *v73;
    struct s_141d6d670_47 *v78;
    v256_t v91, v142, v143, v149;
    struct s_141d6d670_54 *v92;
    struct s_141d6d670_50 *v119;
    struct s_1437886e0_1 *v136;
    struct s_141d6d670_51 *v137;
    struct s_141d6d670_36 *v147;
    struct s_141d6d670_37 *v148;
    struct s_14378bb10_1 *v151;
    uint8_t local_339[129];
    uint128_t local_2b8;
    uint8_t local_2a8[80];
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(uint128_t *)(a4 + 112);
    v2 = (struct s_141d6d670_32 *)a6;
    *(ptr_u *)&local_339[25] = a3;
    *(ptr_u *)&local_339[41] = a4;
    local_1c8 = v1;
    sub_144dc3790(&local_1c8, &local_228);
    if (v2 == NULL) {
        v3 = as_f32(a12);
        v4 = 2;
    } else {
        v3 = as_f32(v2->f0x8_32);
        v4 = v2->f0x10_32;
    }
    v5 = *(ptr_u *)&local_339[25];
    v6 = *(uint128_t *)((void *)v5 + 112);
    *(uint64_u *)&local_339[97] = *(uint64_u *)&g_14ab56e38;
    local_1d8 = v6;
    sub_144dc3790(&local_1d8, local_218);
    v7 = *(float_u *)&local_218[8];
    v8 = (struct s_141d6d670_34 *)sub_144e63cf0(v5->f0x20_64, v5->f0x9c_32);
    if ((int32_t)a1->f0x58_32 < 1) {
        *(uint64_u *)a2 = 0;
    } else {
        v9 = as_f32(a7);
        v10 = v7 - v8->f0x28_f32;
        v11 = as_f32(a9);
        v12 = a5;
        v13 = *(uint64_u *)&local_339[41];
        v14 = v3 * v3;
        *(uint32_u *)&local_339[77] = v4;
        *(ptr_u *)&local_339[113] = a2;
        *(uint64_u *)&local_339[57] = 0;
        *(uint32_u *)&local_339[53] = 0;
        *(uint64_u *)&local_339[81] = 0;
        *(ptr_u *)&local_339[65] = a1;
        *(uint64_u *)&local_339[89] = v13 + 112;
        *(uint64_u *)&local_339[105] = v12 == 0 ? v12 : v12 + 16;
        v15 = v9 * v9;
        v16 = 0;
        v17 = 0.0f;
        do {
            v18 = *(ptr_u *)((void *)a1 + (v16 << 3) + 24);
            *(uint64_u *)&local_339[121] = v16;
            if (v18 == NULL) goto continue_b14;
            v19 = ((uint32_t (*)(FD_ANYARGS))VCALL(v18, 10))(v18);
            if (!((*(uint32_u *)(a8 + ((uint64_t)(v19 >> 5) << 2)) >> (v19 & 0x1f)) & 1)) goto continue_b14;
            v20 = v18->f0x20_32;
            v21 = (void *)v18->f0x28_64;
            v22 = v20 << 4;
            if (v22 == 0) {
                v23 = 0;
            } else {
                v23 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 3088 + (v23 & 0xf)))) break;
                    v24 = v23 + 1;
                    if (v22 == v24) {
                        v23 = v22;
                        break;
                    }
                    v23 = v24;
                }
            }
            v25 = (uint64_t)(v23 >> 4) * 3088 + (v23 & 0xf) * 192;
            if (v25 == (uint64_t)(v20 & 0xfffffff) * 3088) goto continue_b14;
            *(ptr_u *)&local_339[1] = v18;
            v26 = v21 + (v25 + 16);
            v27 = 0;
            do {
                if ((uint8_t)sub_145311e80((void *)v26 + 112) != 0) {
                    v28 = *(uint64_u *)&local_339[41];
                    *(ptr_u *)&local_339[17] = (void *)v26 + 16;
                    if (v12 == 0) {
                        *(uint8_t *)local_339 = 0;
                        v29 = (void *)v26 + 16;
                        v30 = 1;
                        v31 = NULL;
                    } else {
                        v31 = *(ptr_u *)(v12 + 240);
                        if (v31 == NULL) {
                            *(uint8_t *)local_339 = 0;
                            v29 = (void *)v26 + 16;
                            v30 = 1;
                            v31 = NULL;
                        } else {
                            if (v31->f0x160_64 == v28) {
                                *(uint8_t *)local_339 = 0;
                            } else {
                                v32 = v31->f0x2d8_64;
                                *(uint8_t *)local_339 = 0;
                                if (v32 != v28) {
                                    v29 = (void *)v26 + 16;
                                    v30 = 1;
                                    v31 = NULL;
                                    goto L_b25;
                                }
                                v31 = (void *)v31 + 376;
                            }
                            if ((uint8_t)sub_141235800(v31->f0x150_32, v31->f0x158_64, v26->f0x10_32, local_339) != 0) goto L_b26;
                            v29 = *(ptr_u *)&local_339[17];
                            v28 = *(uint64_u *)&local_339[41];
                            v30 = 0;
                        }
                    }
                L_b25:
                    v33 = *(ptr_u *)&local_339[1];
                    v34 = ((uint32_t (*)(FD_ANYARGS))VCALL(v33, 11))(v33, v29, v28)   == 0;
                    *(uint8_t *)local_339 = v34;
                    v12 = a5;
                    if (v30 == 0) {
                        sub_145744a60(v31, *(uint64_u *)&local_339[17], v34);
                    }
                L_b26:
                    if (*(uint8_t *)local_339 == 1) {
                        v35 = v26->f0x14_32;
                        v18 = *(ptr_u *)&local_339[1];
                        if (v35 <= 63) {
                            v36 = (uint64_t)1 << ((uint8_t)v35 & 0x3f);
                            v37 = v36 & v27;
                            v27 = (v37 == 0 ? v36 : 0) | v27;
                            if (v37 != 0) goto L_b33;
                        }
                        v38 = VCALL(v18, 10)(v18);
                        if (a11 == 0 || (uint32_t)v38 != 3) {
                            v39 = *(ptr_u *)&local_339[17];
                            if ((uint32_t)v38 != 3) {
                                v40 = 0;
                                v41 = NULL;
                                goto L_b71;
                            }
                            v42 = v26->f0xb8_32;
                            if (v42 == 0x1ffff) {
                                v18 = *(ptr_u *)&local_339[1];
                                v40 = 0;
                                v41 = NULL;
                                goto L_b71;
                            }
                            v43 = v42;
                        } else {
                            v44 = v26->f0xb8_32;
                            if (v44 == 0x1ffff) goto L_b32;
                            v45 = *(ptr_u *)&g_14ab7f648;
                            v46 = v44 & 0x1ffff;
                            v47 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2));
                            if ((v47 ^ v44) > 0x1ffff) goto L_b32;
                            v48 = v45->f0x30_32;
                            if ((v47 & v48) != v48) goto L_b32;
                            v49 = (void *)v45->f0x0_64;
                            if (v49 == NULL) goto L_b32;
                            v50 = (struct s_141d6d670_41 *)sub_144f1b9b0(*(uint16_u *)(v49 + v46 * v45->f0x8_32 + 76));
                            if (v50 == NULL) {
                                v51 = 0;
                            } else {
                                v51 = v50->f0x8_32;
                            }
                            if (v51 != a11) goto L_b32;
                            v43 = v44;
                            v39 = *(ptr_u *)&local_339[17];
                        }
                        v52 = *(ptr_u *)&g_14ab7f648;
                        *(uint64_u *)&local_339[9] = v27;
                        v53 = v43 & 0x1ffff;
                        v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
                        if ((v54 ^ v43) <= 0x1ffff) {
                            v55 = v52->f0x30_32;
                            if ((v54 & v55) == v55) {
                                v56 = (void *)v52->f0x0_64;
                                if (v56 != NULL) {
                                    v57 = v53 * v52->f0x8_32;
                                    v58 = *(ptr_u *)&local_339[65];
                                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14378b930)(v58->f0x68_32, v58->f0x70_64, v43, 255)   != 0) {
                                        v59 = (struct s_141d6d670_44 *)a6;
                                        if (v59 == NULL || (v59->f0x31_8 & 1) == 0) {
                                            v12 = a5;
                                            v18 = *(ptr_u *)&local_339[1];
                                            v27 = *(uint64_u *)&local_339[9];
                                            goto L_b33;
                                        }
                                    }
                                    v60 = *(uint16_u *)(v56 + v57 + 76);
                                    if ((uint8_t)sub_1433e2c10(v60) == 0) {
                                        v18 = *(ptr_u *)&local_339[1];
                                        v27 = *(uint64_u *)&local_339[9];
                                        v39 = *(ptr_u *)&local_339[17];
                                        v12 = a5;
                                        v40 = 0;
                                        v41 = NULL;
                                        goto L_b71;
                                    }
                                    v61 = (struct s_141d6d670_45 *)sub_144f1b9b0(v60);
                                    if (v61 == NULL) {
                                        v40 = 0;
                                    } else {
                                        v40 = (__clobbered_r10 & 0xffffffffffffff00) | ((v61->f0x32_8 & 0x20) >> 5);
                                    }
                                    v62 = (struct s_141d6d670_52 *)a6;
                                    v12 = a5;
                                    v18 = *(ptr_u *)&local_339[1];
                                    v27 = *(uint64_u *)&local_339[9];
                                    v39 = *(ptr_u *)&local_339[17];
                                    if (v62 == NULL) {
                                        v41 = NULL;
                                        goto L_b71;
                                    }
                                    if ((v62->f0x30_8 & 8) == 0) {
                                        v41 = NULL;
                                        goto L_b71;
                                    }
                                    if (v61->f0xe8_8 != 1) goto L_b33;
                                    v63 = v26->f0xb8_32;
                                    if (v63 != 0x1ffff) {
                                        v64 = *(ptr_u *)&g_14ab7f648;
                                        *(uint64_u *)&local_339[33] = v40;
                                        v65 = v63 & 0x1ffff;
                                        v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v65 << 2));
                                        if ((v63 ^ v66) > 0x1ffff) {
                                            v40 = *(uint64_u *)&local_339[33];
                                            v41 = NULL;
                                        } else {
                                            v67 = v64->f0x30_32;
                                            v40 = *(uint64_u *)&local_339[33];
                                            if ((v66 & v67) != v67) {
                                                v41 = NULL;
                                                v68 = v61->f0xf4_f32;
                                                v17 = v68 * v68;
                                                goto L_b71;
                                            }
                                            v69 = (void *)v64->f0x0_64;
                                            if (v69 != NULL) {
                                                v41 = v69 + v65 * v64->f0x8_32;
                                                if ((*(uint8_t *)((void *)v41 + 94) & 1) != 0) goto L_b33;
                                                v70 = v61->f0xf4_f32;
                                                v17 = v70 * v70;
                                                goto L_b71;
                                            }
                                            v41 = NULL;
                                        }
                                    } else {
                                        v41 = NULL;
                                    }
                                    v71 = v61->f0xf4_f32;
                                    v17 = v71 * v71;
                                    goto L_b71;
                                }
                                v12 = a5;
                            }
                        }
                        v41 = NULL;
                        v40 = 0;
                        v18 = *(ptr_u *)&local_339[1];
                        v27 = *(uint64_u *)&local_339[9];
                    L_b71:
                        if (*(uint8_t *)&g_148fe3aa0 == 1) {
                            if (v41 == NULL) {
                                v72 = v26->f0xb8_32;
                                if (v72 == 0x1ffff) goto L_b79;
                                v73 = *(ptr_u *)&g_14ab7f648;
                                v74 = v72 & 0x1ffff;
                                v75 = *(uint32_u *)(v73->f0x28_64 + ((uint64_t)v74 << 2));
                                if ((v72 ^ v75) > 0x1ffff) goto L_b79;
                                v76 = v73->f0x30_32;
                                if ((v75 & v76) != v76) goto L_b79;
                                v77 = (void *)v73->f0x0_64;
                                if (v77 == NULL) goto L_b79;
                                v41 = v77 + v74 * v73->f0x8_32;
                            }
                            if (*(uint64_u *)&local_339[97] == *(uint64_u *)&local_339[25]) {
                                if ((v41->f0x50_32 & 0x100) != 0) goto L_b33;
                            }
                            if (*(uint64_u *)&local_339[97] != *(uint64_u *)&local_339[25]) {
                                if ((v41->f0x58_32 & 0x200) != 0) goto L_b33;
                            }
                        }
                    L_b79:
                        v78 = (struct s_141d6d670_47 *)a6;
                        *(uint64_u *)&local_339[33] = v40;
                        if (v78 == NULL || (v78->f0x30_8 & 8) == 0 || v26->f0x18_32 == 3) {
                            *(uint64_u *)&local_339[9] = v27;
                            v79 = 0;
                        } else {
                            if ((uint8_t)sub_144da28f0(*(uint32_u *)(*(uint64_u *)&local_339[25] + 156)) == 0) goto L_b33;
                            v39 = *(ptr_u *)&local_339[17];
                            *(uint64_u *)&local_339[9] = v27;
                            v79 = 1;
                        }
                        v80 = a6;
                        v81 = *(uint64_u *)&local_339[25];
                        local_238 = *(uint128_t *)*(uint64_u *)&local_339[89];
                        sub_145b8f8e0(local_1a8, v39, &local_238, v80, v81, local_168);
                        if ((uint8_t)sub_141921e10(local_1a8) == 0) {
                            v18 = *(ptr_u *)&local_339[1];
                            v27 = *(uint64_u *)&local_339[9];
                            goto L_b33;
                        }
                        v82 = v26->f0x18_32 != 4;
                        if (!v82) {
                            if ((uint8_t)sub_141921e10(local_168) == 0) {
                                v18 = *(ptr_u *)&local_339[1];
                                v27 = *(uint64_u *)&local_339[9];
                                goto L_b33;
                            }
                        }
                        if (v79 != 0) {
                            v83 = *(float_u *)&g_148fe3a9c;
                            v84 = v83 * v83;
                        } else {
                            v84 = v14;
                        }
                        v85 = *(uint128_t *)&local_1a8[48];
                        v18 = *(ptr_u *)&local_339[1];
                        v86 = v_fsub32x4(local_228, v85);
                        v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        v89 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7)));
                        if (v89 > v84) {
                            v27 = *(uint64_u *)&local_339[9];
                            goto L_b33;
                        }
                        if (!(v17 > 0.0f)) {
                            if (v15 > v89) {
                                v27 = *(uint64_u *)&local_339[9];
                                goto L_b33;
                            }
                        } else if (v17 > v89) {
                            v27 = *(uint64_u *)&local_339[9];
                            goto L_b33;
                        }
                        v90 = *(uint32_u *)a10;
                        if (v90 != 0) {
                            v91 = *(v256_u *)local_1a8;
                            v92 = (struct s_141d6d670_54 *)a6;
                            *(v256_u *)&local_2a8[32] = *(v256_u *)&local_1a8[32];
                            *(v256_u *)local_2a8 = v91;
                            if (v92 != NULL) {
                                v93 = v92->f0xc_f32;
                                v94 = (uint128_t)as_u32(-0.017453292f * v93);
                                v95 = (uint128_t)as_u32(v93 * -0.01111111f);
                                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                                v97 = v_ftosi_rtz32x4(v_fadd32x4(v96, (v96 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                                v98 = v_sitof32x4(v97);
                                *(uint64_u *)&local_2a8[64] = 0x100000001;
                                *(uint64_u *)&local_2a8[72] = 0x100000001;
                                v99 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v98, v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v94, v94, 0, 0, 0, 0)));
                                v100 = v_fmul32x4(v99, v99);
                                v101 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v102 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
                                v103 = v97 & *(uint128_u *)&local_2a8[64];
                                v104 = v_select32x4(v_eq32x4(v103, 0), v102, v101);
                                v105 = v_select32x4(v_sub32x4(0, v103), v102, v101);
                                v106 = *(uint128_t *)&local_2a8[16];
                                v107 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v97, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000)), v106);
                                v108 = v_fmul32x4(v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000)), v106);
                                v109 = v_shuffle32x4(v107, v107, 1, 0, 7, 7);
                                v110 = v_fsub32x4(v109, v108);
                                v111 = v_fadd32x4(v108, v109);
                                v112 = v_shuffle32x4(v_shuffle32x4(v110, v111, 0, 4, 1, 5), v_shuffle32x4(v106, v111, 2, 1, 5, 7), 2, 1, 4, 6);
                                v113 = v_shuffle32x4(v_shuffle32x4(0, v111, 4, 1, 2, 3), v_shuffle32x4(v110, v110, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                                *(uint128_t *)local_2a8 = v113;
                                *(uint128_t *)&local_2a8[16] = v112;
                                if ((v92->f0x30_8 & 0x10) != 0) {
                                    *(uint128_t *)&local_2a8[16] = v112 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    *(uint128_t *)local_2a8 = v113 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                            }
                            v114 = sub_14378b9e0(local_2a8);
                            if ((uint8_t)sub_1458d14b0(*(uint64_u *)&local_339[25], v114, v90, 1) == 0) {
                                v18 = *(ptr_u *)&local_339[1];
                                v27 = *(uint64_u *)&local_339[9];
                                goto L_b33;
                            }
                        }
                        v27 = *(uint64_u *)&local_339[9];
                        if (!v82) {
                            v115 = v26->f0x30_32;
                            local_248 = *(uint128_t *)((void *)v26 + 32);
                            v116 = *(uint32_u *)&local_339[77];
                            if ((uint8_t)sub_14378b830(v10, &local_248, v116, v115) == 0) goto L_b32;
                            if (v116 == 0) {
                                v117 = v26->f0x98_32;
                                v118 = (uint64_t)v117 & 0x1ffff;
                                if (v118 != 0x1ffff) {
                                    v119 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v117 >> 17) & 0x1f) << 3));
                                    if (v119 != NULL) {
                                        v120 = *(uint32_u *)(v119->f0x28_64 + (v118 << 2));
                                        if (((v120 >> 17) & 0x3ff) == v117 >> 22) {
                                            v121 = v119->f0x30_32;
                                            if ((v120 & v121) == v121) {
                                                v122 = (void *)v119->f0x0_64;
                                                if (v122 != NULL && ((uint32_t)28 >> (*(uint32_u *)(v122 + (uint32_t)v118 * v119->f0x8_32 + 48) & 0x1f)) & 1) goto L_b32;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        local_258 = *(uint128_t *)*(uint64_u *)&local_339[89];
                        sub_144dc3790(&local_258, local_1b8);
                        sub_145b90b70(a6, local_2a8, &local_2b8, *(uint64_u *)&local_339[25], local_1b8);
                        v123 = v_shuffle32x4(0, local_2b8, 4, 5, 2, 7);
                        v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                        v127 = rsqrtps(v126);
                        v128 = v_fcmp_olt32x4(0, v126) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), v123);
                        v129 = v_fsub32x4(v85, *(uint128_u *)local_2a8);
                        local_2b8 = v128;
                        v130 = v_shuffle32x4(v129, 0, 0, 1, 6, 3);
                        v131 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                        v134 = rsqrtps(v133);
                        v135 = v_fmul32x4(v_fcmp_olt32x4(0, v133) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), v129), v128);
                        if (!(v11 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))))) {
                            v136 = *(ptr_u *)&local_339[57];
                            v137 = (struct s_141d6d670_51 *)a6;
                            if (v136 == NULL) {
                                v138 = *(uint64_u *)&local_339[17];
                                if (v137 != NULL && (v137->f0x30_8 & 8) != 0) {
                                    v18 = *(ptr_u *)&local_339[1];
                                    v139 = *(uint64_u *)&local_339[33];
                                    goto L_b143;
                                }
                                v140 = v26->f0x18_32 == 4;
                                v18 = *(ptr_u *)&local_339[1];
                            } else {
                                v141 = sub_14378ba70(*(uint64_u *)&local_339[65], *(uint64_u *)&local_339[17], v136, *(uint64_u *)&local_339[25], *(uint64_u *)&local_339[41], *(uint64_u *)&local_339[105], v137);
                                v18 = *(ptr_u *)&local_339[1];
                                if ((int32_t)v141 < 0) goto L_b33;
                                v137 = (struct s_141d6d670_51 *)a6;
                                v138 = *(uint64_u *)&local_339[17];
                                if (v137 != NULL && (v137->f0x30_8 & 8) != 0) {
                                    v139 = *(uint64_u *)&local_339[33];
                                    goto L_b143;
                                }
                                v140 = v26->f0x18_32 == 4;
                            }
                            v139 = ((uint64_t)v137 & 0xffffffffffffff00) | 1;
                            if (!v140) {
                                v139 = *(uint64_u *)&local_339[33];
                            }
                        L_b143:
                            v142 = *(v256_u *)local_168;
                            v143 = *(v256_u *)&local_168[32];
                            *(uint64_u *)&local_339[81] = v139;
                            *(uint64_u *)&local_339[57] = v138;
                            *(v256_u *)&local_218[32] = v143;
                            *(v256_u *)local_218 = v142;
                            *(uint32_u *)&local_339[53] = v26->f0x0_32;
                            goto L_b33;
                        }
                    }
                L_b32:
                    v18 = *(ptr_u *)&local_339[1];
                }
            L_b33:
                if (v23 == v22) {
                    v144 = v22;
                    goto continue_b41;
                }
                v144 = v23 + 1;
                for (;;) {
                    v145 = v144 == v22;
                    if (v144 >= v22) {
                        if (v145) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v144 >> 4) * 3088 + (v144 & 0xf)))) goto continue_b41;
                    v144 = v144 + 1;
                }
                v144 = v22;
            continue_b41:
                v146 = (v144 & 0xf) * 192 + ((uint64_t)(v144 >> 4) * 3088 + (uint64_t)v21);
                v26 = (struct s_141d6d670_38 *)(v146 + 16);
                v23 = v144;
            } while (v146 != (uint64_t)(v18->f0x20_32 & 0xfffffff) * 3088 + v18->f0x28_64);
        continue_b14:
            a1 = *(ptr_u *)&local_339[65];
            v16 = *(uint64_u *)&local_339[121] + 1;
        } while (v16 < (int32_t)a1->f0x58_32);
        v147 = *(ptr_u *)&local_339[113];
        v148 = *(ptr_u *)&local_339[57];
        v147->f0x0_64 = 0;
        if (v148 != NULL) {
            if ((*(uint8_t *)&local_339[81] & 1) != 0) {
                v149 = *(v256_u *)local_218;
                v150 = *(uint64_u *)&local_339[25];
                v151 = *(ptr_u *)&local_339[41];
                *(v256_u *)&local_128[32] = *(v256_u *)&local_218[32];
                *(v256_u *)local_128 = v149;
                if ((uint8_t)sub_14378bb10(v150, v151, local_128) == 0) {
                    return;
                }
            }
            v152 = *(uint32_u *)&local_339[53];
            v147->f0x0_32 = v148->f0x8_32;
            v147->f0x4_32 = v152;
        }
    }
    return;
}
