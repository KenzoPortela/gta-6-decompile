#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401a19d0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/system/system_140324e60.h"
#include "americas/src/sub_story/game/system/system_140324e80.h"
#include "americas/src/sub_story/game/stats/stats_14044f300.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140638fe0.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e00.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1451e3290(struct s_1451e3290_0 *a1, uint32_t a2, struct s_1451e3290_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    int32_t v1, v2, v5;
    float v3, v6, v7, v8, v12, v14, v15, v28, v32, v36, v42, v49, v50, v51, v84, v89, v94, v95, v96;
    struct s_1451e3290_32 *v4;
    uint32_t v9, v10, v13, v16, v18, v22, v59, v64, v70, v72, v73, v74, v80, v81, v82, v83, v91, v102,
        v106;
    uint8_t v11, v17, v30, v33, v40, v47, v48, v56, v62;
    void *v19, *v21, *v23, *v27, *v43, *v75, *v77, *v79, *v87, *v88, *v92, *v99, *v100, *v103, *v107,
        *v108, *v109, *v110;
    uint64_t v20, v24, v31, v34, v37, v44, v45, v46, v54, v57, v58, v60, v61, v65, v66, v67, v68, v69,
        v76, v78, v85, v86, v111, v112;
    bool v25;
    uint128_t v26, v38, v39, v41, v52, v53, v55, v63, v97, v104;
    struct s_1451e3290_33 *v29;
    struct s_1451e3290_34 *v35;
    struct s_1451e3290_44 *v71;
    struct s_1451e3290_35 *v90;
    struct s_1451e3290_36 *v93;
    struct s_1451e3290_37 *v98;
    struct s_1451e3290_38 *v101;
    struct s_1409519a0_0 *v105;
    struct s_1409519a0_0 *v113;
    uint8_t local_4f1;
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint8_t local_4c0[24];
    uint128_t local_4a8;
    uint128_t local_498;
    uint64_t local_488;
    uint8_t local_458[24];
    uint8_t local_440[818];
    uint8_t local_10e[30];

    v1 = a7;
    v2 = a6;
    v3 = *(float_u *)&g_14abbef4c;
    v4 = (struct s_1451e3290_32 *)a5;
    v5 = v1 == -1 ? v2 : v1;
    if (a3->f0x4d_8 != 1 || a3->f0x4c_8 <= 4) {
        if (*(float_u *)(a1->f0x40_64 + 1520) > *(float_u *)(g_149e2fc80 + ((uint64_t)a2 << 2))) {
            v6 = 0.0f;
        } else {
            v6 = as_f32(a9);
        }
    } else {
        v6 = 0.0f;
    }
    v7 = a3->f0x40_f32;
    v8 = v3 * 1000.0f;
    v9 = v4->f0xab0_32;
    v10 = v4->f0xa28_32;
    v11 = v4->f0xaea_8;
    if (v6 > v7) {
        v12 = f32_min_x86(v6, v7 + v8 / (float)v2);
        a3->f0x40_f32 = v12;
    } else if (v7 > v6) {
        v12 = f32_max_x86(v6, v7 - v8 / (float)v5);
        a3->f0x40_f32 = v12;
    } else {
        v12 = v7;
    }
    v13 = a3->f0x4_32;
    if (v12 > 1e-5f) {
        v14 = (float)(int32_t)a8;
        local_4dc = v10;
        local_4f1 = v11;
        local_4e8 = a4;
        local_4f0 = (uint64_t)a1;
        v15 = v8 / v14;
        if (v13 != 0) {
            v16 = 0;
            v17 = 0;
            v18 = v13;
            for (;;) {
                v19 = (void *)a3->f0x8_64;
                v20 = v16;
                v21 = v19 + v20 * 24;
                if (sub_144da31b0(v21) == 0) {
                    v22 = v18 - 1;
                    if (v22 != v16) {
                        v23 = v19 + (uint64_t)v22 * 24;
                        *(uint64_u *)(v21 + 16) = *(uint64_u *)(v23 + 16);
                        *(uint128_u *)v21 = *(uint128_u *)v23;
                        v20 = a3->f0x4_32 - 1;
                    }
                    a3->f0x4_32 = v20;
                    v18 = v20;
                } else {
                    v24 = sub_144e66270(*(uint32_u *)(v21 + 8));
                    v25 = (uint32_t)v24 == (uint32_t)sub_144e66270(local_4e8);
                    *(uint8_t *)(v21 + 20) = v25;
                    if (v25) {
                        v26 = (uint128_t)as_u32(v15);
                    } else {
                        v26 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v27 = v21 + 16;
                    v28 = as_f32((uint32_t)v26) + *(float_u *)v27;
                    *(uint32_u *)v27 = ~insert128(v26, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28)), 0, 32);
                    v16 = v16 + 1;
                    v18 = a3->f0x4_32;
                    v17 = v17 | v25;
                }
                if (v16 >= v18) {
                    a1 = (struct s_1451e3290_0 *)local_4f0;
                    break;
                }
            }
        } else {
            v16 = 0;
            v17 = 0;
        }
        v29 = (struct s_1451e3290_33 *)a1->f0x40_64;
        v30 = v29->f0x680_8;
        v31 = sub_1451e3e00();
        if (a2 == 5) {
            v32 = 0.0f;
        } else {
            v32 = as_f32(a1->f0x39a8_32);
        }
        v33 = v30 & 0x10;
        v34 = sub_145110600();
        if (v34 == 0) {
            v35 = (struct s_1451e3290_34 *)local_4f0;
            v36 = 0.0f;
        } else {
            v37 = *(uint64_u *)(v29->f0x0_64 + 200);
            if (v37 != (uint64_t)class_1465fb190__vf25) {
                ((fn_t)v37)(v29, &local_4d8);
            } else {
                class_1465fb190__vf25((struct class_1465fb190 *)v29, &local_4d8);
            }
            v38 = *(uint128_t *)(v34 + 16);
            local_4a8 = local_4d8;
            local_498 = v38;
            v39 = sub_144de4940(&local_498, &local_4a8);
            v35 = (struct s_1451e3290_34 *)local_4f0;
            v29 = (struct s_1451e3290_33 *)v35->f0x40_64;
            v36 = as_f32((uint32_t)v39);
        }
        v40 = v33 >> 4;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v29->f0xa2_16, 0x8efcaaa7,   &v41);
        v42 = v4->f0xa80_f32;
        v43 = (void *)sub_144e76200();
        v44 = *(uint64_u *)(*(uint64_u *)v43 + 40);
        if (v44 != (uint64_t)class_1465adf70__vf9) {
            v45 = ((fn_t)v44)(v43);
        } else {
            v46 = ((void * (*)(FD_ANYARGS))sub_144e761d0)(0);
            v47 = *(uint8_t *)(v46 + 1014);
            if ((v47 & 1) != 0) {
                v45 = sub_1401a19d0(v47, *(uint8_t *)(v46 + 1015));
            } else {
                v45 = 0;
            }
        }
        if ((uint8_t)v45 == 0) {
            v48 = ((uint8_t)v31 ^ 1) | v40;
            if ((uint8_t)v31 != 0) {
                v49 = 1.0f;
            } else {
                v49 = as_f32((uint32_t)v41) * 0.00028571428f;
            }
            v50 = v42 * f32_max_x86(1.0f, v49);
            v51 = as_f32((as_u32(v50) & 0x7fffff) | 0x3f800000);
            v52 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v51, f32_fma(v51, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v50) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(a3->f0x48_32, v48,   &v53);
            v54 = 0;
            v55 = insert128(v52, as_u32(as_f32((uint32_t)v52) + (v32 + as_f32((uint32_t)v53))), 0, 32);
        } else {
            v54 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
            v55 = 0xc2c80000;
        }
        if (((uint8_t)v31 | v40) == 0) {
            v56 = *(uint8_t *)(sub_144da3240(v35->f0x40_64) + 250) == 8;
        } else {
            v56 = 0;
        }
        if (a2 == 11) {
            if (!(*(float_u *)(g_149e2fc58 + ((uint64_t)*(uint8_t *)&g_149e2fc64 << 2)) > v36)) {
                v57 = 0;
            } else if ((uint8_t)sub_1451e3e00() != 0) {
                v57 = 0;
            } else if ((uint8_t)sub_140324e60(*(uint32_u *)(*(uint64_u *)&g_14ab56e38 + 156)) != 0) {
                v57 = 0;
            } else if ((*(uint32_u *)(*(uint64_u *)(v35->f0x48_64 + 16) + 4) & 0x30) != 16) {
                v57 = 0;
            } else if ((uint8_t)sub_140324e80(a3->f0x48_32) == 0) {
                v57 = 0;
            } else {
                v57 = (v54 & 0xffffffffffffff00) | (((uint8_t)v54 | v56) ^ 1);
            }
        } else {
            v57 = 0;
        }
        v58 = local_4e8;
        if ((v17 & 1) == 0) {
            v59 = (uint32_t)sub_144e66270((uint32_t)v58);
            if (v59 != 0xe38fcf16 && v59 != 0) {
                sub_1452b3070(&local_488);
                *(uint8_t *)&local_10e[22] = 0;
                *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 2;
                *(uint32_u *)&local_440[696] = (uint32_t)sub_140638fe0((uint8_t)local_4dc, a2, 1);
                v60 = *(uint64_u *)&g_14ab7ef38;
                v61 = (uint64_t)(uint32_t)v60 * 0x5cdcfaa7 + (v60 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v61;
                sub_140639000(local_458, insert128(__clobbered_xmm4, as_u64((double)((float)(int32_t)((uint32_t)v61 & 0x7fffff) * 1.180172e-5f)), 0, 64));
                *(uint32_u *)&local_440[688] = 0;
                v62 = local_4f1;
                *(uint8_t *)&local_10e[29] = (*(uint8_t *)&local_10e[29] & 0xf7) | (a3->f0x4e_8 << 3);
                if (v62 != 0) {
                    v63 = 0x3f800000;
                } else {
                    v63 = 0;
                }
                v64 = *(uint32_u *)&local_458[20];
                if (v64 != 0) {
                    v35 = (struct s_1451e3290_34 *)local_4f0;
                    v58 = local_4e8;
                    v65 = (uint64_t)v64 << 3;
                    v66 = (uint64_t)local_440;
                    v67 = v65;
                    for (;;) {
                        if (*(uint32_u *)v66 == 0x5ac521ed) {
                            v35 = (struct s_1451e3290_34 *)local_4f0;
                            v58 = local_4e8;
                            *(uint32_u *)(v66 + 4) = v63;
                            v68 = (uint64_t)local_440;
                            goto L_b64;
                        }
                        v66 = v66 + 8;
                        v69 = v67 - 8;
                        if (v67 == 8) break;
                        v67 = v69;
                    }
                }
                sub_14544b920(&local_488, 0x5ac521ed, v63, 1);
                v70 = *(uint32_u *)&local_458[20];
                if (v70 == 0) {
                    sub_14544b920(&local_488, 0x8f70737e, v9, 1);
                    goto L_b67;
                }
                v68 = (uint64_t)local_440;
                v65 = (uint64_t)v70 << 3;
            L_b64:
                while (*(uint32_u *)v68 != 0x8f70737e) {
                    if (v65 == 8) {
                        sub_14544b920(&local_488, 0x8f70737e, v9, 1);
                        goto L_b67;
                    }
                    v68 = v68 + 8;
                    v65 = v65 - 8;
                }
                *(uint32_u *)(v68 + 4) = v9;
            L_b67:
                *(uint32_u *)&local_10e[18] = v55;
                *(uint8_t *)&local_10e[29] = (*(uint8_t *)&local_10e[29] & 0xfb) | (uint8_t)(v57 << 2);
                if ((*(uint8_t *)(v35->f0x40_64 + 288) & 1) != 0) {
                    *(uint8_t *)&local_440[817] = 4;
                }
                *(uint32_u *)local_4c0 = 0;
                *(uint16_u *)&local_4c0[4] = 0xffff;
                *(uint8_t *)&local_4c0[6] = 15;
                *(uint8_t *)&local_4c0[20] = 1;
                *(float_u *)&local_4c0[16] = v15;
                *(uint64_u *)&local_4c0[8] = v58;
                sub_1404a72c0(v35, v58, local_4c0, &local_488, 1);
                v71 = (struct s_1451e3290_44 *)sub_144da31b0(local_4c0);
                if (v71 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v71->f0x7e_8 * 0x8ad0 + 0x8ac0) + v71->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 0;
                    v72 = a3->f0x4_32;
                    if (v72 == a3->f0x0_32) {
                        v73 = (v72 > 1 ? v72 >> 1 : 1) + v72;
                        if (v73 < 3) {
                            v74 = v72;
                            v75 = (void *)a3 + 16;
                        } else {
                            v75 = (void *)sub_144d9c140(4, ((uint64_t)v73 << 3) + ((uint64_t)v73 << 4));
                            v74 = a3->f0x4_32;
                        }
                        if (v74 != 0) {
                            v76 = v74;
                            memcpy(v75, a3->f0x8_64, (v76 << 3) + (v76 << 4));
                        }
                        v77 = (void *)a3->f0x8_64;
                        if (((v77 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v77)) == 0) {
                            sub_144d9c130(v77);
                        }
                        a3->f0x8_64 = (uint64_t)v75;
                        a3->f0x0_32 = v73;
                        v78 = a3->f0x4_32;
                        v35 = (struct s_1451e3290_34 *)local_4f0;
                    } else {
                        v78 = v72;
                        v75 = (void *)a3->f0x8_64;
                    }
                    a3->f0x4_32 = v78 + 1;
                    v79 = v75 + (uint64_t)(uint32_t)v78 * 24;
                    *(uint64_u *)(v79 + 16) = *(uint64_u *)&local_4c0[16];
                    *(uint128_u *)v79 = *(uint128_u *)local_4c0;
                }
                sub_144de1380(local_10e);
            }
        }
        v80 = a3->f0x4_32;
        if (v80 == 0) {
            v81 = 0;
            a3->f0x44_32 = v81;
            return;
        }
        v82 = 0;
        v83 = v80;
        v84 = 0.0f;
        for (;;) {
            v85 = v82;
            v86 = v85 * 24;
            v87 = (void *)(a3->f0x8_64 + v86);
            v88 = v87 + 16;
            v89 = *(float_u *)v88;
            if (f32_lessgreater(v89, 0.0f) || f32_unordered(v89, 0.0f) || *(uint8_t *)(v87 + 20) != 0) {
                v90 = (struct s_1451e3290_35 *)sub_144da31b0(v87);
                v91 = *(uint32_u *)&g_14ab73a8c;
                v92 = *(ptr_u *)&g_14ab73aa0;
                sub_1450c2bf0(v90->f0xd4_16 * v91 + *(uint64_u *)(v92 + (uint64_t)v90->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                v93 = (struct s_1451e3290_36 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v87, 0);
                v94 = *(float_u *)v88 * a3->f0x40_f32 * v35->f0x5c_f32;
                v95 = as_f32((as_u32(v94) & 0x7fffff) | 0x3f800000);
                v96 = f32_fma(v95, -0.34484765f, 2.024681f);
                v97 = insert128(0xbeb08fdf, as_u32(v96), 0, 32);
                sub_144e63040(v93->f0xd4_16 * v91 + *(uint64_u *)(v92 + (uint64_t)v93->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v94), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v95, v96, -1.6749035f + (float)(int32_t)((as_u32(v94) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                v98 = (struct s_1451e3290_37 *)sub_144da31b0(v87);
                sub_1451e3e10(v98->f0xd4_16 * v91 + *(uint64_u *)(v92 + (uint64_t)v98->f0x7e_8 * 0x8ad0 + 0x8ac0), (uint8_t)v57);
                sub_1451e3e40(v98->f0xd4_16 * v91 + *(uint64_u *)(v92 + (uint64_t)v98->f0x7e_8 * 0x8ad0 + 0x8ac0), v55, 1);
                v99 = (void *)sub_144da31b0(v87);
                v100 = *(ptr_u *)v99;
                VTCALL(v100, 3)(v99, 0x8f70737e, v100, v97);
                v101 = (struct s_1451e3290_38 *)sub_144da31b0(v87);
                v102 = *(uint32_u *)&g_14ab73a8c;
                v103 = *(ptr_u *)&g_14ab73aa0;
                sub_1451e3e10(v101->f0xd4_16 * v102 + *(uint64_u *)(v103 + (uint64_t)v101->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
                sub_1451e3e40(v101->f0xd4_16 * v102 + *(uint64_u *)(v103 + (uint64_t)v101->f0x7e_8 * 0x8ad0 + 0x8ac0), v55, 1);
                if (a3->f0x4e_8 == 1) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(sub_144da31b0(v87) + 104),   &v104);
                    v84 = f32_max_x86(v84, as_f32((uint32_t)v104));
                }
                v82 = v82 + 1;
                v83 = a3->f0x4_32;
            } else {
                v105 = (struct s_1409519a0_0 *)sub_144da31b0(v87);
                if (v105 != NULL) {
                    sub_1409519a0(v105, 1, 0x7585d45d);
                    v83 = a3->f0x4_32;
                }
                v106 = v83 - 1;
                if (v106 != v82) {
                    v107 = (void *)a3->f0x8_64;
                    v108 = v107 + (uint64_t)v106 * 24;
                    v109 = v107 + v86;
                    *(uint64_u *)(v109 + 16) = *(uint64_u *)(v108 + 16);
                    *(uint128_u *)v109 = *(uint128_u *)v108;
                    v85 = a3->f0x4_32 - 1;
                }
                a3->f0x4_32 = v85;
                v83 = v85;
            }
            if (v82 >= v83) {
                v81 = as_u32(v84);
                break;
            }
        }
    } else {
        if (v13 != 0) {
            v110 = (void *)a3->f0x8_64;
            v111 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            v112 = 0;
            for (;;) {
                local_488 = *(uint64_u *)(v110 + v112);
                v113 = (struct s_1409519a0_0 *)sub_144da31b0(&local_488);
                if (v113 != NULL) {
                    sub_1409519a0(v113, 1, 0x7585d45d);
                }
                v112 = v112 + 24;
                if (v111 == v112) break;
            }
        }
        a3->f0x4_32 = 0;
        v81 = 0;
    }
    a3->f0x44_32 = v81;
    return;
}
