#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141b68830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_14179ef30.h"
#include "americas/src/sub_story/game/audio/audio_141b696b0.h"
#include "americas/src/sub_story/game/scene/scene_1421345d0.h"
#include "americas/src/sub_story/game/script/script_143120760.h"
#include "americas/src/sub_story/game/task/ai_1449a90f0.h"
#include "americas/src/sub_story/game/task/ai_1449a9110.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/scene/scene_14586d3f0.h"
#include "americas/src/sub_story/game/scene/scene_14586d430.h"
#include "americas/src/sub_story/game/scene/scene_14586d470.h"
#include "americas/src/sub_story/game/scene/scene_14586d550.h"
#include "americas/src/sub_story/game/scene/scene_14586d740.h"
#include "americas/src/sub_story/game/audio/audio_1459800f0.h"
#include "americas/src/sub_story/game/network/network_145b78b90.h"
#include "americas/src/sub_story/game/task/ai_145e88420.h"
#include "americas/src/sub_story/game/audio/audio_145f33150.h"

int32_t class_1466bf460::vf27(uint32_t a2, uint32_t a3)
{
    struct s_141b68830_32 *v1;

    v1 = (struct s_141b68830_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_14586d470(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14586d550(this, v1);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_141b69360(this, v1);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            break;
        case 2:
            if (a3 == 1) {
                sub_141b68ad0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_14586d3f0(this, v1->f0x9c_32);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14586d740(this, v1);
            return 0;
        case 3:
            if (a3 == 1) {
                return sub_141b68920(this, v1);
            }
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_14586d430(this);
                return 0;
            }
            break;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141b68920(struct class_1466bf460 *a1, struct s_141b68920_1 *a2)
{
    uint32_t v1, v2, v6, v7;
    uint128_t v3, v4, v5;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x140_32;
    if ((v1 >> 17) & 1) {
        if ((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0 && ((uint32_t)a1->f0x2d4_16 & 0x20c) == 0) {
            if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
                if ((uint8_t)sub_144dd09f0(a2->f0x9c_32) == 0) goto L_b5;
            }
            if (!((v1 >> 21) & 1)) goto L_b5;
        }
        if ((uint8_t)sub_1421345d0(a1) == 0) {
            if (!(a1->f0xd4_f32 > 5.0f)) goto L_b5;
        }
        sub_14179ef30(((struct s_14057bf40_0 *)(a1->f0x298_64)));
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    L_b5:
        a1->f0x240_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        if ((a1->f0x2d5_8 & 8) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 519) == 0) {
        sub_144fe3470(&local_28, a2, 0);
        v3 = local_28;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
            v6 = a1->f0x2c0_32;
            goto L_b10;
        }
    }
    v7 = a1->f0x2c0_32;
    if (v7 - 3 < 0xfffffffe) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v6 = v7;
L_b10:
    if ((uint8_t)sub_141b68a90(a1->f0x2c8_32, a1->f0x2d4_16) != 0 || v6 == 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int8_t sub_141b68a90(uint32_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14abbef40 - a1 < ((a2 >> 9) & 1 ? 250 : ((a2 & 0x808) == 0 ? (uint32_t)1000 : 500));
}

void sub_141b68ad0(struct class_1466bf460 *a1, struct s_141b68ad0_1 *a2)
{
    struct s_141b68ad0_32 *v1;
    uint128_t v2, v12, v13, v36, v37, v38, v39, v40, v42, v43, v44, v54, v56, v57, v58, v59, v60, v61,
        v63, v64, v66;
    uint8_t v3, v4, v8, v10, v14, v16, v18, v19, v23, v27, v29;
    struct s_141b68ad0_33 *v5, *v11;
    uint32_t v6, v24, v30, v31, v35, v41, v45, v46, v47, v48, v49, v50, v51;
    uint64_t v7, v9, v15, v17, v22, v32, v62;
    struct s_141b68ad0_34 *v20, *v33, *v52;
    uint16_t v21, v28, v34;
    float v25, v26, v55, v65;
    int32_t v53;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint128_t local_158;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_141b68ad0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    if (v1->f0x230_8 == 1) {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    VCALL(a2, 138)(a2, &local_128, (a1->f0x140_32 >> 10) & 1);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_138);
    v2 = local_128;
    local_13c = a1->f0x1d4_32;
    local_e8 = v2;
    sub_141b69500(a1, a2, &local_e8, ((uint64_t)(&local_138)), ((uint64_t)(&local_13c)));
    local_88 = local_138;
    sub_1452fe170(v1, &local_88);
    sub_1453e5ef0(v1, local_13c);
    v3 = a1->f0x2d6_8;
    if ((v3 & 4) != 0) {
        if ((v3 & 0x10) != 0) {
            v4 = a1->f0x280_8;
            local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 592);
            sub_1449a90f0(&local_f8, v4);
            if ((a1->f0x2d6_8 & 0x20) == 0) {
                if ((uint8_t)sub_1449a9110(a1) != 0) {
                    sub_141b696b0(a1, 0);
                    a1->f0x2d6_8 = a1->f0x2d6_8 | 0x20;
                }
            }
        }
        v5 = (struct s_141b68ad0_33 *)a1->f0x298_64;
        v6 = v5->f0x41c_32;
        if (v6 != 10 || (int32_t)v5->f0x430_32 < 1) {
            v7 = ((uint64_t)&local_128 & 0xffffffffffffff00) | a1->f0x2d6_8;
            if (v6 != 11) goto L_b14;
        } else {
            v8 = a1->f0x2d6_8 & 0x18;
            if (v8 != 8) {
                v9 = ((uint64_t)v6 & 0xffffffffffffff00) | v8;
            } else {
                sub_145e88420(a1, local_168);
                if (*(uint8_t *)local_168 == 1) {
                    a1->f0x2d6_8 = a1->f0x2d6_8 | 0x10;
                    v10 = a1->f0x280_8;
                    local_108 = *(uint128_t *)(((char *)((void *)a1)) + 592);
                    sub_1449a90f0(&local_108, v10);
                    v11 = (struct s_141b68ad0_33 *)a1->f0x298_64;
                    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)v11)) + 2480)));
                    v11->f0x418_32 = 0;
                    v11->f0x420_8 = 0;
                    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)v11)) + 2488)));
                    v11->f0x41c_32 = 0;
                    sub_14179ef30(((struct s_14057bf40_0 *)(a1->f0x298_64)));
                    v7 = ((uint64_t)v11 & 0xffffffffffffff00) | a1->f0x2d6_8;
                    goto L_b14;
                }
                v5 = (struct s_141b68ad0_33 *)a1->f0x298_64;
                v9 = __clobbered_rcx;
            }
            if (v5->f0x435_8 != 1) {
                v12 = 0;
            } else {
                v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 688), *(uint128_u *)(((char *)((void *)v5)) + 2112));
            }
            v13 = v_fmul32x4(v12, v12);
            v14 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 1600.0f) & v5->f0x436_8;
            v15 = (uint32_t)((v9 & 0xffffffffffffff00) | v14);
            v16 = (v14 << 7) | (a1->f0x2d6_8 & 0x7f);
            a1->f0x2d6_8 = v16;
            if (v14 == 0) {
                v17 = sub_145b78b90(a1, a2);
                v18 = a1->f0x2d6_8;
                if ((uint8_t)v17 != 0) {
                    v19 = v18 & 0xcb;
                    a1->f0x2d6_8 = v19;
                    v7 = (v15 & 0xffffffffffffff00) | v19;
                    goto L_b14;
                }
                v7 = (v15 & 0xffffffffffffff00) | v18;
            } else {
                v7 = (v15 & 0xffffffffffffff00) | v16;
            }
        }
        a1->f0x2d6_8 = (uint8_t)v7 & 0xcf;
        sub_1459800f0(a1);
        return;
    }
    v7 = ((uint64_t)&local_128 & 0xffffffffffffff00) | v3;
