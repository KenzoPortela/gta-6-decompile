#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a6750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/system/system_1400ea420.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/physics/physics_1402e72c0.h"
#include "americas/src/sub_story/game/physics/physics_1402e75d0.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/network/network_1414d8730.h"
#include "americas/src/sub_story/game/physics/physics_142033540.h"
#include "americas/src/sub_story/game/renderer/renderer_142033570.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/camera/camera_1450c9b40.h"
#include "americas/src/sub_story/game/peds/peds_1450eae60.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"

void sub_1451a6750(void)
{
    uint64_t r13;
    uint32_t v1, v22, v28, v34, v42, v46, v48, v52, v53, v55, v56, v57, v62, v80, v82, v83, v91, v93,
        v94, v97, v99, v100, v101, v104, v106, v109, v110;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v31, *v47, *v77, *v81, *v95, *v98, *v103, *v108, *v113, *v114, *v115, *v116, *v117, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128;
    uint64_t v3, v4, v21, v23, v24, v25, v26, v27, v29, v30, v33, v35, v38, v39, v40, v41, v44, v49, v63,
        v78, v84, v85, v88, v89, v90, v102, v105, v107, v111, v112;
    struct s_1451a6750_32 *v32;
    struct s_1451a6750_33 *v36;
    struct s_1451a6750_34 *v37;
    bool v43, v66;
    struct s_1451a6750_35 *v45;
    struct s_1451a6750_37 *v50;
    struct s_1451a72d0_0 *v51;
    uint8_t v54, v58, v87;
    v256_t v59, v60, v61;
    uint128_t v64, v65, v67, v68, v71, v72, v73, v74, v75, v76, v79, v92, v96;
    float v69, v70;
    struct s_1451a6750_40 *v86;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint8_t local_34c[12];
    uint8_t local_340[49];
    uint8_t local_308[48];
    uint128_t local_2d8;
    uint8_t local_2c8[16];
    uint8_t local_2b8[128];

    v1 = *(uint32_u *)&g_1488cd800;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_1488cd808;
        v3 = (uint64_t)v1 * 720;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(v5 + 20) = 8;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(v5 + 64) = 8;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(v5 + 108) = 8;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(v5 + 152) = 8;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(v5 + 196) = 8;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(v5 + 240) = 8;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(v5 + 284) = 8;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(v5 + 328) = 8;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(v5 + 372) = 8;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(v5 + 416) = 8;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(v5 + 460) = 8;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(v5 + 504) = 8;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(v5 + 548) = 8;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(v5 + 592) = 8;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(v5 + 636) = 8;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(v5 + 680) = 8;
            }
            v4 = v4 + 720;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1488cd804 = 0;
    v21 = sub_14525e8c0();
    v22 = *(uint32_u *)&g_1488ce124;
    if (v22 == 0) {
        sub_1451a7510(); return;
    }
    v23 = (uint32_t)v21;
    v25 = v23 * 0x7c08;
    v24 = v23 * 0x1f008;
    v26 = v24 + (uint64_t)g_1489096a0;
    v27 = v24 + (uint64_t)g_1489096a4;
    v28 = *(uint32_u *)v27;
    v29 = v25 + (uint64_t)g_1489476b0;
    *(ptr_u *)&local_34c[4] = (void *)g_148956ec0 + v23 * 3976;
    if (v28 < v22) {
        v30 = v26 + ((uint64_t)v22 << 9) + 8;
        v31 = (void *)(v26 + ((uint64_t)v28 << 9) + 8);
        do {
            *(uint128_u *)v31 = 0;
            *(v256_u *)(v31 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 208) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 240) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 272) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 304) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 336) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 368) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 400) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 416) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 448) = v256(0, 0, 0, 0);
            *(v256_u *)(v31 + 480) = v256(0, 0, 0, 0);
            v31 = v31 + 512;
        } while ((uint64_t)v31 != v30);
    }
    v32 = *(ptr_u *)&local_34c[4];
    *(uint32_u *)v27 = v22;
    v32->f0x4_32 = v22 << 1;
    v33 = v25 + (uint64_t)g_1489476b4;
    v34 = *(uint32_u *)v33;
    if (v34 < v22) {
        v35 = v29 + ((uint64_t)v22 << 7) + 8;
        v36 = (struct s_1451a6750_33 *)(v29 + ((uint64_t)v34 << 7) + 8);
        do {
            v36->f0x0_64 = 0;
            v36->f0x8_32 = 0;
            v36->f0x10_64 = 0;
            v36->f0x18_32 = 0;
            v36->f0x20_64 = 0;
            v36->f0x28_32 = 0;
            *(uint128_u *)((void *)v36 + 80) = 0;
            v36 = (void *)v36 + 128;
        } while ((uint64_t)v36 != v35);
    }
    *(uint32_u *)v33 = v22;
    *(uint64_u *)&local_308[24] = v26;
    *(ptr_u *)&local_308[32] = (void *)&g_1489096a8 + v24;
    *(ptr_u *)&local_308[40] = (void *)&g_1489476b8 + v25;
    *(uint128_t *)local_308 = 0;
    v37 = (struct s_1451a6750_34 *)&g_1488ce130;
    v38 = 0;
    v39 = 0;
    v40 = 0;
    do {
        v41 = v37->f0x340_64;
        v42 = ((uint32_t)(v41 >> 48) & 0xff00) | (((uint32_t)(v41 >> 24) & 0xff0000) | ((uint32_t)(v41 >> 8) & 0xff000000));
        v43 = (uint32_t)v41 != v42;
        v44 = ((int32_t (*)(FD_ANYARGS))sub_1451a73e0)((uint32_t)v41 ^ v42, 0);
        if ((((uint32_t)v44 == -1) & v43) != 0) {
            r13 = (r13 & 0xffffffffffffff00) | 1;
        } else if ((v37->f0x7d_8 & 1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1450ca970((uint32_t)v44) != 0), 0)) {
                if ((uint8_t)sub_1402e75d0((uint32_t)v44) == 0) {
                    r13 = 0;
                } else {
                    r13 = (r13 & 0xffffffffffffff00) | ((v37->f0x368_8 & 4) >> 2);
                }
            } else {
                r13 = (r13 & 0xffffffffffffff00) | ((v37->f0x368_8 & 4) >> 2);
            }
        } else {
            r13 = 0;
        }
        if (__builtin_expect(!!(v37->f0x366_8 != 0), 0)) {
            v45 = NULL;
        } else {
            v45 = (struct s_1451a6750_35 *)v37->f0x288_64;
        }
        *(ptr_u *)local_340 = v45;
        if (v45 != NULL) {
            if (__builtin_expect(!!((int32_t)v37->f0x80_32 < 0 && (v37->f0x7c_8 & 8) != 0), 0)) {
                sub_140307d50(local_308, local_2b8, local_340);
                v46 = *(uint32_u *)&local_2b8[12];
                v48 = v46 & 0xf;
                v47 = *(ptr_u *)local_2b8;
                v49 = v46 >> 4;
                if (*(uint8_t *)&local_2b8[16] == 1) {
                    *(ptr_u *)(v47 + v49 * 272 + (v48 << 4) + 16) = v45;
                }
                *(uint32_u *)(v47 + v49 * 272 + (v48 << 4) + 24) = v38;
            }
            if ((v37->f0x3c2_8 & 1) != 0) {
                v50 = (struct s_1451a6750_37 *)sub_14509f480(*(uint32_u *)(v45->f0xe8_64 + 156));
                if (v50 != NULL) {
                    v51 = (struct s_1451a72d0_0 *)sub_144e9db80(v50->f0x14_32, v50->f0x18_64, *(uint32_u *)(v45->f0xe0_64 + 160));
                    if (v51 != NULL) {
                        sub_1451a72d0(v51, (uint32_t)v38);
                    }
                }
            }
        }
        v52 = (uint32_t)sub_1451a72e0(v37);
        *(uint32_u *)local_34c = 0;
        local_354 = 1;
        local_350 = 1;
        local_358 = 1;
        sub_1451a7320(v37, local_34c, &local_354, &local_358, &local_350);
        v53 = *(uint32_u *)local_34c;
        *(uint32_u *)&local_340[36] = 0xffffffff;
        v54 = v37->f0x7d_8 & 0x10;
        *(uint8_t *)&local_340[43] = 1;
        *(uint8_t *)&local_340[48] = 0;
        *(uint32_u *)&local_340[44] = 0;
        *(uint32_u *)local_340 = v44;
        *(uint32_u *)&local_340[4] = 0xffffffff;
        v55 = local_354;
        *(uint32_u *)&local_340[32] = 0xffffffff;
        *(uint32_u *)&local_340[8] = v38;
        *(uint32_u *)&local_340[12] = v52;
        *(uint32_u *)&local_340[16] = v53;
        v56 = local_358;
        *(uint32_u *)&local_340[20] = v55;
        v57 = local_350;
        *(uint32_u *)&local_340[24] = v56;
        *(uint32_u *)&local_340[28] = v57;
        *(uint8_t *)&local_340[40] = 0;
        if (v54 == 0) {
            v58 = 0;
        } else {
            v58 = v37->f0x338_f32 > 0.0f;
        }
        *(uint8_t *)&local_340[41] = v58;
        *(uint8_t *)&local_340[42] = 1;
        *(uint8_t *)&local_340[47] = r13;
        sub_144f2b0e0(local_2c8);
        sub_1402e7620(local_2b8, v37, local_2c8, local_340);
        memcpy(*(uint64_u *)&local_308[32] + (v39 << 2), local_2b8, 512);
        sub_1402e72c0(v37, local_2b8);
        v59 = *(v256_u *)local_2b8;
        v60 = *(v256_u *)&local_2b8[32];
        v61 = *(v256_u *)&local_2b8[64];
        v62 = v37->f0x84_32;
        v63 = *(uint64_u *)&local_308[40] + v39;
        *(v256_u *)(v63 + 96) = *(v256_u *)&local_2b8[96];
        *(v256_u *)(v63 + 64) = v61;
        *(v256_u *)(v63 + 32) = v60;
        *(v256_u *)v63 = v59;
        v64 = sub_144e695b0(v37);
        v65 = *(uint128_t *)v37;
        sub_144f2b0e0(&local_2d8);
        v66 = v62 != 2;
        if (!v66) {
            v64 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v67 = v_fsub32x4(v65, local_2d8);
        if (v66) {
            v68 = 0;
        } else {
            v69 = v37->f0x54_f32;
            v70 = f32_max_x86(v37->f0x50_f32 - v69, 0.0001f);
            v71 = *(uint128_t *)((void *)v37 + 32);
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v68 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71), (uint128_t)as_u32(v70 * v69 / v70), 0, 1, 2, 4);
        }
        __unknown("unlifted vcvtps2ph",   v68,   0,   &v76);
        v77 = *(ptr_u *)&local_34c[4];
        v38 = v38 + 1;
        v78 = v40 + 2;
        v39 = v39 + 128;
        v37 = (void *)v37 + 976;
        __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v67, v64, 0, 1, 2, 4),   0,   &v79);
        *(uint128_u *)(v77 + ((uint64_t)((uint32_t)v40 & 0xfffffffe) << 3) + 8) = insert128(v79, (uint64_t)v76, 64, 64);
        v80 = *(uint32_u *)&g_1488ce124;
        v40 = v78;
    } while (v38 < v80);
    v81 = *(ptr_u *)&local_308[8];
    v82 = *(uint32_u *)local_308;
    *(uint32_u *)&g_1488cd834 = *(uint32_u *)(*(uint64_u *)&local_308[24] + 4);
    if (v80 != 0) {
        v83 = v82 - 1;
        v84 = 0;
        do {
            v85 = v84 * 976;
            if (*(uint8_t *)(g_1488ce496 + v85) != 0) goto L_b60;
            v86 = *(ptr_u *)(g_1488ce3b8 + v85);
            if (v86 == NULL) goto L_b60;
            v87 = v82 == 0;
            v88 = sub_1451cba50(v86->f0xf8_32, v86->f0x11c_32);
            if (((v88 == 0) | v87) != 0) goto L_b60;
            v89 = ((v88 >> 33) ^ v88) * 0xff51afd7ed558ccd;
            v90 = ((v89 >> 33) ^ v89) * 0xc4ceb9fe1a85ec53;
            v91 = (v90 >> 33) ^ v90;
            v92 = (uint8_t)v91 & 0x7f;
            v93 = v91 >> 7;
            for (;;) {
                v94 = v93 & v83;
                v95 = v81 + (uint64_t)v94 * 272;
                v96 = *(uint128_t *)v95;
                v97 = movemask8x16(v_eq8x16(v96, v_shuffle8x16(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v97 != 0) {
                    v98 = v95 + 16;
                    v99 = (uint16_t)v97;
                    do {
                        v100 = ctz32(v99);
                        if (*(uint64_u *)(v98 + (v100 << 4)) != v88) goto continue_1451a72a8;
                        v101 = (v94 << 4) | v100;
                        v102 = v101 != -1 ? ((v100 & 0xf) << 4) + ((uint64_t)(v101 >> 4) * 272 + (uint64_t)v81) + 16 : 0;
                        if (v101 == -1) goto L_b60;
                        v103 = (void *)(v102 + 8);
                        sub_1451cbe10(&g_1488cd800, local_2b8, v103);
                        v104 = *(uint32_u *)&local_2b8[12];
                        v105 = (uint64_t)(v104 & 0xf) * 44 + ((uint64_t)(v104 >> 4) * 720 + *(uint64_u *)local_2b8);
                        if (*(uint32_u *)(v105 + 24) == *(uint32_u *)(v105 + 20)) goto L_b60;
                        sub_1451cbe10(&g_1488cd800, local_2b8, v103);
                        v106 = *(uint32_u *)&local_2b8[12];
                        v107 = (uint64_t)(v106 & 0xf) * 44 + ((uint64_t)(v106 >> 4) * 720 + *(uint64_u *)local_2b8);
                        v108 = (void *)(v107 + 24);
                        v109 = *(uint32_u *)v108;
                        *(uint32_u *)v108 = v109 + 1;
                        *(uint32_u *)(v107 + ((uint64_t)v109 << 2) + 28) = v84;
                        goto L_b60;
                    continue_1451a72a8:
                        v110 = (v99 - 1) & v99;
                        v99 = v110;
                    } while (v99 != 0);
                }
                if (movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0)) != 0) break;
                v93 = v94 + 1;
            }
        L_b60:
            v84 = v84 + 1;
        } while (v84 < *(uint32_u *)&g_1488ce124);
    }
    if (v82 != 0) {
        v111 = (uint64_t)v82 * 272;
        v112 = 0;
        for (;;) {
            v113 = v81 + v112;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v113 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v113 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v113 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v113 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v113 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v118)), 0)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v113 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v113 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v113 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v113 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v113 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v113 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v113 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v113 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v113 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v113 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v112 = v112 + 272;
            if (v111 == v112) break;
        }
    }
    if (v81 != NULL) {
        sub_144d9c130(v81);
    }
    sub_1451a7510(); return;
}

