#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_1438fd8d0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e27530.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/audio/audio_144eb75a0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d06b0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/animation/animation_145218bf0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

void class_14667ad00::vf13()
{
    ((struct class_146622660 *)((struct class_146622660 *)this))->vf13();
    sub_140b387a0(((struct s_140233fd0_0 *)(((char *)((void *)this)) + 768))); return;
}

uint64_t class_146622660::vf13()
{
    uint128_t local_38;
    uint128_t local_28;

    local_28 = 0;
    this->vt->vf7(this, &local_28);
    local_38 = 0;
    this->vt->vf8(this, &local_38);
    *(v256_u *)(((char *)((void *)this)) + 336) = *(v256_u *)(((char *)((void *)this)) + 208);
    return this->vt->vf25(this);
}

uint64_t class_14667ad00::vf25()
{
    ((struct class_146622660 *)((struct class_146622660 *)this))->vf25();
    return sub_140b38670(((char *)((void *)this)) + 768);
}

uint64_t sub_140b38670(void *a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(uint8_t *)(((char *)(a1)) + 536);
    v2 = ((char *)(a1)) + 12;
    if (v1 >= *(uint8_t *)v2) {
        v3 = v1;
    } else {
        v4 = v1;
        do {
            v3 = v4 + 1;
            *(v256_u *)(*(uint64_u *)(((char *)(a1)) + (v4 << 3) + 16) + 416) = v256(0, 0, 0, 0);
            v4 = v3;
        } while (v4 < *(uint8_t *)v2);
    }
    return v3;
}

struct s_140003a10_33 *class_14667ad00::vf7(void *a2)
{
    struct s_140b386a0_16 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_140b38830(((struct s_140233fd0_0 *)(((char *)((void *)this)) + 768)), &local_18);
    sub_1451ee910(this);
    v1 = (struct s_140b386a0_16 *)sub_144ece020(this);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_8 = v1->f0x8_8 | 1;
    }
    return v1;
}

struct s_140003a10_33 *class_14667ad00::vf8(void *a2)
{
    struct s_140b386f0_16 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_140b39550(((struct s_140233fd0_0 *)(((char *)((void *)this)) + 768)), &local_18);
    sub_1451ee910(this);
    v1 = (struct s_140b386f0_16 *)sub_144ece020(this);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_8 = v1->f0x8_8 | 1;
    }
    return v1;
}

uint128_t class_146622660::vf25()
{
    void *v1;
    uint128_t v2;

    v1 = ((char *)((void *)this)) + 384;
    *(uint128_t *)v1 = 0;
    v2 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 368) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 256) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 240) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 704) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 688) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 672) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 656) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 640) = v2;
    *(uint128_t *)(((char *)((void *)this)) + 624) = v2;
    return v2;
}

void sub_140b387a0(struct s_140b387a0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v6;
    uint128_t v5;

    v1 = a1->f0x218_8;
    if (v1 < a1->f0xc_8) {
        v2 = v1;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 16;
            v4 = *(ptr_u *)v3;
            *(uint128_t *)(((char *)(v4)) + 224) = 0;
            v5 = *(uint128_t *)(*(uint64_u *)v3 + 48);
            *(uint128_t *)(((char *)(v4)) + 208) = v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), 0));
            v6 = *(ptr_u *)v3;
            v2 = v2 + 1;
            *(v256_u *)(((char *)(v6)) + 416) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v6)) + 384) = v256(0, 0, 0, 0);
        } while (v2 < a1->f0xc_8);
    }
    sub_1451eedb0(a1);
    sub_1451d06b0(a1); return;
}

