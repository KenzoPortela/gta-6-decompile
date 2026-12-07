#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1417a68b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_1407c9eb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc120.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452d5180.h"
#include "americas/src/sub_story/game/scene/scene_14542b8d0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14662a700::vf2()
{
    int16_t v1, v2, v7, v13;
    uint32_t v3;
    void *v4, *v6, *v8, *v10, *v12, *v14;
    struct s_1417a68b0_39 *v5;
    uint128_t v9, v15, v16, v26;
    struct s_1417a68b0_40 *v11;
    float v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_1417a68b0_32 *v25;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    if (this->f0x174_8 == 0) {
        v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) + 248) + 642);
        v2 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) + 248) + 644);
        v3 = v2;
        if (v1 == -1) {
            this->f0x128_32 = v1;
        } else if (v2 == -1) {
            this->f0x128_32 = v1;
        } else {
            v4 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            v5 = (struct s_1417a68b0_39 *)VCALL(v4, 21)(v4);
            v6 = (void *)v5->f0x0_64;
            v7 = *(uint16_u *)(((char *)(v6)) + (int64_t)(int32_t)v5->f0x1d8_32 * 96 + ((int64_t)v1 << 1) + 48);
            if (v7 == -1) {
                v8 = (void *)sub_144da1090(v5, (uint32_t)v1, local_30);
            } else {
                v8 = ((char *)(v6)) + (int64_t)v7 * 48;
            }
            v9 = *(uint128_t *)(((char *)(v8)) + 16);
            v10 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            v11 = (struct s_1417a68b0_40 *)VCALL(v10, 21)(v10);
            v12 = (void *)v11->f0x0_64;
            v13 = *(uint16_u *)(((char *)(v12)) + (int64_t)(int32_t)v11->f0x1d8_32 * 96 + ((int64_t)v2 << 1) + 48);
            if (v13 == -1) {
                v14 = (void *)sub_144da1090(v11, (uint32_t)v2, local_2c);
            } else {
                v14 = ((char *)(v12)) + (int64_t)v13 * 48;
            }
            v15 = *(uint128_t *)(((char *)(v14)) + 16);
            v16 = v_fsub32x4(v9, v15);
            this->f0x148_f32 = 1.0f / as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2) & 0x7fffffff);
            if (((uint8_t)(v_fcmp_olt32x4(v15, v9) >> 32) & 1) == 0) {
                this->f0x128_32 = v1;
            } else {
                this->f0x128_32 = v2;
                v3 = v1;
            }
        }
        this->f0x12c_32 = v3;
        this->f0x174_8 = 1;
    }
    v17 = *(float_u *)&g_146dd88f0;
    v18 = *(float_u *)&g_146dd88f4;
    v19 = *(float_u *)&g_146dd88f8;
    v20 = *(float_u *)&g_146dd88fc;
    v21 = *(float_u *)&g_146dd8900;
    v22 = *(float_u *)&g_146dd8904;
    v23 = *(float_u *)&g_146dd8908;
    if (*(uint32_u *)&g_14ab778b0 != 0) {
        v24 = f32_max_x86(v23, f32_max_x86(v22, f32_max_x86(v21, f32_max_x86(v20, f32_max_x86(v19, f32_max_x86(v18, v17))))));
    } else {
        v24 = f32_min_x86(v23, f32_min_x86(v22, f32_min_x86(v21, f32_min_x86(v20, f32_min_x86(v19, f32_min_x86(v18, v17))))));
    }
    this->sub_1417a7320();
    this->sub_1417a6fb0();
    this->sub_1417a6b80();
    this->sub_1417a6c00();
    this->sub_1417a6e10();
    v25 = (struct s_1417a68b0_32 *)this->f0x40_64;
    if (v25->f0xa2_16 == 0xffff) {
        return;
    }
    sub_1450467d0(v25, 0x708c236d, v24 * this->f0x14c_f32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x2c080b66, v24 * this->f0x150_f32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x2b5b70c3, v24 * this->f0x154_f32);
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xeb304617, v24 * this->f0x158_f32);
    v26 = this->sub_1417a6c90();
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x1655bee6, v26); return;
}

void class_14662a700::sub_1417a6b80()
{
    struct s_1417a6b80_32 *v1;
    uint8_t local_3b8[688];
    uint8_t local_3e[46];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
    v1 = (struct s_1417a6b80_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    *(uint64_u *)&local_3b8[680] = ((uint64_u)(sub_145020220(v1->f0x30_8, v1->f0x9c_32)));
    sub_1452d5180(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 144), ((struct s_14003d350_33 *)(((char *)((void *)this)) + 168)), ((struct s_1452b2ef0_3 *)(local_3b8)), 0);
    sub_144de1380(local_3e);
    return;
}

