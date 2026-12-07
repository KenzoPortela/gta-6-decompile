#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141622030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/control/control_140d268f0.h"
#include "americas/src/sub_story/game/scene/scene_14454db40.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_145791860.h"

void class_14662a5e0::vf2()
{
    struct s_141622030_32 *v1, *v10, *v21, *v27, *v34;
    uint128_t v2, v12, v13, v14, v23, v31, v42, v43, v44, v45, v48, v49;
    float v3, v4, v8, v15, v16, v17, v30, v32, v33, v38, v40, v46, v50;
    struct s_141622030_34 *v5;
    struct s_141622030_35 *v6;
    bool v7, v47, v51;
    uint8_t v9, v20;
    uint64_t v11, v25, v26;
    uint32_t v18, v22, v24, v28, v29;
    struct s_141622030_38 *v19;
    struct s_141622030_40 *v35;
    struct s_141622030_41 *v36;
    void *v37, *v41;
    struct s_141622030_36 *v39;
    uint8_t local_428[336];
    uint8_t local_ae[29];

    v1 = (struct s_141622030_32 *)this->f0x40_64;
    v2 = v1->f0x188_64;
    v3 = v1->f0x190_f32;
    v4 = v1->f0x194_f32;
    v5 = ((struct s_141622030_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v6 = (struct s_141622030_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x975ac445);
    v7 = v6 == NULL;
    if (v7) {
        this->f0x75_16 = 256;
        v8 = 0.0f;
        v9 = 0;
        this->f0x70_32 = 0;
    } else if (!(v6->f0x38cc_f32 > 0.0f)) {
        v10 = (struct s_141622030_32 *)this->f0x40_64;
        v11 = v10->f0x180_64;
        v12 = v_shuffle32x4(insert128((uint128_t)v10->f0x17c_32, v11, 64, 64), (uint128_t)v11, 0, 2, 5, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32)));
        v18 = *(uint32_u *)(sub_145791860(v10) + 156);
        v19 = (struct s_141622030_38 *)sub_144dd1230(v18);
        if (v19 != NULL) {
            if ((v19->f0x10_8 & 1) != 0) {
                v20 = 1;
                v8 = 0.0f;
                goto L_b17;
            }
        }
        v21 = (struct s_141622030_32 *)this->f0x40_64;
        if (!(1.0f > v21->f0x5dc_f32)) {
            v22 = *(uint32_u *)&g_14abbef40;
            if (v22 - (uint32_t)sub_140d268f0(v21) <= 250) {
                v8 = 0.0f;
                v20 = 0;
                goto L_b17;
            }
        }
        v23 = v_fmax_x86_32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2);
        v8 = f32_min_x86(f32_min_x86(v17, 1.0f) * f32_max_x86(as_f32((uint32_t)v23), as_f32((uint32_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3))), 1.0f);
        v20 = 0;
    L_b17:
        v24 = *(uint32_u *)(sub_145791860(((struct class_1465fb480 *)(this->f0x40_64))) + 104);
        v25 = sub_144f1bda0(v24);
        v9 = v25;
        if (v20 != 0) {
            this->f0x70_32 = 0;
        } else {
            v26 = sub_145791860(((struct class_1465fb480 *)(this->f0x40_64)));
            if ((*(uint8_t *)(v26 + 54) & 6) != 0) {
                this->f0x70_32 = 0;
            } else if ((*(uint8_t *)(v26 + 49) & 0x41) != 0) {
                this->f0x70_32 = 0;
            } else {
                v27 = (struct s_141622030_32 *)this->f0x40_64;
                if (!(v27->f0x5e8_f32 >= 0.005f)) {
                    this->f0x70_32 = 0;
                } else {
                    if (this->f0x74_8 != (uint8_t)v25) {
                        sub_14454db40(((struct s_1400016d0_33 *)(sub_145791860(v27))));
                        v27 = (struct s_141622030_32 *)this->f0x40_64;
                    }
                    v28 = *(uint32_u *)&g_14abbef40;
                    if (v28 - (uint32_t)sub_140d268f0(v27) >= 51) {
                        v29 = *(uint32_u *)&g_14abbef40;
                        if (v29 - (uint32_t)sub_140d268f0(((void *)(this->f0x40_64))) < 100) {
                            if (this->f0x75_8 == 0) {
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                                *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] | 0x80;
                                *(uint8_t *)&local_ae[22] = 0;
                                v30 = *(float_u *)(this->f0x40_64 + 1508);
                                v31 = v_fmul32x4(v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v30 + v30), insert128(0x3e800000, as_u32(f32_fma(v17, 0.25f, -0.25f)), 0, 32), 0, 4, 2, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0x3f19999a3ecccccd);
                                v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
                                v33 = as_f32((as_u32(v32) & 0x7fffff) | 0x3f800000);
                                *(uint32_u *)&local_428[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v33, f32_fma(v33, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v32) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v5->f0xc_64, 0, local_428, 1);
                                this->f0x75_8 = 1;
                                sub_144de1380(local_ae);
                            }
                        }
                    }
                    v34 = (struct s_141622030_32 *)this->f0x40_64;
                    v35 = (struct s_141622030_40 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v34, 44)(v34))), 0x1324c9da);
                    if (v35 != NULL) {
                        v36 = (struct s_141622030_41 *)v35->f0x68_64;
                        if ((v36->f0x240_f32 > 0.95f && v36->f0x218_f32 > 0.9f) || v36->f0x26b_8 == 1) {
                            this->f0x70_f32 = this->f0x70_f32 + *(float_u *)&g_14abbef4c;
                            goto L_b4;
                        }
                    }
                    if (0.2f >= this->f0x70_f32) {
                        this->f0x70_32 = 0;
                    }
                }
            }
        }
    } else {
        this->f0x75_16 = 256;
        v8 = 0.0f;
        v9 = 0;
        this->f0x70_32 = 0;
    }