void sub_140b38830(struct s_140b38830_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2, *v7, *v10;
    uint128_t v3, v4, v5, v8, v9, v11, v12, v13, v14;
    uint64_t v6;

    sub_145336810(a1);
    v1 = a1->f0x218_8;
    if (v1 < a1->f0xc_8) {
        v2 = (void *)a1->f0x10_64;
        v3 = *(uint128_t *)(((char *)(v2)) + 48);
        v4 = *(uint128_t *)(((char *)(v2)) + 224);
        v5 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(((char *)(v2)) + 208)))), *(uint128_u *)a2);
        v6 = v1;
        do {
            v7 = *(ptr_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
            v6 = v6 + 1;
            v8 = *(uint128_t *)(((char *)(v7)) + 48);
            v9 = *(uint128_t *)(((char *)(v7)) + 224);
            v10 = ((char *)(v7)) + 208;
            v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
            v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            *(uint128_t *)v10 = v_fmuladd32x4(v_fneg32x4(v11), v12, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v14), v13, v_fsub32x4(v_fmuladd32x4(v14, v13, v_fneg32x4(v_fmuladd32x4(v11, v12, *(uint128_t *)v10))), v5))));
        } while (v6 < a1->f0xc_8);
    }
    sub_1451eedb0(a1); return;
}

uint64_t sub_140b388f0(struct s_140b38ae0_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    void *v1, *v12, *v13;
    uint64_t v2, v3;
    uint8_t v4, v10;
    uint32_t v5;
    struct s_140b388f0_33 *v6;
    float v7;
    uint128_t v8, v9;
    struct s_140b388f0_35 *v11;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[33];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)sub_144e258f0(a1);
    if (v1 != NULL) {
        VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
    }
    *(uint128_t *)local_88 = 0;
    *(uint32_u *)&local_88[16] = 0xffffffff;
    *(uint64_u *)&local_88[24] = 0xffffffff00000000;
    *(uint8_t *)&local_88[32] = 0;
    v2 = sub_144e25680(a1, a2, ((struct s_144e25680_2 *)(local_88)));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(uint64_u *)&local_88[8] + 140;
    if (*(uint8_t *)v3 == 1 || *(uint8_t *)&local_88[32] != 0) {
        return v2;
    }
    v4 = a5;
    sub_145218bf0(a1);
    if ((uint8_t)a4 != 0) {
        sub_140b38ae0(a1, a2, a3, 0);
    }
    if (v4 != 0) {
        v2 = sub_1405d4340(a1, a2, &local_8c, &local_90);
    } else {
        v2 = sub_144e27530(((struct s_14076c8d0_32 *)(local_88)), &local_8c, &local_90);
    }
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v5 = *(uint32_u *)&local_88[16];
    v6 = ((struct class_146208640 *)(*(ptr_u *)local_88));
    v2 = ((uint64_t)(sub_144e25a10(v6, v5)));
    if (v2 == 0) {
        return v2;
    }
    v7 = as_f32(local_8c);
    v8 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3)))), as_f32(local_90) - v7, v7));
    v9 = *(uint128_t *)(v2 + 112);
    v10 = *(uint8_t *)v3;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        if (v10 == 2) {
            local_58 = v9;
            sub_140489be0(((struct s_14002cd70_0 *)(v6)), v5, ((struct s_140005a50_0 *)(&local_58)), v8);
        }
    } else {
        local_48 = v9;
        sub_140b38ff0(((struct s_14002cd70_0 *)(v6)), v5, ((struct s_140005a50_0 *)(&local_48)), v8);
    }
    if (v6->f0x156_8 != 1) {
        v11 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
        v12 = (void *)v11->f0x78_64;
        v13 = (void *)v11->f0x80_64;
        if (v13 != v12) {
            memcpy(v13, v12, (uint32_t)v11->f0x9a_16 << 6);
        }
    }
    v2 = sub_140b38b30(a1);
    return v2;
}

void sub_140b38ae0(struct s_140b38ae0_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    struct s_140b38ae0_32 *v1;
    uint32_t v2;

    sub_140b38ca0(a1, a2, a3, 0.0, a4);
    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        v1 = (struct s_140b38ae0_32 *)sub_144ed8740(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x5c_32;
            if (((uint8_t)v2 & 4) != 0) {
                v1->f0x5c_32 = v2 | 0x10;
            }
        }
    }
    return;
}

