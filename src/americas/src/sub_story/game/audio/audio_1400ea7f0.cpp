#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/peds/peds_140430600.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8200.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/peds/peds_144f6a910.h"
#include "americas/src/sub_story/game/peds/peds_144f6a920.h"
#include "americas/src/sub_story/game/peds/peds_144f6a930.h"
#include "americas/src/sub_story/game/peds/peds_144f6aa10.h"
#include "americas/src/sub_story/game/physics/physics_1453e4d70.h"

void class_1463008d0::sub_1400ea7f0(struct s_1400ea7f0_1 *a2, struct s_140014c20_0 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t v1, v7, v12, v13, v20, v24, v28, v32, v39, v45, v49, v58, v87, v92, v108, v110;
    uint32_t v2, v9, v11, v17, v21, v25, v29, v34, v35, v51, v82, v88, v90, v106, v112, v114, v115, v117;
    uint128_t v3, v8, v10, v42, v50, v52, v53, v65, v69, v71, v74, v75, v76, v77, v83, v84, v97, v98,
        v99;
    void *v4, *v5, *v19, *v23, *v27, *v31, *v38, *v44, *v48, *v57, *v68, *v70, *v89, *v102, *v107, *v109,
        *v113, *v116;
    struct s_1400ea7f0_33 *v6;
    struct s_1400ea7f0_48 *v14;
    struct s_1400ea7f0_34 *v15, *v36, *v40, *v56, *v104;
    bool v16, v41;
    uint8_t v18, v22, v26, v30, v37, v43, v47, v54, v60, v66, v67, v72, v73, v81, v86, v95, v105;
    struct s_1400ea7f0_37 *v33;
    float v46, v55, v78, v79, v85;
    int64_t v59;
    struct s_1400ea7f0_38 *v61;
    struct s_1400ea7f0_44 *v62;
    int32_t v63, v96, v100;
    struct s_1400ea7f0_39 *v64;
    struct s_1400ea7f0_51 *v80;
    struct s_1400ea7f0_40 *v91;
    struct s_1400ea7f0_41 *v93;
    struct class_1463008d0 *v94;
    struct s_142921810_0 *v101;
    struct s_1400ea7f0_43 *v103;
    struct s_1400ea7f0_42 *v111;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[112];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = *(int32_u *)&g_14a210d14;
    v2 = a3->f0x8_32;
    local_148 = (uint64_t)a2;
    v3 = *(uint128_t *)(g_14a94bca0 + v1 * 1840);
    v4 = *(ptr_u *)(a2->f0x30_64 + 8);
    v5 = ((char *)(v4)) + 32;
    v6 = (struct s_1400ea7f0_33 *)sub_1453e4d70(v4, v2);
    v7 = sub_144e65310(v5, v2);
    if (__builtin_expect(!!(!((v7 >> 8) & 1)), 0)) {
        return;
    }
    if (v6 == NULL) {
        return;
    }
    if (((uint32_t)v7 & 0x40) == 0) {
        return;
    }
    local_13c = 0xffffffff;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
    v9 = (uint32_t)v8 << 16;
    __unknown("unlifted vcvtps2ph",   10.0f,   &v10);
    *(uint128_u *)&local_138[12] = 0;
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[28] = v9 | (uint16_t)v10;
    *(uint8_t *)&local_138[36] = 0;
    *(uint8_t *)&local_138[60] = 0;
    *(uint32_u *)&local_138[56] = 0;
    v11 = (uint32_t)sub_144f6a920(v6);
    *(uint32_u *)&local_138[32] = v11;
    v12 = sub_144ec8200(v6);
    *(ptr_u *)&local_138[104] = a3;
    if (__builtin_expect(!!((uint8_t)v12 == 0), 0)) {
        if ((uint8_t)sub_1410bd460(v6) != 0) {
            v13 = v11;
        } else {
            v14 = (struct s_1400ea7f0_48 *)sub_1410bd3c0(v6);
            if (v14 == NULL) {
                v13 = v11;
            } else {
                *(uint32_u *)&local_138[12] = (uint32_t)((*(uint64_u *)(v14->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v13 = v11;
            }
        }
    } else {
        v15 = (struct s_1400ea7f0_34 *)v6->f0x0_64;
        v16 = v15->f0xd10_32 != 0x7f3a6aa9;
        if (__builtin_expect(!!(v16), 0)) {
            v17 = 0;
        } else {
            v18 = *(uint8_t *)&g_147b9a441;
            if (v18 == 0) {
                v17 = 0;
            } else {
                v19 = (void *)v15->f0xc88_64;
                v20 = *(uint64_u *)(v15->f0x0_64 + 80) + ((uint32_t)v18 << 4);
                v17 = *(uint32_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v20 - 8) << 3)) + *(uint16_u *)(((char *)(v19)) + (uint64_t)*(uint16_u *)v19 * 24 + (uint64_t)*(uint16_u *)(v20 - 6) * 24 + 12));
            }
        }
        if (v16) {
            v21 = 0;
        } else {
            v22 = *(uint8_t *)&g_147b9a443;
            if (v22 == 0) {
                v21 = 0;
            } else {
                v23 = (void *)v15->f0xc88_64;
                v24 = *(uint64_u *)(v15->f0x0_64 + 80) + ((uint32_t)v22 << 4);
                v21 = *(uint32_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v24 - 8) << 3)) + *(uint16_u *)(((char *)(v23)) + (uint64_t)*(uint16_u *)v23 * 24 + (uint64_t)*(uint16_u *)(v24 - 6) * 24 + 12));
            }
        }
        if (v16) {
            v25 = 0;
        } else {
            v26 = *(uint8_t *)&g_147b9a444;
            if (v26 == 0) {
                v25 = 0;
            } else {
                v27 = (void *)v15->f0xc88_64;
                v28 = *(uint64_u *)(v15->f0x0_64 + 80) + ((uint32_t)v26 << 4);
                v25 = *(uint32_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v28 - 8) << 3)) + *(uint16_u *)(((char *)(v27)) + (uint64_t)*(uint16_u *)v27 * 24 + (uint64_t)*(uint16_u *)(v28 - 6) * 24 + 12));
            }
        }
        if (v16) {
            v29 = 0;
        } else {
            v30 = *(uint8_t *)&g_147b9a445;
            if (v30 == 0) {
                v29 = 0;
            } else {
                v31 = (void *)v15->f0xc88_64;
                v32 = *(uint64_u *)(v15->f0x0_64 + 80) + ((uint32_t)v30 << 4);
                v29 = *(uint32_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v32 - 8) << 3)) + *(uint16_u *)(((char *)(v31)) + (uint64_t)*(uint16_u *)v31 * 24 + (uint64_t)*(uint16_u *)(v32 - 6) * 24 + 12));
            }
        }
        if (__builtin_expect(!!(v17 != 0), 0)) {
            *(uint32_u *)&local_138[8] = (uint32_t)sub_140430620(v6, 0xeea16b15, local_138);
        }
        if (v21 != 0) {
            *(uint32_u *)&local_138[12] = (uint32_t)sub_140430600(v6, 0x8fc59620);
        }
        if (v25 != 0) {
            *(uint32_u *)&local_138[16] = (uint32_t)sub_140430600(v6, 0xe0548ad3);
        }
        if (v29 != 0) {
            return;
        }
        v13 = *(uint32_u *)&local_138[32];
    }
    if ((uint8_t)sub_144f6a910((uint32_t)v13) != 0) {
        v33 = ((struct s_1400ea7f0_37 *)(*(ptr_u *)(local_148 + 56)));
        v34 = v33->f0x44_32;
        *(uint32_u *)&local_138[20] = v34;
        v35 = v33->f0x48_32 & 0x7ffffff;
        *(uint32_u *)&local_138[24] = v35;
        if (__builtin_expect(!!((uint32_t)v13 != 6), 0)) {
            if ((uint32_t)v13 == 7) {
                *(uint32_u *)&local_138[56] = 0x3dcccccd;
                goto L_b27;
            }
            v36 = (struct s_1400ea7f0_34 *)v6->f0x0_64;
            if (v36->f0xd10_32 != 0x7f3a6aa9) goto L_b27;
            v37 = *(uint8_t *)&g_147b9a449;
        } else {
            v36 = (struct s_1400ea7f0_34 *)v6->f0x0_64;
            if (v36->f0xd10_32 != 0x7f3a6aa9) goto L_b27;
            v37 = *(uint8_t *)&g_147b9a44a;
        }
        if (v37 != 0) {
            v38 = (void *)v36->f0xc88_64;
            v39 = *(uint64_u *)(v36->f0x0_64 + 80) + ((uint32_t)v37 << 4);
            *(uint32_u *)&local_138[56] = *(uint32_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v39 - 8) << 3)) + *(uint16_u *)(((char *)(v38)) + (uint64_t)*(uint16_u *)v38 * 24 + (uint64_t)*(uint16_u *)(v39 - 6) * 24 + 12));
        }
    L_b27:
        if (__builtin_expect(!!(v34 != 0), 0)) {
            v40 = (struct s_1400ea7f0_34 *)v6->f0x0_64;
            v41 = v40->f0xd10_32 != 0x7f3a6aa9;
            if (v41) {
                v42 = 0xbf800000;
            } else {
                v43 = *(uint8_t *)&g_147b9a44c;
                if (v43 == 0) {
                    v42 = 0xbf800000;
                } else {
                    v44 = (void *)v40->f0xc88_64;
                    v45 = *(uint64_u *)(v40->f0x0_64 + 80) + ((uint32_t)v43 << 4);
                    v42 = *(uint32_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v45 - 8) << 3)) + *(uint16_u *)(((char *)(v44)) + (uint64_t)*(uint16_u *)v44 * 24 + (uint64_t)*(uint16_u *)(v45 - 6) * 24 + 12));
                }
            }
            if (v41) {
                v46 = 1.0f;
            } else {
                v47 = *(uint8_t *)&g_147b9a44d;
                if (v47 == 0) {
                    v46 = 1.0f;
                } else {
                    v48 = (void *)v40->f0xc88_64;
                    v49 = *(uint64_u *)(v40->f0x0_64 + 80) + ((uint32_t)v47 << 4);
                    v46 = *(float_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v49 - 8) << 3)) + *(uint16_u *)(((char *)(v48)) + (uint64_t)*(uint16_u *)v48 * 24 + (uint64_t)*(uint16_u *)(v49 - 6) * 24 + 12));
                }
            }
            __unknown("unlifted vcvtps2ph",   v42,   &v50);
            v51 = (uint32_t)v50 << 16;
            __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(1.0f / f32_max_x86(v46, 0.1f)), 0, 32),   &v52);
            *(uint32_u *)&local_138[28] = v51 | (uint16_t)v52;
        }
    }
    *(uint64_u *)&local_138[40] = 0xffff0000ffff;
    v53 = sub_1400eb490(v6);
    v54 = *(uint8_t *)&g_147b9a44f;
    *(uint32_u *)&local_138[52] = v53;
    local_150 = a4;
    *(ptr_u *)&local_138[88] = this;
    if (v54 == 0) {
        v55 = 0.0f;
    } else {
        v56 = (struct s_1400ea7f0_34 *)v6->f0x0_64;
        if (v56->f0xd10_32 != 0x7f3a6aa9) {
            v55 = 0.0f;
        } else {
            v57 = (void *)v56->f0xc88_64;
            v58 = *(uint64_u *)(v56->f0x0_64 + 80) + ((uint32_t)v54 << 4);
            v55 = *(float_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v58 - 8) << 3)) + *(uint16_u *)(((char *)(v57)) + (uint64_t)*(uint16_u *)v57 * 24 + (uint64_t)*(uint16_u *)(v58 - 6) * 24 + 12));
        }
    }
    v59 = f32_to_i64_trunc(v55);
    v60 = a7;
    v61 = (struct s_1400ea7f0_38 *)local_148;
    *(uint32_u *)&local_138[48] = v59;
    if (__builtin_expect(!!((uint32_t)(v13 - 1) < 4), 0)) {
        v62 = (struct s_1400ea7f0_44 *)local_150;
        v63 = v62->f0xd8_32;
        if (v63 < (int32_t)v62->f0xdc_32) {
            *(uint32_u *)(local_150 + 216) = v63 + 1;
            if (v63 != -1) {
                v64 = (struct s_1400ea7f0_39 *)v61->f0x38_64;
                v65 = *(uint128_t *)(((char *)((void *)v64)) + 32);
                *(uint128_u *)(*(uint64_u *)(local_150 + 208) + ((int64_t)v63 << 4)) = insert128(v_fsub32x4(v65, v3), (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fsub32x4(*(uint128_t *)(((char *)((void *)v64)) + 48), v65)), 64, 64);
                *(uint32_u *)&local_138[44] = v63;
            }
        }
    }
    v66 = a6;
    v67 = (uint8_t)(*(uint32_u *)(v61->f0x38_64 + 72) >> 30) & 1;
    *(uint8_t *)&local_138[60] = v67;
    v68 = ((char *)((void *)v61)) + 16;
    v69 = *(uint128_t *)v68;
    v70 = ((char *)((void *)v61)) + 32;
    v71 = *(uint128_t *)v70;
    v72 = (uint8_t)sub_1400eb310(v6);
    v73 = v60 & v72;
    if (v73 == 1) {
        v74 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v69, v71), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v71, v69), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v77);
        v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
        if (__builtin_expect(!!(*(float_u *)(local_150 + 316) > v78), 0)) {
            v79 = v61->f0x28_f32;
            v80 = (struct s_1400ea7f0_51 *)local_150;
            v80->f0x13c_f32 = v78;
            v80->f0x140_f32 = f32_max_x86(v79, as_f32((uint32_t)v77));
            v80->f0x138_8 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)v70) & v_fcmp_ole32x4(*(uint128_t *)v68, v3)) & 7) == 0;
        }
    }
    v81 = v72 ^ 1;
    *(ptr_u *)&local_138[80] = v70;
    *(ptr_u *)&local_138[72] = v68;
    if (v66 == 0) {
        v82 = 0xffffffff;
    } else {
        v83 = *(uint128_t *)v70;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v83) & v_fcmp_ole32x4(*(uint128_t *)v68, v3)) & 3) == 0), 0)) {
            v84 = v_fsub32x4(v83, v3);
            v85 = as_f32((uint32_t)v_shuffle64x2(v84, v84, 1, 2));
            if (!(v85 > 0.0f)) {
                v86 = 0;
            } else {
                v87 = local_150 + 308;
                if (!(*(float_u *)v87 > v85)) {
                    v86 = 0;
                } else {
                    *(float_u *)v87 = v85;
                    v86 = 1;
                }
            }
        } else {
            v86 = 0;
        }
        if ((uint8_t)sub_1400eb3c0(v6, &local_140) != 0) {
            v88 = local_140;
            v89 = (void *)(*(uint64_u *)&local_138[88] + 0x3230);
            *(ptr_u *)&local_138[96] = v89;
            v90 = (uint32_t)sub_1400eb5c0(((struct s_1400eb5c0_0 *)(v89)), v6, v88, v67);
            if (v86 == 0) {
                v82 = v90;
            } else {
                *(uint32_u *)*(uint64_u *)&local_138[96] = v90;
                v82 = v90;
            }
        } else {
            v82 = 0xffffffff;
        }
        v61 = (struct s_1400ea7f0_38 *)local_148;
    }
    v91 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_138[104]));
    v92 = sub_1400eb2d0((uint32_t)v13, v91->f0x8_32, *(uint32_u *)(v61->f0x38_64 + 72), v59);
    v93 = (struct s_1400ea7f0_41 *)local_150;
    v94 = ((struct class_1463008d0 *)(*(ptr_u *)&local_138[88]));
    v95 = (uint8_t)v92 & v81;
    local_b8 = v_fsub32x4(v71, v3);
    local_c8 = v_fsub32x4(v69, v3);
    *(uint8_t *)&local_138[36] = v95;
    ((struct class_1463008d0 *)(v94))->sub_144f69c60(((struct s_140308e40_1 *)(v93)), v91, &local_c8, ((uint64_t)(&local_b8)), ((uint64_t)(local_138)), ((uint64_t)(&local_13c)), v82);
    v96 = local_13c;
    if (__builtin_expect(!!(v96 == -1), 1)) {
        return;
    }
    if (v95 != 0) {
        if ((uint8_t)sub_1400eb5a0(v6) == 0) {
            return;
        }
        v97 = v_fadd32x4(v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_138[80], *(uint128_u *)*(uint64_u *)&local_138[72]), u128(0xc2800000c2800000, 0xc2800000c2800000));
        v98 = v_fmul32x4(v97, v97);
        v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        if (!(0.1f > as_f32((uint32_t)v99))) {
            return;
        }
        v100 = v93->f0x80_32;
        if (v100 >= (int32_t)v93->f0x84_32) {
            return;
        }
        v93->f0x80_32 = v100 + 1;
        if (v100 == -1) {
            return;
        }
        v101 = (struct s_142921810_0 *)a5;
        *(v256_u *)(v93->f0x78_64 + ((int64_t)v100 << 5)) = v_eq32x8(zext256_128(v99), zext256_128(v99));
        v102 = *(ptr_u *)&local_138[80];
        *(uint128_t *)local_a8 = *(uint128_t *)*(uint64_u *)&local_138[72];
        *(uint128_t *)&local_a8[16] = *(uint128_t *)v102;
        v103 = (struct s_1400ea7f0_43 *)sub_142921810(v101, local_a8);
        if (v103 != NULL) {
            v104 = (struct s_1400ea7f0_34 *)v6->f0x0_64;
            v105 = *(uint8_t *)&g_147b9a44b;
            if (((v105 != 0) & (v104->f0xd10_32 == 0x7f3a6aa9)) != 1) {
                v106 = 0;
            } else {
                v107 = (void *)v104->f0xc88_64;
                v108 = *(uint64_u *)(v104->f0x0_64 + 80) + ((uint32_t)v105 << 4);
                v106 = f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(v6->f0x8_64 + ((uint64_t)*(uint16_u *)(v108 - 8) << 3)) + *(uint16_u *)(((char *)(v107)) + (uint64_t)*(uint16_u *)v107 * 24 + (uint64_t)*(uint16_u *)(v108 - 6) * 24 + 12))) << 20;
            }
            v103->f0x0_32 = ((uint32_t)v96 & 0xfffff) | v106;
            v109 = (void *)v93->f0x20_64;
            v110 = (uint64_t)v109 + (int64_t)v96 * 84 + 68;
            *(uint32_u *)v110 = ((uint32_t)v100 & 0xfffff) | (*(uint32_u *)v110 & 0xfff00000);
            sub_142921920(v101, ((struct s_1400ea7f0_44 *)(v103)), v109, ((void *)(v93->f0x78_64)));
        }
    } else {
        v111 = (struct s_1400ea7f0_42 *)v93->f0x18_64;
        v112 = v111->f0x10_32;
        if (v112 < v111->f0x0_32) {
            v113 = (void *)v111->f0x8_64;
            v114 = *(uint32_u *)local_148;
            v111->f0x10_32 = v112 + 1;
            *(uint32_u *)(((char *)(v113)) + ((uint64_t)v112 << 2)) = (uint16_t)v96 | (v114 << 16);
        }
        if (v73 != 0) {
            v115 = v94->f0x2120_32;
            if (v115 < v94->f0x2110_32) {
                v117 = *(uint32_u *)local_148;
                v116 = (void *)v94->f0x2118_64;
                v94->f0x2120_32 = v115 + 1;
                *(uint32_u *)(((char *)(v116)) + ((uint64_t)v115 << 2)) = (uint16_t)v96 | (v117 << 16);
            }
        }
    }
    return;
}