L_b4:
    v37 = ((char *)((void *)this)) + 104;
    if (sub_144da31b0(((struct s_140837590_37 *)(v37))) == 0 && v8 > 1e-5f) {
        if (this->f0x76_8 == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
            *(uint8_t *)&local_ae[22] = 0;
            *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] | 0x82;
            v38 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
            *(uint32_u *)&local_428[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v38, f32_fma(v38, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v5->f0x14_64, ((struct s_140094bc0_1 *)(v37)), local_428, 1);
            if (sub_144da31b0(((struct s_140837590_37 *)(v37))) != 0) {
                this->f0x76_8 = 1;
            }
            sub_144de1380(local_ae);
            this->f0x74_8 = v9;
            return;
        }
    }
    v39 = (struct s_141622030_36 *)sub_144da31b0(((struct s_140837590_37 *)(v37)));
    if (v39 != NULL) {
        v40 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
        v41 = (void *)(v39->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v39->f0x7e_8 * 0x8ad0 + 0x8ac0));
        v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v40, f32_fma(v40, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        ((void (*)(FD_ANYARGS))sub_14526a630)(v41,   &v43);
        sub_144e63040(v41, insert128(v43, as_u32(f32_max_x86(as_f32((uint32_t)v43), as_f32((uint32_t)v42))), 0, 32));
        this->f0x74_8 = v9;
        return;
    }
    if (v7) {
        this->f0x74_8 = v9;
        return;
    }
    if (v6->f0x38cc_f32 > 0.0f) {
        this->f0x74_8 = v9;
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v2, v2, 0, 1, 4, 4), 0)) & 3) == 0) {
        this->f0x76_8 = 0;
        this->f0x74_8 = v9;
        return;
    }
    v44 = v_shuffle32x4(v2, (uint128_t)as_u32(v3), 0, 4, 2, 3);
    v45 = v_select32x4(v_fcmp_olt32x4(v44, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v44, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v46 = as_f32((uint32_t)v_shuffle32x4(v45, v45, 1, 1, 3, 3));
    if (f32_lessgreater(as_f32((uint32_t)v45), v46) || f32_unordered(as_f32((uint32_t)v45), v46)) {
        v47 = f32_unordered(v3, 0.0f);
        if (f32_lessgreater(v3, 0.0f)) {
            this->f0x76_8 = 0;
            this->f0x74_8 = v9;
            return;
        }
        if (v47) {
            this->f0x76_8 = 0;
            this->f0x74_8 = v9;
            return;
        }
    }
    v48 = v_shuffle32x4(v_shuffle32x4(v2, v2, 1, 1, 3, 3), (uint128_t)as_u32(v4), 0, 4, 2, 3);
    v49 = v_select32x4(v_fcmp_olt32x4(v48, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v48, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3));
    if (!f32_lessgreater(as_f32((uint32_t)v49), v50) && !f32_unordered(as_f32((uint32_t)v49), v50)) {
        this->f0x74_8 = v9;
        return;
    }
    v51 = f32_unordered(v4, 0.0f);
    if (f32_lessgreater(v4, 0.0f)) {
        this->f0x76_8 = 0;
        this->f0x74_8 = v9;
        return;
    }
    if (v51) {
        this->f0x76_8 = 0;
        this->f0x74_8 = v9;
        return;
    }
    this->f0x74_8 = v9;
    return;
}
