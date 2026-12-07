#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454ad00.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c9260.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a4c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb380.h"
#include "americas/src/sub_story/game/scene/scene_14454aa70.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"

uint64_t class_14662b3b0::vf2()
{
    struct s_14454ad00_32 *v1, *v4, *v32;
    struct s_14454ad00_33 *v2;
    struct s_14454ad00_34 *v3;
    uint128_t v5, v6, v7, v13, v26;
    void *v8, *v22, *v29;
    float v9, v10, v11, v12;
    struct s_14454ad00_35 *v14;
    struct s_14454ad00_36 *v15;
    struct s_14454ad00_39 *v16;
    uint32_t v17, v21, v25, v33;
    struct s_14454ad00_38 *v18;
    uint64_t v19, v24, v27;
    struct s_14454ad00_40 *v20;
    struct s_14454ad00_42 *v23;
    struct s_14454ad00_41 *v28;
    struct s_14454ad00_43 *v30;
    struct s_14454ad00_44 *v31;
    uint64_t local_488;
    uint64_t local_480;
    uint32_t local_478;
    uint32_t local_470;
    uint8_t local_468[16];
    uint128_t local_458;
    uint8_t local_448[16];
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint64_t local_408;
    uint8_t local_8e[29];

    v1 = (struct s_14454ad00_32 *)this->f0x40_64;
    v2 = (struct s_14454ad00_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x975ac445);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_14454ad00_34 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v4 = (struct s_14454ad00_32 *)this->f0x40_64;
    v5 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e390)), v4->f0x5dc_32);
    if ((v4->f0x120_8 & 1) != 0) {
        v6 = 0;
    } else {
        v6 = 0x3f549a78;
    }
    v7 = exp2f(v6);
    v8 = ((char *)((void *)this)) + 104;
    v9 = f32_min_x86(f32_fma(*(float_u *)&g_14abbef4c, 0.1f, this->f0x8c_f32), 1.0f);
    v10 = as_f32((uint32_t)v5) * v2->f0x38cc_f32;
    this->f0x8c_f32 = v9;
    v11 = v10 * (as_f32((uint32_t)v7) * v9);
    v12 = as_f32((as_u32(v11) & 0x7fffff) | 0x3f800000);
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v12, f32_fma(v12, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v11) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v14 = (struct s_14454ad00_35 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
    if (!(as_f32((uint32_t)v13) > -100.0f)) {
        if (v14 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0) + v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 300;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v8))))), 1, 0x7585d45d);
        }
    } else {
        if (v14 == NULL || v2->f0x38fc_8 == 1) {
            v15 = (struct s_14454ad00_36 *)v2->f0x3840_64;
            if (v15 == NULL) {
                v16 = (struct s_14454ad00_39 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                if (v16 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0) + v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 300;
                    sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v8))))), 1, 0x7585d45d);
                }
            } else {
                sub_14454b5c0(v4, ((void *)(*(uint64_u *)(this->f0x48_64 + 16))), ((struct s_140196350_32 *)(&local_488)), (__clobbered_r9 & 0xffffffffffffff00) | v15->f0x8_8);
                if (sub_144da31b0(((struct s_140837590_37 *)(v8))) != 0) {
                    local_408 = this->f0x70_64;
                    sub_145213ee0(((struct s_140196350_32 *)(&local_408)), ((struct s_140196350_32 *)(&local_470)));
                    v17 = local_470;
                    sub_145213ee0(((struct s_140196350_32 *)(&local_488)), ((struct s_140196350_32 *)(&local_478)));
                    if (v17 != local_478) {
                        v18 = (struct s_14454ad00_38 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0) + v18->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 300;
                        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v8))))), 1, 0x7585d45d);
                    }
                }
                if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(&local_408)));
                    *(uint8_t *)&local_8e[22] = 0;
                    *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 2;
                    sub_140f29340(((struct s_140f29340_0 *)(&local_408)), 0xdaccc972, ((struct s_1400016d0_33 *)(sub_144dd26c0(((struct class_1465fb480 *)(this->f0x40_64))))), 1, 0x3f800000);
                    v19 = local_488;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(this)), v19, ((struct s_140094bc0_1 *)(v8)), ((uint64_t)(&local_408)), 1);
                    this->f0x70_64 = v19;
                    sub_144de1380(local_8e);
                }
            }
        }
        v20 = (struct s_14454ad00_40 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (v20 != NULL) {
            v21 = *(uint32_u *)&g_14ab73a8c;
            v22 = *(ptr_u *)&g_14ab73aa0;
            sub_144e63040(((void *)(v20->f0xd4_16 * v21 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), v13);
            if ((uint8_t)sub_1453f62a0(*(uint8_t *)(this->f0x40_64 + 288)) == 0) {
                v23 = (struct s_14454ad00_42 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                local_438 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_438, &local_428);
                v24 = v23->f0x7e_8;
                v25 = v23->f0xd4_16;
                v26 = local_428;
                v27 = (uint64_t)local_448;
            } else {
                if (sub_145020220(v3->f0x30_8, v3->f0x9c_32) == 0) goto L_b22;
                v28 = (struct s_14454ad00_41 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
                local_458 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                sub_144dc3790(&local_458, &local_418);
                v24 = v28->f0x7e_8;
                v25 = v28->f0xd4_16;
                v26 = local_418;
                v27 = (uint64_t)local_468;
            }
            v29 = (void *)(v25 * v21 + *(uint64_u *)(((char *)(v22)) + v24 * 0x8ad0 + 0x8ac0));
            *(uint128_t *)v27 = v26;
            sub_145020110(((struct s_14501fd90_1 *)(v29)), ((void *)(v27)), 1);
        L_b22:
            v30 = (struct s_14454ad00_43 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
            sub_1450c2b40(((void *)(v21 * v30->f0xd4_16 + *(uint64_u *)(((char *)(v22)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0xffff, 0);
            v31 = (struct s_14454ad00_44 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
            v32 = (struct s_14454ad00_32 *)this->f0x40_64;
            VCALL(v32, 26)(v32, &local_480);
            sub_1450200e0(((struct s_14501fd90_1 *)(v31->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_480, 1);
            v33 = v3->f0x9c_32;
            if ((uint8_t)sub_144e67180(v33) != 0) {
                sub_144dd13d0(*(uint64_u *)(sub_1450bb780(v33) + 8));
            }
        }
    }
    v2 = (struct s_14454ad00_33 *)sub_14018e4d0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 0.0);
    return (uint64_t)v2;
}

void class_14662b3b0::vf4()
{
    uint32_t v1, v4;
    struct s_14454b250_34 *v2;
    uint128_t v3, v9, v13, v16;
    int32_t v5, v6;
    void *v7;
    uint64_t v8;
    float v10, v12;
    struct s_14454b250_35 *v11;
    struct s_14454b250_32 *v14;
    struct s_14454b250_36 *v15;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_14454b250_34 *)sub_14515d910(v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0xffffffff;
        v5 = 0;
    } else {
        v6 = v2->f0x94_32;
        if (v6 == 0) {
            v3 = 0;
            v4 = 0xffffffff;
            v5 = 0;
        } else {
            v7 = (void *)v2->f0x98_64;
            v8 = 0;
            v9 = 0;
            v10 = 1.0f;
            v4 = 0xffffffff;
            do {
                v11 = ((struct s_14454b250_35 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                if (v11 != NULL) {
                    v12 = as_f32((uint32_t)sub_1407c9de0(((struct s_1407c9de0_0 *)(v11->f0x1310_64))));
                    v9 = insert128(0x3f800000, as_u32(1.0f + as_f32((uint32_t)v9) - v12), 0, 32);
                    v4 = v10 > v12 ? (uint32_t)v8 : v4;
                    v10 = f32_min_x86(v12, v10);
                }
                v8 = v8 + 1;
            } while ((uint32_t)v6 != v8);
            v3 = insert128(v9, as_u32(as_f32((uint32_t)v9) / (float)v6), 0, 32);
            v5 = v6;
        }
    }
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x9e9ab4dc, v3);
    if ((int32_t)v4 < 0 || (int32_t)v4 >= v5) {
        v13 = 0;
    } else {
        v13 = insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)sub_1424fb380(((struct s_1424fb380_0 *)(*(uint64_u *)(v2->f0x98_64 + ((uint64_t)v4 << 3)))))), 0.5f, 0.5f)), 0, 32);
    }
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x591d2c08, v13);
    v14 = (struct s_14454b250_32 *)this->f0x40_64;
    v15 = (struct s_14454b250_36 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v14, 44)(v14))), 0x975ac445);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = v15->f0x3974_32;
    }
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x5652fe1f, v16); return;
}