uint64_t sub_140b38b30(struct s_140b38b30_0 *a1)
{
    uint64_t v1, v7, v14;
    struct s_140b38b30_34 *v2;
    uint8_t v3, v4;
    struct s_140b38b30_35 *v5;
    uint32_t v6, v8, v10, v11;
    struct s_140b38b30_36 *v9;
    void *v12, *v13;
    uint8_t local_38[8];
    uint8_t local_30[32];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2854;
    if (*(uint8_t *)v1 == 0) {
        sub_144eb75a0(a1->f0x9c_32);
    }
    v2 = (struct s_140b38b30_34 *)sub_144e258f0(a1);
    if (v2 != NULL && v2->f0x156_8 == 1) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140b38b30_34 *)sub_144efcdd0(a1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v2 != 0), 0)) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x30_8;
    v4 = *(uint8_t *)v1;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v7 = (uint64_t)v6 << 2;
    v8 = *(uint32_u *)(v5->f0x28_64 + v7) << 5;
    if (v4 != 1) {
        if (v6 == 0x1ffff) {
            return v6;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint32_t)v3 & 0x1f) << 3))));
        if (v9 == NULL) {
            return v6;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + v7);
        if (((v10 >> 17) & 0x3ff) != v8 >> 22) {
            return v6;
        }
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) {
            return v6;
        }
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = ((char *)(v12)) + v6 * v9->f0x8_32;
            v14 = sub_144e258f0(((struct s_1400016d0_33 *)(v13)));
            if (v14 != 0) {
                VCALL(v13, 103)(v13, v14);
            }
            return VCALL(v13, 52)(v13);
        }
        v2 = (struct s_140b38b30_34 *)(uint64_t)v6;
    } else {
        *(uint32_u *)&local_38[4] = (((uint32_t)v3 & 0x1f) << 17) | (v8 & 0xffc00000) | v6;
        *(uint8_t *)local_38 = v4;
        *(ptr_u *)local_30 = local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1438fd8d0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v2 = (struct s_140b38b30_34 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return (uint64_t)v2;
}

void sub_140b38ca0(struct s_144e25680_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    void *v1, *v15;
    int8_t v2, v14;
    int32_t v3, v13;
    uint64_t v4, v6, v10, v12;
    struct s_140b38ca0_40 *v5;
    struct s_140b38ca0_32 *v7;
    struct s_140b38ca0_33 *v8;
    struct s_140b38ca0_36 *v9;
    struct s_140b38ca0_38 *v11;
    float v16;
    uint128_t v17;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[18];
    uint8_t local_68[33];

    v1 = (void *)sub_144e258f0(a1);
    if (v1 != NULL) {
        VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
    }
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0xffffffff;
    *(uint64_u *)&local_68[24] = 0xffffffff00000000;
    *(uint8_t *)&local_68[32] = 0;
    if ((uint8_t)sub_144e25680(a1, a2, ((struct s_144e25680_2 *)(local_68))) == 0 || *(uint8_t *)&local_68[32] != 0) {
        return;
    }
    v2 = a5;
    sub_145218bf0(a1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint32_u *)&local_68[24];
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v4 + 8) == (uint16_t)(v3 >> 16)) {
            v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)v4));
            if (v5 != NULL && v5->f0x10_32 != 0) {
                v6 = *(uint64_u *)&local_68[24];
                *(uint64_u *)local_80 = 0;
                *(uint64_u *)&local_80[8] = v6;
                *(uint16_u *)&local_80[16] = 267;
                sub_1453f8770(v5, ((struct s_140003c30_33 *)(local_80)));
            }
        }
    }
    sub_1406a2ab0(((struct s_1406a2840_0 *)(local_80)), *(uint64_u *)&local_68[24]);
    v7 = ((struct s_140b38ca0_32 *)(*(ptr_u *)local_80));
    if (v7 != NULL) {
        v8 = (struct s_140b38ca0_33 *)v7->f0x20_64;
        if (v8 != NULL) {
            if ((v8->f0x26e_8 & 2) == 0) {
                v9 = (struct s_140b38ca0_36 *)((uint64_t)*(uint8_t *)&local_80[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_80 + 48) + 24));
            } else {
                v10 = sub_1401c0010(v7, *(uint16_u *)(*(uint64_u *)(v7->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_80[8] * 432 + 386));
                v11 = ((struct s_140003340_34 *)(*(ptr_u *)local_80));
                if (__builtin_expect(!!(v11 == NULL), 0)) {
                    v12 = 0;
                } else {
                    v13 = v11->f0x10_32;
                    v12 = v13 + (v13 == 0);
                }
                v14 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v8)), ((uint64_t)(uint16_t)v10 << 32) | v12 | 0xffff000000000000);
                if (v14 == 255) {
                    v9 = (struct s_140b38ca0_36 *)((uint64_t)*(uint8_t *)&local_80[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_80 + 48) + 24));
                } else {
                    v15 = *(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)v14 << 3) + 1048);
                    if (v15 == NULL) {
                        v9 = (struct s_140b38ca0_36 *)((uint64_t)*(uint8_t *)&local_80[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_80 + 48) + 24));
                    } else {
                        v9 = ((struct s_14002cc50_32 *)(((char *)(v15)) + 16));
                    }
                }
            }
        } else {
            v9 = (struct s_140b38ca0_36 *)((uint64_t)*(uint8_t *)&local_80[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_80 + 48) + 24));
        }
        if (v9->f0x8c_8 == 1) {
            sub_1406a2840(((struct s_1406a2840_0 *)(local_80)));
            return;
        }
    }
    if ((uint8_t)sub_144e27530(((struct s_14076c8d0_32 *)(local_68)), &local_84, &local_88) != 0) {
        v16 = as_f32(local_84);
        v17 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < -150.0f), 0, 32), u128(0xc3160000c3160000, 0xc3160000c3160000), insert128(0x43160000, as_u32(f32_min_x86(150.0f, as_f32((uint32_t)a4))), 0, 32));
        sub_140b38f70(((struct s_145219b70_0 *)(local_68)), f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3)))), as_f32(local_88) - v16, v16));
        sub_140b38fb0(((struct s_145219b70_0 *)(local_68)), v17);
        sub_140b38f50(((struct s_145219b70_0 *)(local_68)), (__clobbered_rdx & 0xffffffffffffff00) | 4);
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_80)));
    return;
}

