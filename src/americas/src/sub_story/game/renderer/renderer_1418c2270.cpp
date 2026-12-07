#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/task/ai_141625ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c1be0.h"
#include "americas/src/sub_story/game/audio/audio_1418c32c0.h"
#include "americas/src/sub_story/game/stats/stats_141aaf450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1660.h"
#include "americas/src/sub_story/game/animation/animation_141ccaa90.h"
#include "americas/src/sub_story/game/network/network_141ccc850.h"
#include "americas/src/sub_story/game/animation/animation_14212d760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"

uint64_t sub_1418c2270(struct class_146697e90 *a1, struct s_1418c2270_1 *a2, uint128_t a3)
{
    struct class_146696f80 *v1, *v70, *v72, *v149;
    struct s_1418c32e0_0 *v2;
    float v3, v11, v21, v31, v34, v35, v73, v77, v130, v148, v150;
    uint128_t v4, v7, v8, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v29, v33, v38, v75,
        v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v113, v115, v116, v117, v118, v123, v125, v126,
        v127, v128, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v152, v153;
    void *v5, *v6, *v9, *v22, *v27, *v28, *v32;
    uint64_t v25, v26, v40, v41, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v67, v71, v76, v83, v110, v114, v120, v124, v156;
    uint32_t v30, v39, v43, v44, v65, v66, v69, v80, v112, v122, v146, v147, v154;
    struct class_14669d5a8 *v36;
    struct s_1418c2270_32 *v37;
    struct s_1418c2270_33 *v42;
    struct s_1418c2270_34 *v64;
    uint8_t v68, v78, v109, v119, v151;
    struct s_1418c2270_45 *v74;
    struct s_1418c2270_47 *v79;
    struct s_1418c2270_39 *v111;
    struct s_1418c2270_43 *v121;
    struct class_146696f80 *v129;
    struct class_1463ce850 *v155;
    uint8_t local_3e8[62];
    uint8_t local_3aa[18];
    uint8_t local_398[208];
    uint8_t local_258[64];
    uint8_t local_218[28];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_120[24];
    uint8_t local_108[28];

    a1->f0x52c_f32 = as_f32((uint32_t)a3) + a1->f0x52c_f32;
    v1 = (struct class_146696f80 *)a2->f0x3b50_64;
    v2 = (struct s_1418c32e0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    if ((uint8_t)sub_14526cbc0(v1) != 0) {
        sub_141aaf450(a1, &local_138, a1->f0x3ac_32, ((struct class_146696f80 *)(a2->f0x3b50_64)));
        v3 = a1->f0x268_f32;
        v4 = local_138;
        v5 = ((char *)((void *)a1)) + 576;
        if (v3 >= 0.0f) {
            v6 = (void *)a1->f0x260_64;
            if (v6 != NULL) {
                v7 = VCALL(v6, 1)(v6, v3);
            } else {
                v7 = (uint128_t)as_u32(v3);
            }
            v8 = *(uint128_t *)v5;
            local_198 = *(uint128_t *)(((char *)((void *)a1)) + 592);
            local_188 = v8;
            sub_141625ba0(local_398, v7, &local_188, &local_198);
            *(uint128_t *)v5 = *(uint128_t *)local_398;
        } else {
            *(uint128_t *)v5 = v4;
        }
        v9 = ((char *)((void *)a1)) + 592;
        *(uint128_t *)v9 = v4;
        a1->f0x268_32 = 0;
        if (0.0f >= as_f32((uint32_t)a3)) {
            v10 = 0;
        } else {
            v11 = a1->f0x26c_f32;
            if (0.0f >= v11) {
                v10 = 0x3f800000;
            } else {
                v12 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)v5), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
                v17 = rsqrtps(v16);
                v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
                v19 = v_fmul32x4(v14, v14);
                v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v21 = as_f32((uint32_t)v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v20), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v18))) / v11;
                if (!(v21 > 0.0f)) {
                    v10 = 0x3f800000;
                } else {
                    v10 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3) / v21, 1.0f)), 0, 32);
                }
            }
            a1->f0x268_32 = v10;
        }
        v22 = (void *)a1->f0x260_64;
        if (v22 != NULL) {
            v10 = VCALL(v22, 1)(v22, v10);
            v4 = *(uint128_t *)v9;
            v23 = a1->f0x268_32;
        } else {
            v23 = v10;
        }
        v24 = *(uint128_t *)v5;
        local_1b8 = v4;
        local_1a8 = v24;
        sub_141625ba0(&local_148, v10, &local_1a8, &local_1b8);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_148 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v25 = (uint64_t)&local_1a8;
            v26 = (uint64_t)&local_1b8;
        } else {
            if (as_f32((uint32_t)v23) >= 0.0f) {
                v27 = (void *)a1->f0x260_64;
                if (v27 != NULL) {
                    v23 = VCALL(v27, 1)(v27, v23, &local_1a8, &local_1b8);
                    v4 = *(uint128_t *)v9;
                    v24 = *(uint128_t *)v5;
                }
                local_1d8 = v4;
                local_1c8 = v24;
                sub_141625ba0(local_398, v23, &local_1c8, &local_1d8);
                *(uint128_t *)v5 = *(uint128_t *)local_398;
                v25 = (uint64_t)&local_1c8;
                v26 = (uint64_t)&local_1d8;
            } else {
                *(uint64_u *)v5 = 0x3f800000;
                *(uint64_u *)(((char *)(v5)) + 8) = 0;
                v25 = (uint64_t)&local_1a8;
                v26 = (uint64_t)&local_1b8;
            }
            *(uint64_u *)v9 = 0x3f800000;
            *(uint64_u *)(((char *)(v9)) + 8) = 0;
            a1->f0x268_32 = 0;
            v23 = 0;
            v4 = 0x3f800000;
        }
        v28 = (void *)a1->f0x260_64;
        if (v28 != NULL) {
            v23 = VCALL(v28, 1)(v28, v23, v25, v26);
            v4 = *(uint128_t *)v9;
        }
        v29 = *(uint128_t *)v5;
        local_1f8 = v4;
        local_1e8 = v29;
        sub_141625ba0(local_398, v23, &local_1e8, &local_1f8);
        sub_144fe4690(v2, 0xed184fe9, local_398);
    }
    if (a1->f0x3ac_32 == 0) {
        v30 = 0;
    } else {
        v30 = 0x3f800000;
    }
    v31 = a1->f0x2c8_f32;
    if (v31 >= 0.0f) {
        v32 = (void *)a1->f0x2c0_64;
        if (v32 == NULL) {
            v33 = (uint128_t)as_u32(v31);
        } else {
            v33 = VCALL(v32, 1)(v32);
        }
        v34 = a1->f0x2b8_f32;
        a1->f0x2b8_f32 = f32_fma(as_f32((uint32_t)v33), a1->f0x2bc_f32 - v34, v34);
    } else {
        a1->f0x2b8_32 = v30;
    }
    a1->f0x2bc_32 = v30;
    a1->f0x2c8_32 = 0;
    sub_144e4df00(v2, 0x8f43c03f, a1->f0x548_32);
    v35 = a1->f0x554_f32;
    *(ptr_u *)&local_3aa[2] = a2;
    if (v35 >= 0.0f) {
        if (a1->f0x558_f32 >= 0.0f) {
            v36 = (struct class_14669d5a8 *)sub_144f97130(416);
            if (v36 == NULL) {
                sub_140433170(local_218);
            } else {
                ((struct class_146209118 *)((struct class_146209118 *)v36))->ctor_14();
                v36->f0x10_32 = 1;
                v36->f0x18_64 = 0;
                v36->vt = ((struct class_14669d5a8_vtbl *)((void *)&g_14669d5a8));
                v36->f0x20_64 = 2;
                *(uint128_u *)(((char *)((void *)v36)) + 72) = 0;
                v36->f0x58_32 = 0;
                v36->f0x60_64 = 2;
                v36->f0x80_64 = 2;
                v36->f0xd0_64 = 0x39a7c5ac3ea3d70a;
                v36->f0xd8_8 = 0;
                v36->f0xf0_64 = (uint64_t)v36 + 256;
                v36->f0xe0_64 = 2;
                sub_1400f2130(local_218, v36);
            }
            v37 = ((struct class_14667eb80 *)(*(ptr_u *)local_218));
            v37->f0xd0_64 = a1->f0x554_64;
            v37->f0xd8_8 = 1;
            v38 = a1->f0x4f0_32;
            local_158 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 1248));
            v1->vt->vf6(v1, local_258, 0);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_258)), *(uint32_u *)&local_258[8], ((struct s_14031f560_33 *)(local_120)), 0);
            sub_141ccc850(((struct s_1408bbbd0_0 *)(local_398)), ((struct s_141ccc850_1 *)(local_120)), ((struct s_140005a50_0 *)(&local_158)), 0, 0, 0, 0);
            if ((uint8_t)sub_1414d2f80(((struct s_1414d2980_1 *)(local_398)), ((struct s_1414d2f80_1 *)(v37))) != 0) {
                sub_1418c32c0(v2, 0xa3674b02, v37);
            }
            *(uint64_u *)&local_398[200] = 2;
            a2 = ((struct s_1418c1be0_1 *)(*(ptr_u *)&local_3aa[2]));
            v39 = *(uint32_u *)&local_398[180];
            if (v39 != 0) {
                v40 = (uint64_t)v39 << 3;
                v41 = 0;
                for (;;) {
                    v42 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_3e8 + v41 + 264)));
                    if (v42 != NULL) {
                        v43 = atomic_add32((uint64_t)&v42->f0x30_32, 0xffffffff);
                        if (v43 == 1) {
                            sub_144e3f350(v42);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 64);
                        }
                    }
                    v41 = v41 + 8;
                    if (v40 == v41) break;
                }
            }
            *(uint64_u *)&local_398[176] = 2;
            v44 = *(uint32_u *)local_398;
            if (v44 != 0) {
                v45 = ((uint64_t)v44 << 4) + ((uint64_t)v44 << 6);
                v46 = 0;
                do {
                    v47 = (uint64_t)local_3e8 + v46;
                    v48 = v47 + 96;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = v47 + 97;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = v47 + 98;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = v47 + 99;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = v47 + 100;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = v47 + 101;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = v47 + 102;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = v47 + 103;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = v47 + 104;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = v47 + 105;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = v47 + 106;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = v47 + 107;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = v47 + 108;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = v47 + 109;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = v47 + 110;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = v47 + 111;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v46 = v46 + 80;
                } while (v45 != v46);
            }
            v64 = (struct s_1418c2270_34 *)v37->f0x18_64;
            v65 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
            if (v65 == 1) {
                VCALL(v37, 0)(v37, 1);
            }
            if (v64 != NULL) {
                v66 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
                if (v66 == 1) {
                    VCALL(v64, 0)(v64, 1);
                }
            }
        }
    }
    if ((a1->f0x56c_8 & 8) != 0) {
        if (a1->f0x534_f32 > 0.15f) {
            a1->f0x528_32 = 0;
            a1->f0x530_32 = 0;
        }
        a1->f0x540_f32 = a1->f0x540_f32 + a1->f0x40_f32;
        a1->f0x534_32 = 0;
    } else {
        a1->f0x534_f32 = a1->f0x534_f32 + a1->f0x40_f32;
        a1->f0x540_32 = 0;
    }
    *(uint8_t *)local_3aa = 0;
    v67 = sub_141ad17d0(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8))), local_3aa);
    v68 = v67;
    if ((uint8_t)v67 == 0) {
        v69 = 0;
    } else {
        v70 = (struct class_146696f80 *)a2->f0x3b50_64;
        *(uint8_t *)&local_3aa[1] = v67;
        v71 = ((uint64_t)(sub_14526cbc0(v70)));
        v72 = (struct class_146696f80 *)a2->f0x3b50_64;
        *(ptr_u *)&local_3aa[10] = v1;
        if ((uint8_t)v71 == 0) {
            if ((uint8_t)sub_140026c90(v72) == 0) {
                v73 = 0.0f;
            } else {
                v74 = ((struct s_1418c2270_45 *)(*(ptr_u *)(*(uint64_u *)&local_3aa[2] + 0x3b50)));
                v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v76 = 0;
                v77 = 0.0f;
                do {
                    v78 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v74->f0x3b30_64 + 8)))) + v76 + 74);
                    *(ptr_u *)&local_258[8] = v74;
                    *(uint8_t *)&local_258[16] = v78;
                    *(uint16_u *)&local_258[24] = v76;
                    *(ptr_u *)local_258 = (void *)&g_14669deb0;
                    sub_14505efe0(((struct class_14669edf0 *)(local_258)), ((struct s_144dfbe50_1 *)(local_398)), 0);
                    v79 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_258[8]));
                    v80 = *(uint32_u *)&local_398[8];
                    if (v80 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v79->f0x8_64)))) {
                        v81 = u128(0x3f80000000000000, 0x0);
                        v82 = 0;
                    } else {
                        v83 = VCALL(v79, 30)(v79, v80);
                        VCALL(v79, 33)(v79, (uint32_t)v83, local_398);
                        v81 = *(uint128_t *)local_398;
                        v82 = *(uint128_t *)&local_398[16];
                    }
                    v84 = v_fadd32x4(v81, v81);
                    v85 = v_shuffle32x4(v81, v81, 3, 3, 7, 7);
                    v86 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                    v87 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                    v88 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                    v89 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                    v90 = v_fmuladd32x4(v87, v84, v_fmul32x4(v88, v85));
                    v91 = v_fmuladd32x4(v_fneg32x4(v85), v89, v_fmul32x4(v86, v84));
                    v92 = v_fmuladd32x4(v_fneg32x4(v89), v87, v_fneg32x4(v_fmuladd32x4(v86, v88, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v93 = v_shuffle32x4(v90, v91, 0, 5, 2, 3);
                    VCALL(local_258, 12)(local_258, local_398, v93, v91);
                    v94 = *(uint32_u *)local_398;
                    v95 = *(uint32_u *)&local_398[4];
                    v96 = *(uint32_u *)&local_398[8];
                    VCALL(v74, 17)(v74, local_398);
                    v97 = *(uint128_t *)&local_398[16];
                    v98 = *(uint128_t *)&local_398[32];
                    v99 = *(uint128_t *)&local_398[48];
                    v100 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v92, v93, 4, 5, 2, 3), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v90, v_shuffle32x4(v91, v92, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v91, v_shuffle32x4(v92, v90, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v94, v94, 0, 0, 0, 0), v82))), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v97, v_shuffle32x4(v98, v97, 3, 0, 7, 4), 3, 3, 4, 6)));
                    v101 = (uint32_t)v100;
                    v102 = v_fmuladd32x4(v98, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)local_398, v99)));
                    v103 = v_shuffle32x4(v102, v99, 0, 1, 2, 7);
                    v104 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75), v103));
                    v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
                    v106 = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v99), 0, 1, 2, 7);
                    v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v108 = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v106);
                    v73 = f32_max_x86(v77, as_f32((uint32_t)v_shuffle64x2(v108, v108, 1, 2)));
                    v76 = v76 + 1;
                    v77 = v73;
                } while (v76 != 4);
                v68 = (uint8_t)(uint64_t)local_258;
            }
        } else {
            v109 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v72->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(v72, v109, 0);
            *(ptr_u *)local_218 = (void *)&g_14669b150;
            v110 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_218[8] + 0x3b30) + 8))));
            v111 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_218[8]));
            v112 = *(uint32_u *)(v110 + ((int64_t)*(int32_u *)&local_218[24] << 2) + 76);
            if (v112 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v111->f0x8_64)))) {
                v113 = 0;
            } else {
                v114 = VCALL(v111, 30)(v111, v112);
                VCALL(v111, 33)(v111, (uint32_t)v114, local_398);
                v113 = *(uint128_t *)&local_398[16];
            }
            VCALL(v111, 17)(v111, local_398);
            v115 = *(uint128_t *)&local_398[16];
            v116 = v_fmul32x4(v113, v_fadd32x4(v_shuffle32x4(v115, v_shuffle32x4(v115, *(uint128_u *)&local_398[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v111, 17)(v111, local_258);
            v117 = (uint32_t)v116;
            v118 = v_fmuladd32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_t *)local_258, *(uint128_u *)&local_258[48])));
            v119 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v72->f0x3b30_64 + 8)))) + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(v72, v119, 1);
            *(ptr_u *)local_108 = (void *)&g_14669b150;
            v120 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
            v121 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_108[8]));
            v122 = *(uint32_u *)(v120 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
            if (v122 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v121->f0x8_64)))) {
                v123 = 0;
            } else {
                v124 = VCALL(v121, 30)(v121, v122);
                VCALL(v121, 33)(v121, (uint32_t)v124, local_398);
                v123 = *(uint128_t *)&local_398[16];
            }
            VCALL(v121, 17)(v121, local_398);
            v125 = *(uint128_t *)&local_398[16];
            v126 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v125, v_shuffle32x4(v125, *(uint128_u *)&local_398[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v123);
            VCALL(v121, 17)(v121, local_258);
            v127 = (uint32_t)v126;
            v128 = v_fmuladd32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_t *)local_258, *(uint128_u *)&local_258[48])));
            v68 = v122;
            v73 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v128, v128, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v118, v118, 1, 2)));
        }
        v129 = ((struct class_146696f80 *)(*(ptr_u *)&local_3aa[10]));
        v130 = *(float_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v129->f0x3b30_64 + 8)))) + 56);
        v129->vt->vf19(v129, &local_168, 1);
        v131 = local_168;
        v129->vt->vf17(v129, local_398);
        v132 = *(uint128_t *)&local_398[16];
        v133 = *(uint128_t *)&local_398[32];
        v134 = *(uint128_t *)&local_398[48];
        v135 = v_fmul32x4(v131, v_fadd32x4(v_shuffle32x4(v132, v_shuffle32x4(v133, v132, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v136 = (uint32_t)v135;
        v137 = v_fmuladd32x4(v133, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v132, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)local_398, v134)));
        v138 = v_shuffle32x4(v137, v134, 0, 1, 2, 7);
        v139 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v140 = v_fround_rtz32x4(v_fmul32x4(v138, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v139, v139)));
        v141 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v140));
        v142 = v_shuffle32x4(v_shuffle32x4(v137, v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), v138), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v134), 0, 1, 2, 7);
        v143 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v144 = v_fmuladd32x4(v_shuffle64x2(v143, v143, 1, 3), 0x4200000042000000, v142);
        v145 = v_shuffle64x2(v144, v144, 1, 2);
        v69 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v130 - v73), 0x3e4ccccd) & v_fcmp_olt32x4(insert128(v145, as_u32(as_f32((uint32_t)v145) - v130), 0, 32), 0x3f59999a)) & 1;
        a2 = ((struct s_1418c1be0_1 *)(*(ptr_u *)&local_3aa[2]));
        v68 = *(uint8_t *)&local_3aa[1];
    }
    v146 = a1->f0x56c_32;
    v147 = v146 << 29 >> 31;
    a1->f0x56c_32 = (v146 & 0xfff7ffff) | (-(((v146 >> 1) & v147) | v69) & 0x80000);
    if ((uint8_t)((void * (*)(FD_ANYARGS))sub_14526cbc0)(a2->f0x3b50_64, (uint8_t)v147, __noarg)   != 0) {
        v148 = a1->f0x564_f32;
        v149 = (struct class_146696f80 *)a2->f0x3b50_64;
        if (!(v148 > f32_min_x86(*(float_u *)(a1->f0x20_64 + 1912), a1->f0x54c_f32))) {
            v150 = v148;
        } else if ((a1->f0x56e_8 & 1) == 0) {
            v150 = v148;
        } else {
            sub_141ccaa90(a1, a2, 0, 0);
            a1->f0x56e_8 = a1->f0x56e_8 & 0xfe;
            v150 = a1->f0x564_f32;
        }
        if (1.1920929e-7f > v150) {
            v151 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v149->f0x3b30_64 + 8)))) + 141);
            *(ptr_u *)&local_398[8] = v149;
            *(uint8_t *)&local_398[16] = v151;
            *(ptr_u *)local_398 = (void *)&g_14669b1c0;
            ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_398))->vf1(local_258);
            sub_1415d4170(((struct class_146699020 *)(v149)), &local_178);
            v152 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_258, local_178), 0, 0, 1, 2, 7);
            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
            a1->f0x568_32 = (a1->f0x568_32 & 0xffffffdf) | (v68 == 0 ? 0 : (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7))) > 0.7f) ? 0 : (uint32_t)(-*(uint8_t *)local_3aa & 0x20)));
        }
        sub_14212d760(a1);
    }
    v154 = a1->f0x56c_32;
    a1->f0x56c_32 = ((-(uint32_t)*(uint8_t *)local_3aa ^ v154) & 0x40000) ^ ((v154 & 0xfffdffff) | ((uint32_t)v68 << 17));
    v155 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v156 = v155->vt->vf80(v155, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 15.0f, 0.33f);
    if ((uint8_t)v156 != 0) {
        a1->f0x56a_8 = a1->f0x56a_8 | 1;
    }
    return v156;
}