void class_14662a700::sub_1417a6c00()
{
    struct s_1417a6c00_32 *v1;
    uint8_t local_3b8[688];
    uint8_t local_3e[23];

    if (this->f0x173_8 == 1) {
        if (this->f0x172_8 == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3b8)));
            *(uint8_t *)&local_3e[22] = 0;
            v1 = (struct s_1417a6c00_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            *(uint64_u *)&local_3b8[680] = ((uint64_u)(sub_145020220(v1->f0x30_8, v1->f0x9c_32)));
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 120), 0, local_3b8, 1);
            sub_144de1380(local_3e);
        }
    }
    return;
}

uint128_t class_14662a700::sub_1417a6c90()
{
    uint128_t v1, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16;
    uint32_t v2;
    struct s_1417a6c90_33 *v3;
    void *v4;
    uint64_t v5, v11;
    float v17;
    uint128_t local_78;
    uint128_t local_68;

    if (sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v3 = (struct s_1417a6c90_33 *)sub_144eb3750(v2);
        if (v3 == NULL) {
            v1 = 0;
        } else if (!(this->f0x148_f32 > 0.0f)) {
            v1 = 0;
        } else {
            v4 = (void *)sub_144fa1020(v3->f0x9c_32);
            v5 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            sub_145225c60(v4, &local_68, 2);
            v6 = *(uint128_t *)(v5 + 112);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v6)), local_68), *(uint128_u *)(v5 + 96)), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            sub_145225c60(v4, &local_78, 3);
            v12 = *(uint128_t *)(v11 + 112);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v13, v13, 1, 3), v_fneg32x4(v12)), local_78), *(uint128_u *)(v11 + 96)), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = insert128(v10, as_u32(as_f32((uint32_t)v10) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v17 = as_f32((uint32_t)v16) * this->f0x148_f32;
            v1 = ~insert128(v16, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
        }
    }
    return v1;
}

void class_14662a700::sub_1417a6e10()
{
    struct s_1417a6e10_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v6;
    struct s_1417a6e10_36 *v5;
    struct s_1409519a0_0 *v7;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint64_t local_3d8;
    uint8_t local_5e[23];

    v1 = (struct s_1417a6e10_32 *)sub_1417a78c0(((struct s_140001440_32 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 30);
    if (v1 != NULL) {
        if ((uint8_t)sub_144fbcfc0(v1->f0xa0_32, ((struct s_1400016d0_33 *)(v1->f0x110_64)), 0) == 0) {
            if (*(float_u *)(((char *)(sub_1454cb650(((struct s_1404edde0_33 *)(v1))))) + 20) > 0.0f) {
                v2 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 152));
                if (v2 != 0xe38fcf16 && v2 != 0) {
                    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 160))) == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
                        *(uint8_t *)&local_5e[22] = 0;
                        sub_1452b2ef0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 152), ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 160)), ((struct s_1452b2ef0_3 *)(&local_3d8)), 0);
                        sub_144de1380(local_5e);
                    }
                    v3 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 160)));
                    if (v3 == NULL) {
                        return;
                    }
                    v4 = *(ptr_u *)v3;
                    VTCALL(v4, 3)(v3, 0xaf5c7495, v4);
                    v5 = (struct s_1417a6e10_36 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 160)));
                    sub_14051b850(v1, &local_3e8);
                    v6 = (void *)(v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_3f8 = local_3e8;
                    sub_145020110(((struct s_14501fd90_1 *)(v6)), &local_3f8, 1);
                    return;
                }
            }
        }
    }
    local_3d8 = this->f0xa0_64;
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3d8)));
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
    return;
}