L_b14:
    if (((uint8_t)v7 & 4) == 0) {
        v20 = (struct s_141b68ad0_34 *)a1->f0x290_64;
        v21 = a1->f0x2d4_16;
        v22 = (uint32_t)v7;
        v23 = (uint8_t)v7 & 0x40;
        v24 = (v22 & 0xffffffffffffff00) | (v23 >> 6);
        v25 = v20->f0x1604_f32;
        v26 = v20->f0x1608_f32;
        v27 = v20->f0x1730_8;
        v28 = v21 & 4;
        if (v28 == 0) {
            v29 = a2->f0xfa_8 - 9;
            if (v29 < 3) {
                v20 = (struct s_141b68ad0_34 *)(((uint64_t)v20 & 0xffffffffffffff00) | v29);
                v30 = v21;
            } else {
                v31 = a2->f0x9c_32;
                local_16c = v21;
                v20 = (struct s_141b68ad0_34 *)sub_144dd09f0(v31);
                v30 = local_16c;
                if ((uint8_t)(uint64_t)v20 == 0) goto L_b19;
            }
            if ((a1->f0x142_8 & 0x20) != 0) goto L_b29;
        L_b19:
            if (((((uint8_t)v7 & 2) == 0) & (v26 * 0.25f > v25) & v27) != 0) {
                v24 = 1;
                goto L_b47;
            }
            if (a1->f0xd4_f32 > 1.0f) {
                v32 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                if ((v30 & 0xa00) == 0) {
                    if (((uint8_t)v30 & 8) == 0 || ((uint8_t)v7 & 8) != 0) {
                        v32 = sub_1421345d0(a1);
                        v7 = (v7 & 0xffffffffffffff00) | a1->f0x2d6_8;
                    }
                }
                v24 = (v22 & 0xffffffffffffff00) | ((v23 != 0) | (uint8_t)v32);
            }
            if (((uint8_t)v7 & 8) == 0) goto L_b42;
            v33 = (struct s_141b68ad0_34 *)a1->f0x290_64;
            if (v33 == NULL) goto L_b42;
            v24 = (uint8_t)sub_143120760(v33) == 0 ? (uint32_t)(uint8_t)v24 : 1;
            goto L_b42;
        }
    L_b29:
        if (((v26 * 0.5f > v25) & v27) != 0) {
            v34 = v28;
            v35 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
        } else {
            if (!(a1->f0xd4_f32 > 5.0f)) {
                a1->f0x2d0_32 = 0;
            } else {
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_168);
                v36 = v_fsub32x4(*(uint128_t *)local_168, local_128);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fcmp_olt32x4(0, v39) & v_fmul32x4(rsqrtps(v39), v36);
                VCALL(a2, 142)(a2, &local_158, 0);
                v41 = a1->f0x2d0_32;
                v42 = v_shuffle32x4(v_fmul32x4(v40, local_158), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                if (v41 == 0) {
                    if (as_f32((uint32_t)v44) > 0.0f) {
                        v45 = *(uint32_u *)&g_14abbef40;
                        a1->f0x2d0_32 = v45;
                        v24 = v24;
                    }
                } else {
                    if (as_f32((uint32_t)v44) > 0.0f) {
                        if (0.15f > as_f32((uint32_t)v44)) {
                            if ((uint32_t)sub_144dc06c0(v41) < 5001) goto L_b42;
                            v46 = 0;
                            v47 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            a1->f0x2d0_32 = v46;
                            v24 = v47;
                            goto L_b42;
                        }
                    }
                    if (as_f32((uint32_t)v44) >= 0.15f) {
                        if ((uint32_t)sub_144dc06c0(v41) > 1000) {
                            v48 = 0;
                            v49 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            a1->f0x2d0_32 = v48;
                            v24 = v49;
                        }
                    } else {
                        v50 = 0;
                        a1->f0x2d0_32 = v50;
                        v24 = v24;
                    }
                }
            }
        L_b42:
            if ((uint8_t)v24 == 0) goto L_b47;
            v34 = (uint32_t)a1->f0x2d4_16 & 4;
            v35 = v24;
        }
        if (v34 == 0) {
            v24 = v35;
        } else {
            v24 = (v1->f0xd0_32 & 0x1fc0000) == 0x80000 ? 0 : (uint32_t)(uint8_t)v35;
        }
    L_b47:
        if ((uint8_t)v24 != 0) {
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_98);
            if ((uint8_t)sub_145f33150(a1, a2, local_98) != 0) {
                if (v1->f0x1a0_8 == 0) {
                    return;
                }
                v1->f0x1a0_8 = 0;
                return;
            }
            sub_14179ef30(((struct s_14057bf40_0 *)(a1->f0x298_64)));
            sub_141b696b0(a1, (__clobbered_rdx & 0xffffffffffffff00) | (!((a1->f0x2d4_16 >> 12) & 1) & (*(uint32_u *)&g_14abbef40 - a1->f0x2c8_32 < 5000)));
            if (v1->f0x1a0_8 != 0) {
                v1->f0x1a0_8 = 0;
            }
        }
    }
    v51 = a1->f0x140_32;
    if ((v51 >> 25) & 1) {
        local_118 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_118, local_168);
    } else {
        VCALL(a2, 138)(a2, local_168, (v51 >> 10) & 1);
    }
    v52 = (struct s_141b68ad0_34 *)a1->f0x290_64;
    v53 = v52->f0x15f0_32;
    if (v53 < 1) {
        v54 = 0;
    } else {
        v54 = *(uint128_t *)(((char *)((void *)v52)) + (uint64_t)(uint32_t)(v53 - 1) * 160 + 48);
    }
    local_158 = v54;
    v55 = a1->f0x15c_f32;
    if ((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0 || ((a1->f0x2d6_8 & 8) != 0 && (a1->f0x142_8 & 4) != 0)) {
        v56 = v_fsub32x4(v54, local_138);
        v57 = v_fmul32x4(v56, v56);
        if (!(1e-6f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) {
            v58 = v_fsub32x4(v54, *(uint128_u *)local_168);
            v59 = v_fmul32x4(v58, v58);
            v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, (uint128_t)as_u32(v55)) & (uint32_t)v_fcmp_olt32x4(v61, 0x358637bd)) & 1) == 0 && !(1.0f > as_f32((uint32_t)v61))) {
                return;
            }
        }
        if (v1->f0x1a0_8 == 0) {
            v1->f0x1a0_8 = 1;
        }
        v1->f0x15c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v55), (uint128_t)as_u32(v55), u128(0x4080000040800000, 0x4080000040800000));
        if ((v1->f0xd0_32 & 0x7ff) != 514 || (a1->f0x2d4_8 & 4) != 0) {
            return;
        }
        v62 = (uint64_t)local_d8;
    } else {
        local_a8 = v54;
        v63 = (uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14513baf0(v52, &local_a8, v63, &local_158, 0, 0xffffffff, 0xffffffff, 1, 0);
        v64 = v_fsub32x4(*(uint128_t *)local_168, local_158);
        v65 = as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) <= v55), 0, 32), (uint128_t)as_u32(v55), u128(0x41a0000041a00000, 0x41a0000041a00000)));
        v66 = v_fmul32x4(v64, v64);
        if (!(v65 * v65 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))) {
            if (v1->f0x1a0_8 != 0) {
                v1->f0x1a0_8 = 0;
            }
            v1->f0x15c_32 = 0;
            return;
        }
        local_b8 = local_158;
        sub_1452fe170(v1, &local_b8);
        if (v1->f0x1a0_8 == 0) {
            v1->f0x1a0_8 = 1;
        }
        v1->f0x15c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v55), (uint128_t)as_u32(v55), u128(0x4080000040800000, 0x4080000040800000));
        if ((v1->f0xd0_32 & 0x7ff) != 514 || (a1->f0x2d4_8 & 4) != 0) {
            return;
        }
        v62 = (uint64_t)local_c8;
    }
    *(uint128_t *)v62 = v54;
    sub_1402f1240(v1, ((void *)(v62)));
    return;
}