int8_t sub_1400eb2d0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1, v4;
    uint32_t v2;
    bool v3;
    uint64_t v5;

    if ((a4 & 2) != 0) {
        v1 = 0;
    } else {
        v2 = (a3 >> 27) & 7;
        v3 = v2 == 0;
        v4 = (v2 == 5) | v3;
        v5 = ((int8_t (*)(FD_ANYARGS))sub_144f6a910)(a1, v3);
        v1 = (a2 == 0) & (uint8_t)v5 & v4;
    }
    return v1;
}

int8_t sub_1400eb310(struct s_1400eb310_0 *a1)
{
    struct s_1400eb310_32 *v1;
    uint32_t v2;
    void *v3, *v5, *v7;
    uint8_t v4;
    uint64_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1400eb310_32 *)a1->f0x0_64;
    v2 = v1->f0xd10_32;
    if (__builtin_expect(!!(v2 != 0x7f3a6aa9), 0)) {
        if (v2 != 0xfaa24e8) {
            if (v2 != 0x27a48605) {
                return 0;
            }
            v3 = (void *)&g_147b9a451;
        } else {
            v3 = (void *)&g_147b9a452;
        }
    } else {
        if ((uint8_t)sub_144f6a930(a1) == 0) {
            return 0;
        }
        v3 = (void *)&g_147b9a450;
    }
    v4 = *(uint8_t *)v3;
    if (v4 != 0) {
        v5 = (void *)v1->f0xc88_64;
        v6 = *(uint64_u *)(v1->f0x0_64 + 80) + ((uint32_t)v4 << 4);
        v7 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v6 - 8) << 3));
        return *(int32_u *)(((char *)(v7)) + *(uint16_u *)(((char *)(v5)) + (uint64_t)*(uint16_u *)v5 * 24 + (uint64_t)*(uint16_u *)(v6 - 6) * 24 + 12)) > 0;
    }
    return 0;
}