void class_14662a700::sub_1417a6fb0()
{
    struct s_1417a6fb0_33 *v1;
    uint32_t v2, v4, v5;
    float v3, v10, v11, v14, v15;
    uint64_t v6, v7, v8;
    struct s_1409519a0_0 *v9;
    uint8_t v12;
    struct s_1409519a0_0 *v13;
    struct s_1409519a0_0 *v16;
    uint64_t local_3e0;
    uint8_t local_3d8[72];
    uint8_t local_390[700];
    uint8_t local_5e[29];

    v1 = ((struct s_1417a6fb0_33 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (this->f0x171_8 == 1) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 136))) == 0) {
            v2 = (uint32_t)sub_144e66270(v1->f0x60_32);
            if (v2 != 0xe38fcf16) {
                if (v2 != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                    *(uint8_t *)&local_5e[22] = 0;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v1->f0x60_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 136)), local_3d8, 1);
                    v3 = this->f0x144_f32;
                    if (v3 > 0.0f) {
                        v4 = *(uint32_u *)&g_14abbef40;
                        if (v4 - this->f0x16c_32 >= 501 && v4 - this->f0x168_32 >= 251) {
                            v5 = *(uint32_u *)&local_3d8[68];
                            if (v5 != 0) {
                                v6 = (uint64_t)local_390;
                                v7 = (uint64_t)v5 << 3;
                                for (;;) {
                                    if (*(uint32_u *)v6 == 0x8c490363) {
                                        *(float_u *)(v6 + 4) = v3;
                                        goto L_1417a720a;
                                    }
                                    v6 = v6 + 8;
                                    v8 = v7 - 8;
                                    if (v7 == 8) break;
                                    v7 = v8;
                                }
                            }
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x8c490363, v3, 1);
                        L_1417a720a:
                            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v1->f0x70_64, 0, local_3d8, 1);
                            this->f0x16c_32 = *(uint32_u *)&g_14abbef40;
                        }
                    }
                    this->f0x144_32 = 0;
                    sub_144de1380(local_5e);
                }
            }
        }
    } else {
        *(uint64_u *)local_3d8 = this->f0x88_64;
        v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3d8)));
        if (v9 != NULL) {
            sub_1409519a0(v9, 1, 0x7585d45d);
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 136))) != 0) {
        this->f0x168_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[22] = 0;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
    *(uint32_u *)&local_390[680] = 200;
    *(uint32_u *)&local_390[696] = (uint32_t)sub_1407c9eb0(((struct s_1407c9eb0_0 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 32);
    v10 = this->f0x150_f32;
    v11 = as_f32((uint32_t)((uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (v10 > v11) {
        if (f32_max_x86(v11, v10) > 0.01f) {
            v12 = this->f0x170_8;
            if (v12 == 3) {
                if (!(*(float_u *)(this->f0x40_64 + 1496) > 0.0f)) goto L_b7;
            } else if (v12 != 4) goto L_b7;
            if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(((char *)((void *)this)) + 144, 32)   != 0) goto L_b8;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v1->f0x68_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 144)), local_3d8, 1);
            goto L_b8;
        }
    }
L_b7:
    local_3e0 = this->f0x90_64;
    v13 = (struct s_1409519a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(&local_3e0, 32);
    if (v13 != NULL) {
        sub_1409519a0(v13, 1, 0x7585d45d);
    }
L_b8:
    if (this->f0x170_8 == 0) {
        v14 = this->f0x150_f32;
        v15 = as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000)));
        if (v15 > v14) {
            if (f32_max_x86(v15, v14) > 0.01f) {
                if (0.0f > *(float_u *)(this->f0x40_64 + 1496)) {
                    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 152))) != 0) {
                        sub_144de1380(local_5e);
                        return;
                    }
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v1->f0xa0_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 152)), local_3d8, 1);
                    sub_144de1380(local_5e);
                    return;
                }
            }
        }
    }
    local_3e0 = this->f0x98_64;
    v16 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3e0)));
    if (v16 != NULL) {
        sub_1409519a0(v16, 1, 0x7585d45d);
    }
    sub_144de1380(local_5e);
    return;
}