void sub_141b69360(struct class_1466bf460 *a1, struct s_141b69360_1 *a2)
{
    uint8_t v1, v4, v5, v6;
    struct s_141b69360_32 *v2, *v7;
    uint32_t v3;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140acb390(((struct s_140acb390_0 *)(sub_144eb3550(a2->f0x9c_32))));
    if ((a1->f0x2d6_8 & 0x10) != 0) {
        v1 = a1->f0x280_8;
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 592);
        sub_1449a90f0(&local_28, v1);
        if ((a1->f0x2d6_8 & 0x20) == 0) {
            if ((uint8_t)sub_1449a9110(a1) != 0) {
                sub_141b696b0(a1, 0);
                a1->f0x2d6_8 = a1->f0x2d6_8 | 0x20;
                sub_144ecf9b0(); return;
            }
        }
    }
    v2 = (struct s_141b69360_32 *)a1->f0x298_64;
    v3 = v2->f0x41c_32;
    if (v3 != 10 || (int32_t)v2->f0x430_32 < 1) {
        if (v3 != 11) {
            sub_144ecf9b0(); return;
        }
    } else {
        v4 = a1->f0x2d6_8;
        v5 = v4;
        if ((v4 & 8) != 0) {
            if ((v4 & 0x10) == 0) {
                sub_145e88420(a1, &local_39);
                if (local_39 == 1) {
                    a1->f0x2d6_8 = a1->f0x2d6_8 | 0x10;
                    v6 = a1->f0x280_8;
                    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 592);
                    sub_1449a90f0(&local_38, v6);
                    v7 = (struct s_141b69360_32 *)a1->f0x298_64;
                    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)v7)) + 2480)));
                    v7->f0x418_32 = 0;
                    v7->f0x420_8 = 0;
                    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)v7)) + 2488)));
                    v7->f0x41c_32 = 0;
                    sub_14179ef30(((struct s_14057bf40_0 *)(a1->f0x298_64)));
                    sub_144ecf9b0(); return;
                }
                v5 = a1->f0x2d6_8;
            }
            a1->f0x2d6_8 = v5 & 0xcf;
        }
        if ((uint8_t)sub_145b78b90(a1, a2) != 0) {
            if ((a1->f0x2d5_8 & 4) == 0) {
                sub_14126cd90(((struct s_14057bf40_0 *)(a1->f0x298_64)));
            }
            a1->f0x2d6_8 = a1->f0x2d6_8 & 0xfb;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            sub_144ecf9b0(); return;
        }
    }
    a1->f0x2d6_8 = a1->f0x2d6_8 & 0xcf;
    sub_1459800f0(a1);
    sub_144ecf9b0(); return;
}