void *class_14662b3b0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf0aa05f2;
    return a2;
}

uint64_t class_14662b3b0__vf8(void)
{
    return 0x59072327;
}

uint64_t class_14662b3b0::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14240a4c0(((void *)(v1)), a2, local_4);
    }
    return v2;
}

uint64_t class_14662b3b0::vf31()
{
    uint64_t v1, v3;
    struct s_14454b410_32 *v2;
    uint128_t v4, v5, v6;

    v1 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_14454b410_32 *)this->f0x40_64;
    v3 = v2->f0x174_64;
    v4 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(insert128((uint128_t)v2->f0x170_32, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6)) > 0.5f) {
        v1 = sub_144f862f0();
        if ((uint8_t)v1 == 0) {
            v1 = this->f0x40_64;
            if ((*(uint8_t *)(v1 + 288) & 1) == 0) {
                this->f0x8c_32 = 0;
            }
        }
    }
    return v1;
}

uint64_t class_14662b3b0::vf33()
{
    void *v1;
    uint64_t v2, v3, v6;
    struct s_14454b4a0_32 *v4;
    uint16_t v5;
    uint128_t v7, v8, v9;
    int32_t v10;
    struct s_14454b4a0_33 *v11;

    v1 = ((char *)((void *)this)) + 104;
    v2 = sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == 0) {
        return v2;
    }
    v3 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v4 = (struct s_14454b4a0_32 *)this->f0x40_64;
    v5 = 2000;
    v6 = v4->f0x174_64;
    v7 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(insert128((uint128_t)v4->f0x170_32, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), *(uint128_u *)(v3 + 80)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9)) > 0.5f) {
        if ((uint8_t)sub_144f862f0() == 0 && (*(uint8_t *)(this->f0x40_64 + 288) & 1) == 0) {
            v10 = f32_to_i32_trunc(this->f0x8c_f32 * 10000.0f);
            v5 = v10 > 2000 ? v10 : 2000;
        }
    }
    v11 = (struct s_14454b4a0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = v5;
    return sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d);
}