struct s_140b38f50_16 *sub_140b38f50(struct s_145219b70_0 *a1, uint32_t a2)
{
    struct s_140b38f50_16 *v1;

    v1 = (struct s_140b38f50_16 *)sub_145219b70(a1);
    if (v1 != NULL) {
        v1->f0x1ac_8 = a2;
    }
    return v1;
}

void sub_140b38f70(struct s_145219b70_0 *a1, uint128_t a2)
{
    struct s_140b38f70_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b38f70_32 *)sub_145219b70(a1);
    if (v1 != NULL) {
        v2 = v1->f0x8c_8;
        if (v2 == 0 || v2 == 2) {
            v1->f0x160_32 = a2;
        }
    }
    return;
}

void sub_140b38fb0(struct s_145219b70_0 *a1, uint128_t a2)
{
    struct s_140b38fb0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b38fb0_32 *)sub_145219b70(a1);
    if (v1 != NULL) {
        v2 = v1->f0x8c_8;
        if (v2 == 0 || v2 == 2) {
            v1->f0x170_32 = a2;
        }
    }
    return;
}

void sub_140b38ff0(struct s_140b38ff0_0 *a1, uint32_t a2, struct s_140b38ff0_2 *a3, uint128_t a4)
{
    struct s_140b38ff0_32 *v1;
    void *v2, *v4, *v6;
    struct s_140b38ff0_33 *v3, *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82;
    float v26, v27, v28, v29, v30, v31, v32, v33;
    uint128_t local_108;
    uint8_t local_f8[48];

    if (a2 == -1) {
        return;
    }
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 7) {
        return;
    }
    v1 = (struct s_140b38ff0_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        VCALL(a1, 138)(a1, 0, 1, 0, 0, 0);
        v1 = (struct s_140b38ff0_32 *)a1->f0x170_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (void *)sub_144e25940(v1, a1->f0x1a0_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140b38ff0_33 *)sub_144da1090(v2, a2, local_f8);
    v4 = (void *)v1->f0x1d8_64;
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = ((char *)(v4)) + (uint64_t)*(uint16_u *)(v1->f0x1c8_64 + (uint64_t)a2 * 6) * 10;
        if ((uint32_t)*(int16_u *)(((char *)(v6)) + 6) != a2) {
            v5 = v3;
        } else {
            v5 = (struct s_140b38ff0_33 *)sub_144e34fb0(v1, 0, ((struct s_1410e79b0_0 *)(v6)));
        }
    }
    v7 = v3->f0xc_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a3->f0x8_32;
    local_108 = *(uint128_t *)(((char *)((void *)v5)) + 16);
    v10 = *(uint128_t *)v3;
    v11 = v_fadd32x4(v10, v10);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v16 = a3->f0x0_32;
    v17 = v_fmuladd32x4(v_fneg32x4(v8), v15, v_fmul32x4(v12, v11));
    v18 = v_fmuladd32x4(v13, v11, v_fmul32x4(v14, v8));
    v19 = v_fmuladd32x4(v_fneg32x4(v15), v13, v_fneg32x4(v_fmuladd32x4(v12, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v20 = a3->f0x4_32;
    v21 = v_fmuladd32x4(v_shuffle32x4(v19, v_shuffle32x4(v18, v17, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v18, v_shuffle32x4(v17, v19, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v19, v18, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v22 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
    v23 = v_shuffle64x2(v21, v21, 1, 2);
    v24 = cosf(a4);
    v25 = sinf(a4);
    v26 = 1.0f - as_f32((uint32_t)v24);
    v27 = as_f32((uint32_t)v21) * v26;
    v28 = as_f32((uint32_t)v23) * as_f32((uint32_t)v25);
    v29 = as_f32((uint32_t)v22) * v27;
    v30 = as_f32((uint32_t)v23) * v27;
    v31 = as_f32((uint32_t)v23) * (as_f32((uint32_t)v22) * v26);
    v32 = as_f32((uint32_t)v22) * as_f32((uint32_t)v25);
    v33 = as_f32((uint32_t)v21) * as_f32((uint32_t)v25);
    v34 = (uint32_t)v19;
    v35 = v_shuffle32x4(v_shuffle32x4(insert128(v21, as_u32(f32_fma(v26, as_f32((uint32_t)v21) * as_f32((uint32_t)v21), as_f32((uint32_t)v24))), 0, 32), insert128(v22, as_u32(v29 + v28), 0, 32), 0, 4, 2, 3), insert128(v23, as_u32(v30 - v32), 0, 32), 0, 1, 4, 3);
    v36 = v_shuffle32x4(v_shuffle32x4(insert128(v22, as_u32(v29 - v28), 0, 32), insert128(v22, as_u32(f32_fma(v26, as_f32((uint32_t)v22) * as_f32((uint32_t)v22), as_f32((uint32_t)v24))), 0, 32), 0, 4, 2, 3), insert128(v23, as_u32(v31 + v33), 0, 32), 0, 1, 4, 3);
    v37 = v_shuffle32x4(v_shuffle32x4(insert128(v23, as_u32(v30 + v32), 0, 32), insert128(v23, as_u32(v31 - v33), 0, 32), 0, 4, 2, 3), insert128(v23, as_u32(f32_fma(v26, as_f32((uint32_t)v23) * as_f32((uint32_t)v23), as_f32((uint32_t)v24))), 0, 32), 0, 1, 4, 3);
    v38 = (uint32_t)v17;
    v39 = v_fmuladd32x4(v37, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
    v40 = (uint32_t)v18;
    v41 = v_fmuladd32x4(v37, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    v42 = v_fmuladd32x4(v37, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
    v43 = v_shuffle32x4(v41, 0, 0, 4, 1, 5);
    v44 = v_shuffle32x4(v39, v42, 0, 4, 1, 5);
    v45 = v_shuffle32x4(v_shuffle32x4(v39, v42, 2, 6, 3, 7), v_shuffle32x4(v41, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v46 = v_shuffle32x4(v44, v43, 0, 4, 1, 5);
    v47 = v_shuffle32x4(v44, v43, 2, 6, 3, 7);
    v48 = v_fmuladd32x4(v45, v45, v_fmuladd32x4(v47, v47, v_fmul32x4(v46, v46)));
    v49 = rsqrtps(v48);
    v50 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49);
    v53 = (uint32_t)v52;
    v54 = v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v41);
    v55 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v39);
    v56 = v_fmul32x4(v42, v_shuffle32x4(v52, v52, 2, 2, 6, 6));
    v57 = v_shuffle32x4(v56, v_shuffle32x4(v55, v54, 0, 5, 2, 3), 4, 5, 2, 3);
    v58 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), 0);
    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 6), v_shuffle32x4(v57, v57, 1, 2, 4, 5));
    v60 = v_fadd32x4(v59, v_shuffle32x4(v57, v57, 0, 1, 6, 4));
    v61 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v57, v59), v60, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = (uint32_t)v_fcmp_olt32x4(0, v60);
    v63 = rsqrtps(v61);
    v64 = v_shuffle32x4(v_shuffle32x4(v55, v54, 4, 5, 2, 3), v56, 0, 5, 2, 3);
    v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 4);
    v66 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
    v67 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    v68 = v_shuffle32x4(v_shuffle32x4(v54, v56, 4, 5, 2, 3), v55, 2, 0, 5, 4);
    v69 = (uint32_t)v55;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_fadd32x4(v68, v65);
    v72 = v_fsub32x4(v68, v65);
    v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v74 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
    v75 = (uint32_t)v73;
    v76 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
    v77 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v72, v61, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v67) & v_fcmp_olt32x4(v66, v67), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v61, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v70, v66), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v61, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 4), v61, 4, 1, 2, 3)))));
    v78 = v_fmul32x4(v77, v77);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = rsqrtps(v80);
    v82 = rcpps(v52);
    *(uint128_t *)local_f8 = v_select32x4(v58, v_fmul32x4(v77, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81)), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)&local_f8[16] = local_108;
    *(uint128_t *)&local_f8[32] = v58 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82);
    *(uint32_u *)&local_f8[28] = (a2 << 16) | 0x200;
    sub_144e2a370(a1, 1, ((struct s_140057c80_38 *)(local_f8)), 1, 1);
    return;
}

void sub_140b39550(struct s_140b39550_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v7, v8, v9, v11, v12, v13, v14;
    uint64_t v3, v4;
    void *v5, *v6, *v10;

    sub_145336810(a1);
    v1 = a1->f0x218_8;
    if (v1 < a1->f0xc_8) {
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(a1->f0x10_64 + 224));
        v3 = v1;
        do {
            v4 = (uint64_t)a1 + (v3 << 3) + 16;
            v5 = *(ptr_u *)v4;
            v6 = ((char *)(v5)) + 224;
            v7 = *(uint128_t *)v6;
            v8 = *(uint128_t *)(((char *)(v5)) + 48);
            v9 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v10 = ((char *)(v5)) + 208;
            v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v12 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v11, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 1, 2, 4, 7)), v9, v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v9, v_shuffle32x4(v7, v7, 1, 2, 4, 7), *(uint128_u *)v10)))));
            v13 = v_fadd32x4(v7, v2);
            *(uint128_t *)v6 = v13;
            v3 = v3 + 1;
            v14 = *(uint128_t *)(*(uint64_u *)v4 + 48);
            *(uint128_t *)v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7)), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v12)));
        } while (v3 < a1->f0xc_8);
    }
    sub_1451eedb0(a1); return;
}