void sub_141b69500(struct class_1466bf460 *a1, struct s_141b69500_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v6, v8, v9, v10, v11, v12, v13;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_141b69500_32 *v5, *v7;
    float v14, v15, v16, v17, v18, v19;
    uint128_t local_88;
    uint8_t local_78[39];

    v1 = *(uint128_t *)a3;
    v2 = a5;
    v3 = sub_144e24670(a2->f0x9c_32);
    v4 = *(uint32_u *)(v3 == 0 ? v2 : v3 + 4264);
    *(uint128_t *)local_78 = v1;
    *(uint64_u *)&local_78[16] = a4;
    *(uint64_u *)&local_78[24] = v2;
    *(uint32_u *)&local_78[32] = v4;
    *(uint8_t *)&local_78[38] = 0;
    *(uint16_u *)&local_78[36] = 256;
    v5 = (struct s_141b69500_32 *)a1->f0x290_64;
    VCALL(v5, 14)(v5, a2, local_78);
    if ((uint8_t)(a2->f0xfa_8 - 9) <= 2) {
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v7 = (struct s_141b69500_32 *)a1->f0x290_64;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        sub_1410e18c0(v7, &local_88, v7->f0x15f4_32);
        v12 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v6), local_88), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        *(float_u *)v2 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), 0.25f, 0.75f) * *(float_u *)v2;
    }
    if ((a1->f0x2d4_8 & 0x10) == 0) {
        return;
    }
    v14 = a1->f0x2dc_f32;
    v15 = a1->f0x2e0_f32;
    v16 = *(float_u *)(a1->f0x290_64 + 5636);
    v17 = v14 - v15;
    if (v17 >= 1e-6f) {
        v18 = (v16 - v15) / v17;
        v19 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32)));
    } else {
        v19 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v14 <= v16) & 0x3f800000));
    }
    *(float_u *)v2 = v19 * *(float_u *)v2;
    return;
}