int32_t sub_1451a72d0(struct s_1451a72d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = -(int32_t)((a1->f0x27_8 & 1) == 0) | a2;
    a1->f0x1a_16 = v1;
    return v1;
}

uint64_t sub_1451a72e0(struct s_1451a72e0_0 *a1)
{
    struct s_1451a72e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1451a72e0_32 *)a1->f0x2a8_64;
    if (__builtin_expect(!!(((v1 == NULL) | ((uint8_t)sub_1450eaee0(a1) ^ 1)) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)(v1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    return v2;
}

void sub_1451a7320(struct s_1451a7320_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1451a7320_32 *v2;

    v1 = (void *)a5;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 1;
    *(uint32_u *)a4 = 1;
    *(uint32_u *)v1 = 1;
    v2 = (struct s_1451a7320_32 *)a1->f0x2b0_64;
    if (__builtin_expect(!!(((v2 == NULL) | ((uint8_t)sub_1451a73b0(a1) ^ 1)) == 0), 0)) {
        *(uint32_u *)a2 = (uint32_t)((*(uint64_u *)(v2->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        *(uint32_u *)a3 = v2->f0x38_16;
        *(uint32_u *)a4 = v2->f0x3a_16;
        *(uint32_u *)v1 = v2->f0x42_8;
    }
    return;
}

int8_t sub_1451a73b0(struct s_1451a73b0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((a1->f0x7c_8 & 0x20) != 0), 0)) {
        v1 = a1->f0x2a0_64;
        if (v1 != 0) {
            v2 = sub_1402e7220(a1->f0x2c0_32, v1);
            return v2 != 0;
        }
    }
    return 0;
}

int32_t sub_1451a73e0(uint32_t a1)
{
    uint64_t v1, v3, v5, v7, v8;
    void *v2, *v6;
    uint32_t v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)*(uint32_u *)&g_1484ce0a0 ^ 1;
    v2 = (void *)(v1 * 0x3ac0 + 0x1484a5c60);
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        if (__builtin_expect(!!(((uint8_t)v4 & 4) == 0), 0)) {
            if ((v4 & 0x442) != 66) goto continue_1451a742d;
        } else if ((v4 & 0x400) != 0) goto continue_1451a742d;
        v5 = *(uint64_u *)(v2 - 8);
        if (((uint32_t)v5 ^ (((uint32_t)(v5 >> 48) & 0xff00) | (((uint32_t)(v5 >> 24) & 0xff0000) | ((uint32_t)(v5 >> 8) & 0xff000000)))) == a1) {
            return v3;
        }
    continue_1451a742d:
        v2 = v2 + 752;
        v3 = v3 + 1;
    } while (v3 != 20);
    v6 = (void *)(v1 * 0x8880 + 0x1484ad0d0);
    v7 = 0;
    while ((v8 = *(uint64_u *)v6, ((uint32_t)v8 ^ (((uint32_t)(v8 >> 48) & 0xff00) | (((uint32_t)(v8 >> 24) & 0xff0000) | ((uint32_t)(v8 >> 8) & 0xff000000)))) != a1)) {
        if (v7 == 83) {
            return 0xffffffff;
        }
        v6 = v6 + 336;
        v7 = v7 + 1;
    }
    return (uint32_t)v7 + 20;
}

void sub_1451a7510(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1488ce124;
    if (v1 != 0) {
        v2 = (void *)&g_1488ce3f0;
        v3 = (uint64_t)v1 * 976;
        do {
            sub_144e3af50(v2);
            v2 = v2 + 976;
            v3 = v3 - 976;
        } while (v3 != 0);
    }
    *(uint32_u *)&g_1488ce124 = 0;
    *(uint32_u *)&g_1489092b4 = 0;
    return;
}