void class_14662a700::sub_1417a7320()
{
    struct s_1417a7320_33 *v1;
    struct s_1417a7320_34 *v2;
    uint32_t v3, v10, v13, v20, v23, v30, v39;
    uint64_t v4, v14, v37, v40;
    int32_t v5, v6, v8, v9, v15, v16, v18, v19;
    float v7, v17, v26, v27, v29, v33, v34;
    struct s_1417a7320_36 *v11, *v12;
    struct s_1417a7320_39 *v21, *v22;
    struct s_1417a7320_42 *v24;
    uint128_t v25, v28, v41;
    struct s_1417a7320_44 *v31;
    uint8_t v32, v38;
    struct s_1417a7320_45 *v35;
    struct s_140e76d90_0 *v36;
    uint8_t local_98[16];

    v1 = (struct s_1417a7320_33 *)sub_1417a78c0(((struct s_140001440_32 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 30);
    v2 = (struct s_1417a7320_34 *)sub_1417a78c0(((struct s_140001440_32 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 32);
    if (v1 == NULL) {
        this->f0x154_32 = 0;
        v3 = 0;
    } else {
        v4 = sub_144fbcfc0(v1->f0xa0_32, ((struct s_1400016d0_33 *)(v1->f0x110_64)), 0);
        v5 = *(uint32_u *)&g_14a01fe48;
        v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
        if ((uint8_t)v4 == 0) {
            v7 = 0.0f;
            v8 = v5;
            v9 = v6;
        } else {
            if (v5 > v6) {
                sub_1455db8cc(&g_14a01fe48);
                v10 = *(uint32_u *)&g_14a01fe48;
                if (v10 != -1) {
                    v8 = v10;
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v8 = *(uint32_u *)&g_14a01fe48;
                }
            } else {
                v8 = v5;
            }
            v11 = (struct s_1417a7320_36 *)v1->f0x1188_64;
            if (v11 == NULL) {
                v11 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
            }
            v7 = v1->f0x1290_f32 * v11->f0x14_f32;
            v9 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
        }
        this->f0x154_f32 = v7;
        if (v8 > v9) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v12 = (struct s_1417a7320_36 *)v1->f0x1188_64;
        if (v12 == NULL) {
            v12 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
        }
        v3 = v12->f0x14_32;
    }
    this->f0x158_32 = v3;
    if (v2 == NULL) {
        this->f0x14c_32 = 0;
        v13 = 0;
    } else {
        v14 = sub_144fbcfc0(v2->f0xa0_32, ((struct s_1400016d0_33 *)(v2->f0x110_64)), 0);
        v15 = *(uint32_u *)&g_14a01fe48;
        v16 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
        if ((uint8_t)v14 == 0) {
            v17 = 0.0f;
            v18 = v15;
            v19 = v16;
        } else {
            if (v15 > v16) {
                sub_1455db8cc(&g_14a01fe48);
                v20 = *(uint32_u *)&g_14a01fe48;
                if (v20 != -1) {
                    v18 = v20;
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v18 = *(uint32_u *)&g_14a01fe48;
                }
            } else {
                v18 = v15;
            }
            v21 = (struct s_1417a7320_39 *)v2->f0x1188_64;
            if (v21 == NULL) {
                v21 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
            }
            v17 = v2->f0x1290_f32 * v21->f0x14_f32;
            v19 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
        }
        this->f0x14c_f32 = v17;
        if (v18 > v19) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 == -1) {
                sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
            }
        }
        v22 = (struct s_1417a7320_39 *)v2->f0x1188_64;
        if (v22 == NULL) {
            v22 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
        }
        v13 = v22->f0x14_32;
    }
    this->f0x150_32 = v13;
    this->f0x172_8 = this->f0x173_8;
    this->f0x173_8 = 0;
    this->f0x171_8 = 0;
    v23 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v24 = (struct s_1417a7320_42 *)sub_144eb3750(v23);
    if (v24 == NULL) {
        this->f0x170_8 = 4;
        this->f0x15c_32 = 0;
    } else {
        this->sub_1417a7ab0((uint64_t)(&v25));
        v26 = this->f0x160_f32 - as_f32((uint32_t)v25);
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v28 = fmodf(v27 + v26, 6.2831855f);
        v29 = *(float_u *)&g_14abbef54;
        v30 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v31 = (struct s_1417a7320_44 *)sub_144ec2d10(v30);
        if (v31 == NULL) {
            v32 = 2;
        } else {
            v32 = v31->f0xe8_8;
        }
        this->f0x170_8 = v32;
        if ((uint8_t)(v32 - 1) > 1) {
            v33 = 0.0f;
        } else {
            v34 = as_f32((uint32_t)v28) - v27;
            v33 = v29 * 9.549296f * as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v34), 0, 32)));
        }
        this->f0x15c_f32 = f32_fma(v33, 0.8f, this->f0x15c_f32 * 0.2f);
        this->f0x160_32 = v25;
        v35 = (struct s_1417a7320_45 *)sub_144da10f0(v24->f0x9c_32);
        if (v35 != NULL) {
            v36 = (struct s_140e76d90_0 *)sub_144f3ea40(((struct class_146628a10 *)(v35->f0x660_64)), 247);
            if (v36 != NULL) {
                sub_140e76d90(v36, ((struct s_14055a920_0 *)(local_98)));
                this->f0x173_8 = *(uint32_u *)&local_98[12] > 2;
            }
        }
        v37 = this->sub_1417a7920();
        if (!(this->f0x150_f32 > 0.1f)) {
            v38 = 0;
        } else {
            v39 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v40 = sub_144efb330(v39);
            if ((uint8_t)v40 != 0) {
                v38 = 1;
            } else {
                ((void (*)(FD_ANYARGS))sub_140abc810)(((char *)((void *)this)) + 304, this->f0x15c_32, *(uint32_u *)&g_14abbef4c,   &v41);
                v38 = (as_f32((uint32_t)v41) > 0.1f) & (uint8_t)v37;
            }
        }
        this->f0x171_8 = v38;
        if ((!(0.0f >= v33) | (uint8_t)v37) == 0) {
            if (0.1f > this->f0x15c_f32) {
                this->f0x144_32 = 0x3f800000;
                return;
            }
        }
        if ((uint8_t)v37 != 0 && v38 == 0) {
            this->f0x144_f32 = f32_min_x86(1.0f, f32_fma(*(float_u *)&g_14abbef4c, 0.5f, this->f0x144_f32));
        }
    }
    return;
}