void sub_14454b5c0(struct s_14454b5c0_0 *a1, void *a2, struct s_14454b5c0_2 *a3, uint32_t a4)
{
    bool v1;
    uint64_t v2, v5, v6, v9, v12, v13;
    struct s_1451fcd90_0 *v3;
    uint32_t v4, v7, v8, v10, v11, v14, v15;
    uint8_t local_68[8];
    uint8_t local_60[20];
    uint32_t local_48;
    uint32_t local_40;

    *(uint64_u *)local_60 = 0;
    a3->f0x0_64 = 0xffffffffffffffff;
    *(uint64_u *)&local_60[8] = 0xffffffff00000000;
    *(uint32_u *)&local_60[16] = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (uint8_t)sub_1453c08a0(((struct s_14132ad80_0 *)(local_60)), *(uint64_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)(uint8_t)~a1->f0x120_8 & 1) << 3) + 12)) == 0;
    if (v1) {
        return;
    }
    v2 = sub_14077d830((uint8_t)a4);
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_60));
    v4 = (uint32_t)sub_1451fcdb0(v3);
    if (v4 != 0 && v3 != NULL) {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v3, v7);
            if (v8 < (uint32_t)v2) {
                v5 = v7 + 1;
            } else {
                if (v8 <= (uint32_t)v2) {
                    sub_145213f90(((struct s_140196350_32 *)(local_68)), v3, *(uint32_u *)&local_60[12], v7);
                    goto L_b12;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    *(uint64_u *)local_68 = 0xffffffffffffffff;
L_b12:
    v9 = *(uint32_u *)&g_14ab4344c;
    a3->f0x0_64 = *(uint64_u *)local_68;
    sub_145213ee0(a3, ((struct s_140196350_32 *)(local_68)));
    if (*(uint32_u *)local_68 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_68 = v9 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_68)), ((struct s_140196350_32 *)(&local_40)));
        v10 = local_40;
        sub_145213ee0(a3, ((struct s_140196350_32 *)(&local_48)));
        if (v10 != local_48) {
            return;
        }
    }
    v11 = (uint32_t)sub_1451fcdb0(v3);
    if (v11 != 0 && v3 != NULL) {
        v12 = 0;
        v13 = v11 - 1;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = (uint32_t)sub_1451fcd90(v3, v14);
            if (v15 < 0xe4df46d5) {
                v12 = v14 + 1;
            } else {
                if (v15 == 0xe4df46d5) {
                    sub_145213f90(((struct s_140196350_32 *)(local_68)), v3, *(uint32_u *)&local_60[12], v14);
                    a3->f0x0_64 = *(uint64_u *)local_68;
                    return;
                }
                v13 = v14 - 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    *(uint64_u *)local_68 = 0xffffffffffffffff;
    a3->f0x0_64 = *(uint64_u *)local_68;
    return;
}