int8_t sub_1400eb3c0(struct s_1400eb3c0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    uint8_t v4;
    struct s_1400eb3c0_32 *v5;
    void *v6, *v8;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = *(uint32_u *)(a1->f0x0_64 + 3344);
    if (__builtin_expect(!!(v1 != 0x7f3a6aa9), 1)) {
        if (v1 != 0xfaa24e8) {
            if (v1 != 0x27a48605) {
                return 0;
            }
            v2 = 1;
            v3 = 1;
        } else {
            v2 = 0;
            v3 = 0;
        }
    } else {
        if ((uint8_t)sub_144f6a930(a1) == 0) {
            return 0;
        }
        v2 = 2;
        v3 = 2;
    }
    *(uint32_u *)a2 = v3;
    v4 = *(uint8_t *)(g_147b9a410 + v2 * 7);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 0;
    }
    v5 = (struct s_1400eb3c0_32 *)a1->f0x0_64;
    v6 = (void *)v5->f0xc88_64;
    v7 = *(uint64_u *)(v5->f0x0_64 + 80) + ((uint32_t)v4 << 4);
    v8 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v7 - 8) << 3));
    return *(int32_u *)(((char *)(v8)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v7 - 6) * 24 + 12)) > 0;
}

float sub_1400eb490(struct s_1400eb490_0 *a1)
{
    uint64_t r8;
    struct s_1400eb490_32 *v1;
    uint32_t v2, v4, v11, v13;
    int8_t v3, v9, v10, v12, v15;
    uint64_t v5, v18;
    void *v6, *v16, *v17;
    float v7;
    bool v8;
    struct s_1400eb490_33 *v14;

    v1 = (struct s_1400eb490_32 *)a1->f0x0_64;
    v2 = v1->f0xd10_32;
    if (__builtin_expect(!!(v2 == 0x7f3a6aa9), 1)) {
        v3 = *(uint8_t *)&g_147b9a446;
        r8 = (r8 & 0xffffffffffffff00) | v3;
        if (v3 != 0) {
            v4 = (uint8_t)r8;
            v5 = (v4 << 4) + *(uint64_u *)(v1->f0x0_64 + 80);
            v6 = (void *)v1->f0xc88_64;
            v7 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
            v8 = f32_unordered(v7, 0.0f);
            if (f32_lessgreater(v7, 0.0f) || v8) {
                return v7;
            }
            return sub_144f696c0();
        }
    }
    v9 = *(uint8_t *)&g_147b9a447;
    if (__builtin_expect(!!(((v9 != 0) & (v2 == 0xfaa24e8)) == 1), 1)) {
        v10 = v9;
        v11 = v10;
        v5 = (v11 << 4) + *(uint64_u *)(v1->f0x0_64 + 80);
        v6 = (void *)v1->f0xc88_64;
        v7 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
        v8 = f32_unordered(v7, 0.0f);
        if (f32_lessgreater(v7, 0.0f) || v8) {
            return v7;
        }
        return sub_144f696c0();
    }
    v12 = *(uint8_t *)&g_147b9a448;
    if (__builtin_expect(!!(((v12 != 0) & (v2 == 0x27a48605)) == 1), 1)) {
        v13 = v12;
        v5 = (v13 << 4) + *(uint64_u *)(v1->f0x0_64 + 80);
        v6 = (void *)v1->f0xc88_64;
        v7 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
        v8 = f32_unordered(v7, 0.0f);
        if (f32_lessgreater(v7, 0.0f) || v8) {
            return v7;
        }
        return sub_144f696c0();
    }
    v14 = (struct s_1400eb490_33 *)v1->f0x0_64;
    v15 = v14->f0x4_8;
    if (v15 == 0) {
        return sub_144f696c0();
    }
    v16 = (void *)v14->f0x50_64;
    v17 = ((char *)(v16)) + 12;
    v18 = 0;
    do {
        if (*(uint32_u *)(((char *)(v17)) - 8) == 0x2596957 && *(uint8_t *)v17 == 3) {
            v5 = (uint64_t)v16 + ((uint32_t)(uint8_t)((uint32_t)v18 + 1) << 4);
            v6 = (void *)v1->f0xc88_64;
            v7 = *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
            v8 = f32_unordered(v7, 0.0f);
            if (f32_lessgreater(v7, 0.0f) || v8) {
                return v7;
            }
            return sub_144f696c0();
        }
        v18 = v18 + 1;
        v17 = ((char *)(v17)) + 16;
    } while (v15 != v18);
    return sub_144f696c0();
}

