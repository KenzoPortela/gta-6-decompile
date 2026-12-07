#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057720.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/streaming/streaming_140606ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/renderer/renderer_1411187a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/task/ai_1426722d0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/network/network_14404a2a0.h"
#include "americas/src/sub_story/game/network/network_14404ad70.h"
#include "americas/src/sub_story/game/scene/scene_14411b670.h"
#include "americas/src/sub_story/game/scene/scene_14411b700.h"
#include "americas/src/sub_story/game/vfx/vfx_14411b740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145335c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e9e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54040.h"

void sub_14411b9b0(uint64_t a1, void *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint128_t xmm11;
    struct s_14411b9b0_32 *v1;
    struct s_14411b9b0_33 *v2;
    struct s_14411b9b0_34 *v3;
    struct s_14411b9b0_38 *v4, *v16;
    uint64_t v5, v6, v7, v8, v10, v11, v13, v14, v25, v31, v32, v39, v45, v51, v68, v81, v83, v90, v104,
        v114;
    uint8_t v9, v18, v19, v42, v43, v74, v94, v102, v103;
    struct s_14411b9b0_39 *v12;
    void *v15, *v24, *v26, *v27, *v34, *v44, *v46, *v48, *v69, *v70, *v71, *v72, *v84, *v86, *v87, *v88,
        *v89, *v113, *v115, *v116, *v117, *v121, *v126, *v127;
    uint32_t v17, v22, v23, v29, v30, v38, v40, v41, v50, v75, v76, v82, v91, v95, v96, v101, v108, v110,
        v112, v118, v123, v124;
    struct s_14411b9b0_40 *v20;
    struct s_14411b9b0_42 *v21;
    struct s_14411b9b0_44 *v28;
    uint128_t v33, v47, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v85, v119;
    uint16_t v35, v122;
    struct s_14411b9b0_45 *v36;
    struct s_14411b9b0_36 *v37, *v125;
    float v49;
    struct s_145302dc0_1 *v73;
    struct s_1450cb0e0_0 *v77;
    struct s_1450cb0e0_0 *v78;
    struct s_1450cb0e0_0 *v79;
    struct s_1450cb0e0_0 *v80;
    struct s_14411b9b0_48 *v92;
    struct s_145302dc0_1 *v93;
    struct s_1450cb0e0_0 *v97;
    struct s_1450cb0e0_0 *v98;
    struct s_1450cb0e0_0 *v99;
    struct s_1450cb0e0_0 *v100;
    struct s_14411b9b0_50 *v105;
    bool v106;
    struct s_14411b9b0_53 *v107;
    struct s_14411b9b0_55 *v109;
    struct s_14411b9b0_57 *v111;
    struct s_14411b9b0_35 *v120;
    uint8_t local_3cd;
    uint8_t local_3cc;
    uint8_t local_3cb[2];
    uint8_t local_3c9[69];
    uint8_t local_384[44];
    uint8_t local_358[12];
    uint8_t local_348[32];
    uint8_t local_328[80];
    uint8_t local_2d8[32];
    uint8_t local_2b8[36];
    uint8_t local_294[24];
    uint8_t local_27c[93];
    uint8_t local_21e[62];
    uint8_t local_1e0[12];
    uint8_t local_1cc[4];
    uint8_t local_1c8[64];
    uint8_t local_180[8];
    uint32_t local_178;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14411b9b0_32 *)a7;
    v2 = (struct s_14411b9b0_33 *)a6;
    *(uint64_u *)&local_3c9[25] = a3;
    v3 = (struct s_14411b9b0_34 *)sub_145310cd0(a1);
    if (a4 == 0) {
        v4 = (struct s_14411b9b0_38 *)v3->f0x20_64;
        if (v4 == NULL) {
            return;
        }
        if ((v4->f0x84_8 & 8) == 0) {
            return;
        }
        v5 = sub_14526d350(v3, 2);
        v6 = (uint32_t)v5;
        if ((uint8_t)sub_141763920(v3, 3) == 0) {
            v7 = sub_141763920(v3, 0);
            v8 = sub_141749210(v3->f0x20_64, 1);
            if (((uint8_t)v5 | (uint8_t)v7 | (uint8_t)v8) != 1) {
                return;
            }
            v9 = v8;
            v10 = (uint32_t)v7;
        } else {
            v9 = (uint8_t)sub_141749210(v3->f0x20_64, 1);
            v10 = (rbp & 0xffffffffffffff00) | 1;
        }
        v11 = a5;
        sub_14552e9e0(v11, local_3cb, &local_3cc);
        if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            sub_140302820(local_348, v11);
            v12 = *(ptr_u *)&g_14abbf348;
            v13 = (uint32_t)v11 >> 16;
            *(uint64_u *)&local_3c9[1] = *(uint32_u *)local_348;
            v14 = v12->f0x28_64 + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(v11 >> 16)) {
                v2 = (struct s_14411b9b0_33 *)a6;
                *(uint64_u *)&local_3c9[17] = 0;
            } else {
                v2 = (struct s_14411b9b0_33 *)a6;
                v15 = *(ptr_u *)v14;
                if (v15 == NULL) {
                    *(uint64_u *)&local_3c9[17] = 0;
                } else {
                    *(uint64_u *)&local_3c9[17] = ((uint8_t (*)(FD_ANYARGS))VCALL(v15, 22))(v15, v13, v12)   != 0 ? (uint64_t)v15 : 0;
                }
            }
        } else {
            *(uint64_u *)&local_3c9[1] = 0;
            *(uint64_u *)&local_3c9[17] = 0;
        }
        *(ptr_u *)&local_3c9[33] = a2;
        *(uint8_t *)&local_3cb[1] = v5;
        if (v9 != 0) {
            v16 = (struct s_14411b9b0_38 *)v3->f0x20_64;
            local_3cd = v10;
            sub_14411b700(local_180, v16);
            v17 = local_178;
            *(uint64_u *)&local_3c9[9] = v17;
            if (v17 != 0) {
                v18 = local_3cc & 1;
                v19 = *(uint8_t *)local_3cb & 1;
                v6 = (v6 & 0xffffffffffffff00) | v19;
                *(uint64_u *)&local_3c9[49] = *(uint64_u *)local_180;
                v10 = 0;
                do {
                    v20 = *(ptr_u *)(*(uint64_u *)&local_3c9[49] + (v10 << 3));
                    if (v2->f0x118_16 != 0) {
                        v21 = *(ptr_u *)*(uint64_u *)(a6 + 272);
                        if (v21 != NULL) {
                            v22 = *(uint32_u *)(v21->f0x10_64 + 28);
                            if (v22 == 12) {
                                if ((v20->f0x21_8 & 1) == 0) goto continue_b38;
                            } else if (v22 == 5) {
                                if ((int8_t)v20->f0x20_8 > -1) goto continue_b38;
                            }
                        }
                    }
                    if (v20->f0x8_32 != 1) goto continue_b38;
                    v23 = v20->f0x14_32;
                    if (v23 == 0) goto continue_b38;
                    v24 = (void *)v20->f0x18_64;
                    v25 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 5);
                    do {
                        v26 = v24 + 36;
                        sub_140057720(*(uint64_u *)&local_3c9[17], *(uint32_u *)v26, local_1c8, local_1e0);
                        if ((uint8_t)sub_14404a2a0((__clobbered_rcx & 0xffffffffffffff00) | v20->f0x20_8, v3, *(uint64_u *)&local_3c9[1], *(uint32_u *)v26, v19, v18, 0.0f >= *(float_u *)local_1c8) != 0) {
                            v27 = *(ptr_u *)&local_3c9[33];
                            *(ptr_u *)local_348 = v3;
                            *(ptr_u *)&local_348[8] = v20;
                            *(ptr_u *)&local_348[16] = v24;
                            *(uint128_t *)local_328 = *(uint128_t *)v27;
                            *(uint32_u *)&local_328[16] = *(uint64_u *)&local_3c9[1];
                            sub_1433846b0(local_348);
                        }
                        v24 = v24 + 48;
                        v25 = v25 - 48;
                    } while (v25 != 0);
                continue_b38:
                    v2 = (struct s_14411b9b0_33 *)a6;
                    v10 = v10 + 1;
                } while (v10 != *(uint64_u *)&local_3c9[9]);
            }
            v10 = (v10 & 0xffffffffffffff00) | local_3cd;
            v11 = a5;
            a2 = *(ptr_u *)&local_3c9[33];
            v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)&local_3cb[1];
        }
        if ((uint8_t)v10 != 0) {
            v28 = (struct s_14411b9b0_44 *)a8;
            if (v28 != NULL && v28->f0x30_8 == 3) {
                v29 = v28->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v29) == 0) {
                    if ((uint8_t)sub_144edb730(sub_144fa1860(v29), 12) == 0) goto L_b106;
                }
            }
            sub_145335c50(local_1e0, v3);
            v30 = *(uint32_u *)&local_1e0[8];
            *(uint64_u *)&local_21e[46] = v30;
            if (v30 == 0) {
                v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)&local_3cb[1];
            } else {
                v31 = *(uint64_u *)local_1e0;
                *(ptr_u *)&local_384[36] = local_2b8;
                *(ptr_u *)&local_384[28] = local_294;
                *(ptr_u *)&local_384[20] = &local_294[20];
                *(uint64_u *)&local_21e[38] = v31;
                *(ptr_u *)&local_384[4] = local_27c;
                *(ptr_u *)&local_384[12] = local_21e;
                *(uint32_u *)&local_3c9[61] = (uint32_t)v11 >> 16;
                *(uint64_u *)&local_21e[30] = (uint32_t)(uint16_t)v11 << 4;
                v32 = 0;
                v33 = v_eq32x4(xmm11, xmm11);
                do {
                    v34 = *(ptr_u *)&local_21e[38];
                    v35 = v2->f0x118_16;
                    *(uint64_u *)&local_21e[54] = v32;
                    v36 = *(ptr_u *)(v34 + (v32 << 3));
                    if (v35 != 0) {
                        v37 = *(ptr_u *)v2->f0x110_64;
                        if (v37 != NULL) {
                            v38 = *(uint32_u *)(v37->f0x10_64 + 28);
                            if (v38 == 12) {
                                if ((v36->f0x21_8 & 2) == 0) goto continue_b104;
                            } else if (v38 == 5 && (v36->f0x21_8 & 1) == 0) goto continue_b104;
                        }
                    }
                    v39 = sub_1452f71a0(v3->f0x9c_32);
                    if (v39 != 0) {
                        if ((((uint32_t)1 << (v3->f0x30_8 & 0x1f)) & 0x1c) != 0) {
                            if ((*(uint8_t *)(v39 + 16) & 1) != 0 || (*(uint8_t *)(v39 + 20) & 1) != 0) goto continue_b104;
                        }
                    }
                    v40 = v36->f0x0_32;
                    if (v40 == 0) goto continue_b104;
                    *(uint32_u *)&local_3c9[65] = (uint32_t)sub_140606ef0(v40);
                    v41 = v36->f0x14_32;
                    *(uint64_u *)&local_3c9[9] = v41;
                    if (v41 == 0) goto continue_b104;
                    v42 = local_3cc;
                    v43 = *(uint8_t *)local_3cb;
                    v44 = (void *)v36->f0x18_64;
                    *(uint64_u *)&local_3c9[9] = *(uint64_u *)&local_3c9[9] << 6;
                    *(uint8_t *)&local_3c9[49] = v42 & 1;
                    local_3cd = v43 & 1;
                    v45 = 0;
                    do {
                        v46 = v44 + v45;
                        v47 = *(uint128_t *)v46;
                        v48 = v46 + 36;
                        sub_140057720(*(uint64_u *)&local_3c9[17], *(uint32_u *)v48, local_384, local_1cc);
                        v49 = *(float_u *)local_384;
                        if ((uint8_t)sub_14404ad70((__clobbered_rcx & 0xffffffffffffff00) | v36->f0x20_8, v3, *(uint64_u *)&local_3c9[1], *(uint32_u *)v48, local_3cd, *(uint8_t *)&local_3c9[49], 0.0f >= v49) == 0) goto continue_b103;
                        if ((v36->f0x20_8 & 8) != 0) {
                            v6 = (uint32_t)*(uint64_u *)&local_3c9[1];
                        } else {
                            v6 = *(uint32_u *)(v46 + 32);
                        }
                        v50 = v36->f0x8_32;
                        if (v50 == 3) {
                            v51 = sub_140606ef0(v36->f0x0_32);
                            if ((v3->f0xb1_8 & 8) != 0) goto continue_b103;
                            sub_140057c80(local_1c8, v3, *(uint64_u *)&local_3c9[1], 0, 0);
                            v52 = *(uint128_t *)local_1c8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v52, 0)) & 7) == 0) goto continue_b103;
                            v53 = (uint32_t)v47;
                            v54 = v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)&local_1c8[48]);
                            v55 = *(uint128_t *)(v46 + 16);
                            v56 = *(uint32_u *)(v46 + 28);
                            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                            v58 = *(uint128_t *)&local_1c8[16];
                            v59 = *(uint128_t *)&local_1c8[32];
                            *(uint8_t *)local_3c9 = 1;
                            if (*(uint8_t *)(sub_140c65040((uint32_t)v51) + 132) == 0) {
                                VCALL(v3, 91)(v3, (uint32_t)v51, local_3c9);
                            }
                            v60 = v_fadd32x4(v55, v55);
                            v61 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
                            v62 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
                            v63 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
                            v64 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
                            v65 = v_fmuladd32x4(v_fneg32x4(v57), v64, v_fmul32x4(v61, v60));
                            v66 = v_fmuladd32x4(v_fneg32x4(v64), v62, v_fneg32x4(v_fmuladd32x4(v61, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v67 = (uint32_t)v_fmuladd32x4(v62, v60, v_fmul32x4(v57, v63));
                            v68 = sub_144d9c140(1, 2);
                            v69 = *(ptr_u *)&local_384[36];
                            *(uint16_u *)v68 = 256;
                            *(uint32_u *)local_348 = v51;
                            *(uint128_t *)&local_348[16] = v_fmuladd32x4(v59, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v54));
                            *(uint64_u *)&local_3c9[41] = v68;
                            *(uint128_u *)&local_328[12] = 0;
                            *(uint128_t *)local_328 = 0;
                            *(uint64_u *)&local_328[28] = 0x3f8000003f800000;
                            *(uint32_u *)&local_328[36] = 0;
                            *(uint64_u *)&local_328[40] = 0xbf800000bf800000;
                            *(uint64_u *)&local_328[48] = 0x100000000;
                            *(uint64_u *)&local_328[64] = 0;
                            *(uint64_u *)&local_328[72] = 0x3f800000;
                            *(uint32_u *)&local_2d8[16] = 0;
                            *(uint128_t *)local_2d8 = 0;
                            *(uint64_u *)&local_2d8[20] = 0xffffffff;
                            sub_141c58180(v69);
                            v70 = *(ptr_u *)&local_384[28];
                            v71 = *(ptr_u *)&local_384[20];
                            v72 = *(ptr_u *)&local_384[12];
                            v33 = v_eq32x4(v57, v57);
                            *(uint32_u *)&local_2b8[24] = 0xfffcffff;
                            *(uint32_u *)&local_2b8[32] = 0;
                            *(uint128_u *)v70 = v33;
                            *(v256_u *)(v71 + 52) = v256(0, 0, 0, 0);
                            *(v256_u *)(v71 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v71 = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_294[16] = 8;
                            *(uint64_u *)&local_27c[64] = 0x3f8000003f800000;
                            *(uint32_u *)&local_27c[72] = 0x3f800000;
                            *(uint64_u *)&local_27c[84] = 0;
                            *(uint8_t *)&local_27c[92] = 255;
                            *(uint128_u *)v72 = 0;
                            *(uint32_u *)&local_21e[18] = 0xffffffff;
                            *(uint128_t *)&local_328[64] = v_fmuladd32x4(v59, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                            sub_145302dc0(local_2d8, v3);
                            *(uint32_u *)&local_2d8[12] = v6;
                            *(uint32_u *)&local_2d8[16] = *(uint32_u *)v48;
                            sub_145302dc0(local_328, v3);
                            v73 = (struct s_145302dc0_1 *)a8;
                            *(uint32_u *)&local_2b8[24] = v3->f0xa0_32;
                            sub_145302dc0(&local_328[8], v73);
                            v74 = *(uint8_t *)local_3c9 ^ 1;
                            *(uint32_u *)&local_328[28] = *(uint32_u *)(v46 + 44);
                            *(uint8_t *)&local_21e[6] = v74;
                            if ((v36->f0x20_8 & 1) != 0) {
                                *(uint32_u *)&local_294[12] = *(uint32_u *)(v46 + 56);
                            }
                            *(uint64_u *)local_358 = *(uint64_u *)&local_3c9[41];
                            *(uint32_u *)&local_358[8] = 1;
                            sub_144e8f9c0(local_180, v3, local_358);
                            v75 = *(uint32_u *)&local_180[4];
                            v76 = *(uint32_u *)local_180;
                            if (((v76 > 8) | (v75 == 0)) == 0) {
                                memcpy(*(uint64_u *)&local_384[4], &local_178, (uint64_t)v75 << 3);
                            }
                            *(uint32_u *)&local_294[16] = v76;
                            *(uint32_u *)&local_294[20] = v75;
                            *(uint32_u *)&local_27c[64] = *(uint32_u *)(v46 + 40);
                            *(uint64_u *)&local_27c[68] = *(uint64_u *)(v46 + 48);
                            *(uint8_t *)&local_27c[76] = v36->f0x20_8 >> 7;
                            *(float_u *)&local_328[48] = v49;
                            sub_141c581a0(local_348, 0, 6);
                            *(uint64_u *)&local_294[16] = 8;
                            a2 = *(ptr_u *)&local_3c9[33];
                            v77 = *(ptr_u *)local_2d8;
                            if (v77 != NULL) {
                                sub_1450cb0e0(v77, local_2d8);
                            }
                            *(uint64_u *)local_2d8 = 0;
                            v78 = *(ptr_u *)&local_328[16];
                            if (v78 != NULL) {
                                sub_1450cb0e0(v78, &local_328[16]);
                            }
                            *(uint64_u *)&local_328[16] = 0;
                            v79 = *(ptr_u *)&local_328[8];
                            if (v79 != NULL) {
                                sub_1450cb0e0(v79, &local_328[8]);
                            }
                            *(uint64_u *)&local_328[8] = 0;
                            v80 = *(ptr_u *)local_328;
                            if (v80 != NULL) {
                                sub_1450cb0e0(v80, local_328);
                            }
                            v81 = *(uint64_u *)&local_3c9[41];
                            v6 = v75;
                        } else {
                            if (v50 != 0 || (v3->f0xb1_8 & 8) != 0) goto continue_b103;
                            v82 = *(uint32_u *)&local_3c9[65];
                            *(uint8_t *)local_358 = 1;
                            if (*(uint8_t *)(sub_140c65040(v82) + 132) == 0) {
                                VCALL(v3, 91)(v3, v82, local_358);
                            }
                            v83 = sub_144d9c140(1, 2);
                            *(uint16_u *)v83 = 256;
                            v84 = *(ptr_u *)&local_384[36];
                            *(uint64_u *)&local_3c9[41] = v83;
                            v85 = *(uint128_t *)a2;
                            *(uint32_u *)local_348 = v82;
                            *(uint128_t *)&local_348[16] = v85;
                            *(uint128_u *)&local_328[12] = 0;
                            *(uint128_t *)local_328 = 0;
                            *(uint64_u *)&local_328[28] = 0x3f8000003f800000;
                            *(uint32_u *)&local_328[36] = 0;
                            *(uint64_u *)&local_328[40] = 0xbf800000bf800000;
                            *(uint64_u *)&local_328[48] = 0x100000000;
                            *(uint64_u *)&local_328[64] = 0;
                            *(uint64_u *)&local_328[72] = 0x3f800000;
                            *(uint32_u *)&local_2d8[16] = 0;
                            *(uint128_t *)local_2d8 = 0;
                            *(uint64_u *)&local_2d8[20] = 0xffffffff;
                            sub_141c58180(v84);
                            v86 = *(ptr_u *)&local_384[28];
                            v87 = *(ptr_u *)&local_384[20];
                            v88 = *(ptr_u *)&local_384[12];
                            *(uint32_u *)&local_2b8[24] = 0xfffcffff;
                            *(uint32_u *)&local_2b8[32] = 0;
                            *(uint128_u *)v86 = v33;
                            *(v256_u *)(v87 + 52) = v256(0, 0, 0, 0);
                            *(v256_u *)(v87 + 32) = v256(0, 0, 0, 0);
                            *(v256_u *)v87 = v256(0, 0, 0, 0);
                            v89 = *(ptr_u *)&local_3c9[25];
                            *(uint32_u *)&local_294[16] = 8;
                            *(uint64_u *)&local_27c[64] = 0x3f8000003f800000;
                            *(uint32_u *)&local_27c[72] = 0x3f800000;
                            *(uint64_u *)&local_27c[84] = 0;
                            *(uint8_t *)&local_27c[92] = 255;
                            *(uint128_u *)v88 = 0;
                            *(uint32_u *)&local_21e[18] = 0xffffffff;
                            *(uint128_t *)&local_328[64] = *(uint128_t *)v89;
                            sub_145302dc0(local_2d8, v3);
                            v90 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + *(uint64_u *)&local_21e[30];
                            if (*(uint16_u *)(v90 + 8) != (uint16_t)*(uint32_u *)&local_3c9[61]) {
                                v91 = 0;
                            } else {
                                v92 = *(ptr_u *)v90;
                                if (v92 == NULL) {
                                    v91 = 0;
                                } else {
                                    v91 = v92->f0x10_32;
                                }
                            }
                            *(uint32_u *)&local_2d8[8] = v91;
                            *(uint32_u *)&local_2d8[12] = v6;
                            *(uint32_u *)&local_2d8[16] = *(uint32_u *)v48;
                            sub_145302dc0(local_328, v3);
                            v93 = (struct s_145302dc0_1 *)a8;
                            *(uint32_u *)&local_2b8[24] = v3->f0xa0_32;
                            sub_145302dc0(&local_328[8], v93);
                            a2 = *(ptr_u *)&local_3c9[33];
                            v81 = *(uint64_u *)&local_3c9[41];
                            v94 = *(uint8_t *)local_358 ^ 1;
                            *(uint32_u *)&local_328[28] = *(uint32_u *)(v46 + 44);
                            *(uint8_t *)&local_21e[6] = v94;
                            if ((v36->f0x20_8 & 1) != 0) {
                                *(uint32_u *)&local_294[12] = *(uint32_u *)(v46 + 56);
                            }
                            *(uint64_u *)local_1c8 = v81;
                            *(uint32_u *)&local_1c8[8] = 1;
                            sub_144e8f9c0(local_180, v3, local_1c8);
                            v95 = *(uint32_u *)&local_180[4];
                            v96 = *(uint32_u *)local_180;
                            if (((v96 > 8) | (v95 == 0)) == 0) {
                                memcpy(*(uint64_u *)&local_384[4], &local_178, (uint64_t)v95 << 3);
                            }
                            *(uint32_u *)&local_294[16] = v96;
                            *(uint32_u *)&local_294[20] = v95;
                            *(uint32_u *)&local_27c[64] = *(uint32_u *)(v46 + 40);
                            *(uint64_u *)&local_27c[68] = *(uint64_u *)(v46 + 48);
                            *(uint8_t *)&local_27c[76] = v36->f0x20_8 >> 7;
                            *(float_u *)&local_328[48] = v49;
                            sub_141c581a0(local_348, 0, 6);
                            *(uint64_u *)&local_294[16] = 8;
                            v97 = *(ptr_u *)local_2d8;
                            if (v97 != NULL) {
                                sub_1450cb0e0(v97, local_2d8);
                            }
                            *(uint64_u *)local_2d8 = 0;
                            v2 = (struct s_14411b9b0_33 *)a6;
                            v98 = *(ptr_u *)&local_328[16];
                            if (v98 != NULL) {
                                sub_1450cb0e0(v98, &local_328[16]);
                            }
                            *(uint64_u *)&local_328[16] = 0;
                            v99 = *(ptr_u *)&local_328[8];
                            if (v99 != NULL) {
                                sub_1450cb0e0(v99, &local_328[8]);
                            }
                            *(uint64_u *)&local_328[8] = 0;
                            v100 = *(ptr_u *)local_328;
                            if (v100 != NULL) {
                                sub_1450cb0e0(v100, local_328);
                            }
                            v6 = v95;
                        }
                        sub_144d9c130(v81);
                    continue_b103:
                        v45 = v45 + 64;
                    } while (*(uint64_u *)&local_3c9[9] != v45);
                continue_b104:
                    v32 = *(uint64_u *)&local_21e[54] + 1;
                } while (v32 != *(uint64_u *)&local_21e[46]);
                v6 = (v6 & 0xffffffffffffff00) | *(uint8_t *)&local_3cb[1];
            }
        }
    L_b106:
        if ((uint8_t)v6 == 0) {
            return;
        }
        sub_145335be0(local_180, v3);
        v101 = local_178;
        if (v101 == 0) {
            return;
        }
        v102 = local_3cc & 1;
        v103 = *(uint8_t *)local_3cb & 1;
        *(uint64_u *)&local_3c9[9] = *(uint64_u *)local_180;
        v104 = 0;
        do {
            v105 = *(ptr_u *)(*(uint64_u *)&local_3c9[9] + (v104 << 3));
            v106 = *(uint16_u *)(a6 + 280) == 0;
            if (!v106) {
                v107 = *(ptr_u *)*(uint64_u *)(a6 + 272);
                if (v107 != NULL) {
                    v108 = *(uint32_u *)(v107->f0x10_64 + 28);
                    if (v108 == 12) {
                        if ((v105->f0x39_8 & 8) == 0) goto continue_b129;
                    } else if (v108 == 5 && (v105->f0x39_8 & 4) == 0) goto continue_b129;
                }
            }
            if (v105->f0xc_32 != 2) goto continue_b129;
            v109 = (struct s_14411b9b0_55 *)a7;
            if (v109 == NULL) {
                v110 = 0;
            } else {
                v110 = v109->f0x70_32;
                if (!v106) {
                    v111 = *(ptr_u *)*(uint64_u *)(a6 + 272);
                    if (v111 != NULL) {
                        if ((*(uint32_u *)(v111->f0x10_64 + 28) & 0xfffffffe) == 2) {
                            v110 = v109->f0x74_32;
                        }
                    }
                }
            }
            v112 = v105->f0x2c_32;
            if (v112 == 0) goto continue_b129;
            v113 = (void *)v105->f0x30_64;
            v114 = (uint64_t)v112 << 6;
            do {
                v115 = v113 + 36;
                sub_140057720(*(uint64_u *)&local_3c9[17], *(uint32_u *)v115, local_1c8, local_1e0);
                if ((uint8_t)sub_141749250((__clobbered_rcx & 0xffffffffffffff00) | v105->f0x38_8, v3, *(uint64_u *)&local_3c9[1], *(uint32_u *)v115, v103, v102, 0.0f >= *(float_u *)local_1c8, 0) != 0) {
                    v116 = *(ptr_u *)&local_3c9[33];
                    *(ptr_u *)local_348 = v3;
                    *(uint64_u *)&local_348[24] = 0;
                    *(ptr_u *)&local_348[8] = v105;
                    *(ptr_u *)&local_348[16] = v113;
                    v117 = *(ptr_u *)&local_3c9[25];
                    *(uint128_t *)local_2d8 = *(uint128_t *)v116;
                    v118 = *(uint64_u *)&local_3c9[1];
                    *(uint128_t *)&local_2d8[16] = *(uint128_t *)v117;
                    *(uint32_u *)local_2b8 = v118;
                    *(uint32_u *)&local_2b8[4] = v110;
                    sub_145d54040(local_348);
                }
                v113 = v113 + 64;
                v114 = v114 - 64;
            } while (v114 != 0);
        continue_b129:
            v104 = v104 + 1;
        } while (v104 != v101);
    } else {
        local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_108 = *(uint128_t *)a2;
        if ((uint8_t)sub_1426722d0(&local_108, &local_f8) != 0) {
            return;
        }
        local_118 = *(uint128_t *)a2;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_118, 0,   &v119);
        if (!(2500.0f > as_f32((uint32_t)v119))) {
            return;
        }
        *(uint64_u *)local_348 = 0xffffffff00000050;
        v120 = (struct s_14411b9b0_35 *)sub_144f97130(48);
        if (v120 == NULL) {
            return;
        }
        if (v1 == NULL) {
            v121 = *(ptr_u *)&local_3c9[25];
            v122 = v2->f0x118_16;
            *(uint128_t *)v120 = *(uint128_t *)a2;
            *(uint128_t *)((void *)v120 + 16) = *(uint128_t *)v121;
            if (v122 == 0) {
                v123 = 0;
                v124 = 0;
                goto L_b138;
            }
            v125 = *(ptr_u *)v2->f0x110_64;
            v124 = 0;
        } else {
            v124 = v1->f0x70_32;
            if (v2->f0x118_16 == 0) {
                v126 = *(ptr_u *)&local_3c9[25];
                *(uint128_t *)v120 = *(uint128_t *)a2;
                *(uint128_t *)((void *)v120 + 16) = *(uint128_t *)v126;
                v123 = 0;
                goto L_b138;
            }
            v125 = *(ptr_u *)v2->f0x110_64;
            if (v125 != NULL && (*(uint32_u *)(v125->f0x10_64 + 28) & 0xfffffffe) == 2) {
                v124 = v1->f0x74_32;
            }
            v127 = *(ptr_u *)&local_3c9[25];
            *(uint128_t *)v120 = *(uint128_t *)a2;
            *(uint128_t *)((void *)v120 + 16) = *(uint128_t *)v127;
        }
        if (v125 == NULL) {
            v123 = 0;
        } else {
            v123 = *(uint32_u *)(v125->f0x10_64 + 28);
        }
    L_b138:
        v120->f0x20_32 = v123;
        v120->f0x24_32 = v124;
        local_128 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_138 = *(uint128_t *)a2;
        sub_141118a30(&local_138, &local_128, local_348, sub_14411b740, sub_14411b670, v120);
    }
    return;
}