void *sub_1417a78c0(struct s_1417a78c0_0 *a1, uint32_t a2)
{
    struct s_1417a78c0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1417a78c0_33 *v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1417a78c0_32 *)sub_14515d910(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = 0;
    do {
        v5 = ((struct s_1405ef4c0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL && (uint32_t)(int16_t)v5->f0x11a0_16 == a2) {
            return (void *)v5;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return NULL;
}

uint64_t class_14662a700::sub_1417a7920()
{
    void *v1, *v6;
    struct s_144fb4f10_0 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1417a7920_34 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = (struct s_144fb4f10_0 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v5 = (struct s_1417a7920_34 *)sub_144eb3750(v4);
    if (v5 != NULL) {
        if (!(5.0f > *(float_u *)(this->f0x40_64 + 1500))) {
            v3 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v6 = (void *)sub_144fa1020(v5->f0x9c_32);
        sub_145225c60(v6, &local_38, 2);
        sub_145225c60(v6, &local_48, 3);
        sub_144fb4f10(v2, &local_58, this->f0x128_32);
        sub_144fb4f10(v2, &local_68, this->f0x12c_32);
        v7 = v_fsub32x4(local_38, local_58);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fsub32x4(local_48, local_68);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v3 = (uint32_t)(v_fcmp_olt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), 0x3e4ccccd) | v_fcmp_olt32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15), 0x3e4ccccd));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

uint128_t class_14662a700::sub_1417a7ab0(uint64_t x1)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v2;
    struct s_144da5a50_0 *v3;
    uint64_t v4;
    float v36, v37, v38, v39;
    uint8_t local_a8[64];

    if (this->f0x128_32 == -1) {
        v1 = 0;
    } else {
        v2 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
        v3 = (struct s_144da5a50_0 *)VCALL(v2, 21)(v2);
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v4 = sub_144da5a50(v3, this->f0x128_32);
            if ((int32_t)v4 < 0) {
                v1 = 0;
            } else {
                *(v256_u *)local_a8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_a8[20] = 0x3f800000;
                *(uint32_u *)&local_a8[40] = 0x3f800000;
                sub_14542b8d0(v3, (uint32_t)v4, local_a8);
                v5 = *(uint128_t *)&local_a8[32];
                v6 = *(uint128_t *)&local_a8[16];
                v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v5);
                v12 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                v14 = (uint32_t)v11;
                v15 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v12, v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
                v21 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v13));
                v22 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
                v23 = rcpps(v22);
                v24 = v_fmuladd32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23));
                v25 = (uint32_t)v21;
                v26 = v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v27 = rsqrtps(v26);
                v28 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v29 = v_fcmp_ugt32x4(v_fadd32x4(v28, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v28));
                v30 = v_select32x4(v29, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26), v11, 1, 3), v_shuffle64x2(v11, v20, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v24));
                v31 = v_select32x4(v29, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v20, 1, 3), v20, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v24));
                v32 = rcpps(v30);
                v33 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32), v31);
                v34 = rcpps(v33);
                v35 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v36 = as_f32((uint32_t)v_select32x4(v35, v_fmuladd32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v34, v_fneg32x4(v34)), v33));
                v37 = v36 * v36;
                v38 = v37 * v37;
                v39 = f32_fma(v38 * v38 * v36, f32_fma(v37, f32_fma(v37, f32_fma(v37, f32_fma(v37, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v37 * v36, f32_fma(v37, f32_fma(v37, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v35 & (((uint32_t)v33 & 0x80000000) | 0x3fc90fdb)) + v36));
                v1 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v31)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v39 + as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v39), 0, 32)));
            }
        }
    }
    return v1;
}