int8_t sub_1400eb5a0(struct s_144f6aa10_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_144f6aa10(a1) - 1 < 5;
    return v1;
}

int32_t sub_1400eb5c0(struct s_1400eb5c0_0 *a1, struct s_1400eb5c0_1 *a2, int32_t a3, uint8_t a4)
{
    uint128_t xmm0;
    uint128_t xmm3;
    uint128_t xmm1;
    uint128_t xmm4;
    int32_t v1;
    uint64_t v2, v13, v16, v25, v28, v29, v30;
    uint8_t v3, v11, v14, v17, v18, v20, v23, v26;
    struct s_1400eb5c0_32 *v4;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v12, *v15, *v19, *v22, *v24, *v27, *v34, *v36;
    uint32_t v21, v33;
    bool v31;
    uint128_t v32, v35;

    v1 = a1->f0x60_32;
    if (v1 > 63) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(a3 == -1 || a3 > 2), 0)) {
        return 0xffffffff;
    }
    v2 = (int64_t)a3 * 7;
    v3 = *(uint8_t *)(g_147b9a410 + v2);
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = (struct s_1400eb5c0_32 *)a2->f0x0_64;
    v5 = (void *)a2->f0x8_64;
    v6 = (void *)v4->f0xc88_64;
    v7 = *(ptr_u *)(v4->f0x0_64 + 80);
    v8 = ((char *)(v7)) + ((uint32_t)v3 << 4);
    v9 = ((char *)(v6)) + (uint64_t)*(uint16_u *)v6 * 24;
    if (*(uint32_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v8)) - 8) << 3)) + *(uint16_u *)(((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v8)) - 6) * 24 + 12)) == 0) {
        return 0xffffffff;
    }
    v10 = ((char *)(v9)) + 8;
    v11 = *(uint8_t *)(g_147b9a411 + v2);
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((char *)(v7)) + ((uint32_t)v11 << 4);
        v13 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v12)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v12)) - 6) * 24 + 4);
        xmm0 = v_shuffle32x4((uint128_t)*(uint64_u *)v13, (uint128_t)*(uint32_u *)(v13 + 8), 0, 1, 4, 3);
    }
    v14 = *(uint8_t *)(g_147b9a412 + v2);
    if (v14 != 0) {
        v15 = ((char *)(v7)) + ((uint32_t)v14 << 4);
        v16 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v15)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v15)) - 6) * 24 + 4);
        xmm1 = v_shuffle32x4((uint128_t)*(uint64_u *)v16, (uint128_t)*(uint32_u *)(v16 + 8), 0, 1, 4, 3);
    }
    v17 = *(uint8_t *)(g_147b9a413 + v2);
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v18 = 1;
    } else {
        v19 = ((char *)(v7)) + ((uint32_t)v17 << 4);
        v18 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v19)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v19)) - 6) * 24 + 4)) == 0;
    }
    v20 = *(uint8_t *)(g_147b9a414 + v2);
    if (__builtin_expect(!!(v20 == 0), 1)) {
        v21 = 0x3f800000;
    } else {
        v22 = ((char *)(v7)) + ((uint32_t)v20 << 4);
        v21 = *(uint32_u *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v22)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v22)) - 6) * 24 + 4));
    }
    v23 = *(uint8_t *)(g_147b9a415 + v2);
    if (v23 != 0) {
        v24 = ((char *)(v7)) + ((uint32_t)v23 << 4);
        v25 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v24)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v24)) - 6) * 24 + 4);
        xmm3 = v_shuffle32x4((uint128_t)*(uint64_u *)v25, (uint128_t)*(uint32_u *)(v25 + 8), 0, 1, 4, 3);
    }
    v26 = *(uint8_t *)(g_147b9a416 + v2);
    if (v26 != 0) {
        v27 = ((char *)(v7)) + ((uint32_t)v26 << 4);
        v28 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint16_u *)(((char *)(v27)) - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)(((char *)(v27)) - 6) * 24 + 4);
        xmm4 = v_shuffle32x4((uint128_t)*(uint64_u *)v28, (uint128_t)*(uint32_u *)(v28 + 8), 0, 1, 4, 3);
    }
    v29 = (uint32_t)a4 << 2;
    v30 = v18 ^ 1;
    v31 = v18 != 0;
    if (__builtin_expect(!!(v31), 0)) {
        xmm3 = xmm0;
    }
    v32 = v_fmul32x4(xmm1, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    v33 = v29 + (v30 << 1) + 1;
    if (!v31) {
        xmm1 = xmm4;
    }
    v34 = (void *)a1->f0x58_64;
    v35 = v_fmul32x4(xmm1, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
    a1->f0x60_32 = v1 + 1;
    v36 = ((char *)(v34)) + ((int64_t)v1 << 6);
    *(uint128_u *)v36 = v_shuffle32x4(v_fmul32x4(xmm0, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v32, 0, 1, 2, 4);
    *(uint64_u *)(((char *)(v36)) + 16) = v_shuffle32x4(v32, v32, 1, 2, 6, 7);
    *(uint32_u *)(((char *)(v36)) + 24) = v33;
    *(uint32_u *)(((char *)(v36)) + 28) = v21;
    *(uint128_u *)(((char *)(v36)) + 32) = v_shuffle32x4(v_fmul32x4(xmm3, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v35, 0, 1, 2, 4);
    *(uint64_u *)(((char *)(v36)) + 48) = v_shuffle32x4(v35, v35, 1, 2, 6, 7);
    *(uint64_u *)(((char *)(v36)) + 56) = 0;
    return v1;
}
