#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144129040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140263800.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140c5db50.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t class_1465abb10__vf1(uint64_t a1, uint64_t a2)
{
    struct s_144129040_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e8e1e8)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fb408));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1465aa610 *)((struct class_1465aa610 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e8e1e8)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e8e1e8)));
    return (uint64_t)v10;
}

uint64_t sub_144129100(void)
{
    return 0xf645cfc;
}

void *class_1465abb10__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499fb410)), a2);
    return a2;
}

uint64_t class_1465abb10__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e8e1e8)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_149e8e1e8)))));
}

struct class_1465aa610 *class_1465aa610::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aa610_vtbl *)((void *)&g_1465aa610));
    this->f0x68_32 = 0;
    this->f0x6c_16 = this->f0x6c_16 | 0x7ff;
    this->f0x6e_8 = (this->f0x6e_8 & 0xe0) | 0xf;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    this->f0x70_64 = 0;
    this->f0x78_16 = this->f0x78_16 | 0x7ff;
    this->f0x7a_8 = (this->f0x7a_8 & 0xe0) | 0xf;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 116)), 0);
    this->f0x7c_64 = 0;
    this->f0x84_16 = this->f0x84_16 | 0x7ff;
    this->f0x86_8 = (this->f0x86_8 & 0xe0) | 0xf;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    this->f0x88_32 = 0;
    this->f0x92_8 = this->f0x92_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 140)), 0);
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0xffffffff00000000;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xbc_8 = this->f0xbc_8 & 0xf8;
    return this;
}

struct class_1465aa610 *class_1465aa610::deleting_dtor(uint32_t a2)
{
    struct s_144129230_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fb408));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465aa610::vf1()
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 140)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 104)), 0);
    this->f0x70_32 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 116)), 0);
    this->f0x7c_32 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 128)), 0);
    this->f0x88_32 = 0;
    this->f0xb8_32 = 0;
    this->f0xbc_8 = this->f0xbc_8 & 0xf8;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0xffffffff00000000;
    this->f0xa8_32 = 0;
    sub_144129ca0(this); return;
}

uint64_t class_1465aa610::vf2()
{
    struct s_1441293a0_44 *v1;
    struct s_1441293a0_32 *v2;
    struct s_1441293a0_33 *v3;
    void *v4, *v9, *v18, *v19, *v28, *v29, *v36;
    uint64_t v5;
    uint32_t v6, v8, v13, v23, v32;
    struct s_1441293a0_35 *v7;
    struct s_1441293a0_36 *v10;
    uint128_t v11, v12, v16, v21, v22, v26, v30, v31;
    struct s_1441293a0_38 *v14;
    float v15, v25, v34;
    struct s_1441293a0_39 *v17;
    struct s_1441293a0_40 *v20;
    struct s_1441293a0_42 *v24;
    struct s_1441293a0_43 *v27;
    struct s_1441293a0_46 *v33;
    struct s_1441293a0_47 *v35;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1441293a0_44 *)sub_1441298a0(this);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1441293a0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 140)));
    if (v2 != NULL) {
        v3 = (struct s_1441293a0_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
        sub_1403d9dd0(&local_58, *(uint32_u *)(v3->f0x20_64 + 612), v3->f0x9c_32);
        v4 = (void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_68 = local_58;
        sub_145020110(((struct s_14501fd90_1 *)(v4)), &local_68, 1);
        if ((this->f0xbc_8 & 2) != 0) {
            v5 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
            if (v5 == 0) {
                v6 = 0x1ffff;
            } else {
                v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            }
            local_ec = v6;
            sub_1433729e0(&local_ec);
        }
    }
    if (this->f0xb8_32 != 0) {
        sub_1441299b0(this);
    }
    v9 = ((char *)((void *)this)) + 104;
    v10 = (struct s_1441293a0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
    if (v10 != NULL) {
        sub_145272b00(((void *)(v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_d8);
        v11 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
        v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_d8);
        v13 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v14 = (struct s_1441293a0_38 *)sub_144dd1230(v13);
        if (v14 != NULL && (v14->f0x10_8 & 1) != 0 && v14->f0x14_32 != 0) {
            v15 = v14->f0x18_f32;
            if (v15 > -100000000.0f) {
                v16 = (uint128_t)as_u32(v15);
                goto L_b15;
            }
        }
        local_78 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
        sub_144dc3790(&local_78, local_e8);
        v16 = sub_141588890(local_e8, 0);
    L_b15:
        v17 = (struct s_1441293a0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
        if (!(!(as_f32((uint32_t)v16) > as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))))) {
            v18 = (void *)(v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_88 = v12;
            sub_145020110(((struct s_14501fd90_1 *)(v18)), &local_88, 1);
        } else {
            sub_1409519a0(v17, 1, 0x7585d45d);
        }
    }
    v19 = ((char *)((void *)this)) + 116;
    v20 = (struct s_1441293a0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v19)));
    if (v20 != NULL) {
        sub_145272b00(((void *)(v20->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_d8);
        v21 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
        v22 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_d8);
        v23 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v24 = (struct s_1441293a0_42 *)sub_144dd1230(v23);
        if (v24 != NULL && (v24->f0x10_8 & 1) != 0 && v24->f0x14_32 != 0) {
            v25 = v24->f0x18_f32;
            if (v25 > -100000000.0f) {
                v26 = (uint128_t)as_u32(v25);
                goto L_b24;
            }
        }
        local_98 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
        sub_144dc3790(&local_98, local_e8);
        v26 = sub_141588890(local_e8, 0);
    L_b24:
        v27 = (struct s_1441293a0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v19)));
        if (!(!(as_f32((uint32_t)v26) > as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2))))) {
            v28 = (void *)(v27->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_a8 = v22;
            sub_145020110(((struct s_14501fd90_1 *)(v28)), &local_a8, 1);
        } else {
            sub_1409519a0(v27, 1, 0x7585d45d);
        }
    }
    v29 = ((char *)((void *)this)) + 128;
    v1 = (struct s_1441293a0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v29)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_145272b00(((void *)(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_d8);
    v30 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c * 0.5f);
    v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_d8);
    v32 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v33 = (struct s_1441293a0_46 *)sub_144dd1230(v32);
    if (v33 != NULL && (v33->f0x10_8 & 1) != 0 && v33->f0x14_32 != 0) {
        v34 = v33->f0x18_f32;
        if (v34 > -100000000.0f) goto L_b33;
    }
    local_b8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_b8, local_e8);
    v34 = as_f32((uint32_t)sub_141588890(local_e8, 0));
L_b33:
    v35 = (struct s_1441293a0_47 *)sub_144da31b0(((struct s_140837590_37 *)(v29)));
    if (!(!(v34 > as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2))))) {
        v36 = (void *)(v35->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_c8 = v31;
        v1 = (struct s_1441293a0_44 *)sub_145020110(((struct s_14501fd90_1 *)(v36)), &local_c8, 1);
    } else {
        v1 = (struct s_1441293a0_44 *)sub_1409519a0(v35, 1, 0x7585d45d);
    }
    return (uint64_t)v1;
}

void *class_1465aa610__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1ecee2d6;
    return a2;
}

uint64_t class_1465aa610__vf8(void)
{
    return 0xa578396;
}

int8_t sub_1441298a0(struct class_1465aa610 *a1)
{
    struct s_1441298a0_32 *v1;
    uint64_t v2, v5;
    void *v3;
    uint32_t v4;
    uint8_t local_28[16];

    if ((a1->f0xbc_8 & 4) != 0) {
        return (a1->f0xbc_8 & 4) >> 2;
    }
    if (a1->f0x98_64 != 0) {
        v1 = (struct s_1441298a0_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            v2 = sub_1452b2e40(((struct class_1465f4550 *)(v1->f0x10_64)), v1->f0x1c_32);
            a1->f0xbc_8 = (a1->f0xbc_8 & 0xfb) | ((uint8_t)v2 << 2);
            return (a1->f0xbc_8 & 4) >> 2;
        }
    }
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 152)), 0x617334f2);
    if (a1->f0x98_64 == 0) {
        return (a1->f0xbc_8 & 4) >> 2;
    }
    *(uint128_t *)local_28 = 0;
    sub_140263800(0x617334f2, local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if (*(uint32_u *)&local_28[4] == 0) {
        a1->f0xbc_8 = a1->f0xbc_8 | 4;
        v3 = *(ptr_u *)&local_28[8];
        if (v3 == NULL) {
            return (a1->f0xbc_8 & 4) >> 2;
        }
    } else {
        v3 = *(ptr_u *)&local_28[8];
        v4 = *(uint32_u *)v3;
        if (v4 <= 0xfffffffd) {
            if ((uint32_t)sub_1412a9840(v4) != 0) {
                sub_144129ca0(a1);
                v5 = sub_1412a9840(v4);
                a1->f0xb0_64 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_14ab73a30)), v4, (uint32_t)v5, 0, 0)));
            }
        }
    }
    sub_144d9c130(((uint64_t)(v3)));
    return (a1->f0xbc_8 & 4) >> 2;
}

void sub_1441299b0(struct class_1465aa610 *a1)
{
    struct s_1441299b0_33 *v1;
    void *v2, *v14, *v17;
    struct s_1451fcd90_0 *v3, *v16;
    uint32_t v4, v5, v8, v9, v11, v12, v18, v21, v22, v23, v25, v26;
    uint64_t v6, v7, v19, v20, v24;
    uint8_t v10, v13;
    int32_t v15;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint8_t local_3d8[756];
    uint8_t local_5e[23];

    if ((*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 232) & 1) != 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v1 = (struct s_1441299b0_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    sub_1403d9dd0(&local_3e8, *(uint32_u *)(v1->f0x20_64 + 612), v1->f0x9c_32);
    *(uint128_t *)local_3d8 = local_3e8;
    *(uint8_t *)&local_5e[22] = 0;
    v2 = ((char *)((void *)a1)) + 140;
    v3 = (struct s_1451fcd90_0 *)a1->f0x98_64;
    v4 = a1->f0xb8_32 == 1 ? (uint32_t)0xd8cb019a : 0x90df813a;
    v5 = (uint32_t)sub_1451fcdb0(v3);
    if (v5 != 0) {
        if (v3 != NULL) {
            v6 = 0;
            v7 = v5 - 1;
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = (uint32_t)sub_1451fcd90(v3, v8);
                if (__builtin_expect(!!(v9 < v4), 0)) {
                    v6 = v8 + 1;
                } else {
                    if (__builtin_expect(!!(v9 <= v4), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v3, a1->f0xa4_32, v8);
                        goto L_144129aa5;
                    }
                    v7 = v8 - 1;
                }
            } while ((int32_t)v6 <= (int32_t)v7);
        }
    }
    local_3f0 = 0xffffffffffffffff;
L_144129aa5:
    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f0, ((struct s_140094bc0_1 *)(v2)), ((uint64_t)(local_3d8)), 1);
    v10 = a1->f0xbc_8 & 0xfd;
    a1->f0xbc_8 = v10;
    v11 = a1->f0xb8_32;
    if (__builtin_expect(!!(v11 != 2), 0)) {
        v12 = v11;
        v13 = v10;
    } else {
        v14 = ((char *)((void *)a1)) + 104;
        v15 = (uint32_t)sub_144129c20(((struct s_141620590_1 *)(v14)));
        if (v15 != -1) {
            *(uint32_u *)&local_3d8[752] = 200;
            v16 = (struct s_1451fcd90_0 *)a1->f0x98_64;
            v17 = ((char *)(v14)) + (int64_t)v15 * 12;
            v18 = (uint32_t)sub_1451fcdb0(v16);
            if (v18 != 0) {
                if (v16 != NULL) {
                    v19 = 0;
                    v20 = v18 - 1;
                    do {
                        v21 = (uint32_t)(v19 + v20) >> 1;
                        v22 = (uint32_t)sub_1451fcd90(v16, v21);
                        if (__builtin_expect(!!(v22 < 0xee6ea4ba), 0)) {
                            v19 = v21 + 1;
                        } else {
                            if (__builtin_expect(!!(v22 == 0xee6ea4ba), 1)) {
                                sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v16, a1->f0xa4_32, v21);
                                goto L_144129b79;
                            }
                            v20 = v21 - 1;
                        }
                    } while ((int32_t)v19 <= (int32_t)v20);
                }
            }
            local_3f8 = 0xffffffffffffffff;
        L_144129b79:
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f8, ((struct s_140094bc0_1 *)(v17)), ((uint64_t)(local_3d8)), 1);
            *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)&g_14abbef40;
        }
        v23 = *(uint32_u *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) + 648);
        v24 = sub_144f54fa0(v23);
        v25 = a1->f0xbc_32;
        v26 = a1->f0xb8_32;
        v12 = v26;
        v13 = v24 == 0 ? v25 : (v26 != 2 ? v25 : (uint32_t)((uint8_t)v25 | 2));
    }
    a1->f0xbc_8 = (v13 & 0xfe) | (v12 == 1);
    a1->f0xb8_32 = 0;
    sub_144de1380(local_5e);
    return;
}

int32_t sub_144129c20(struct s_144129c20_0 *a1)
{
    uint32_t v1;
    uint8_t local_18[12];

    *(uint32_u *)&local_18[8] = a1->f0x8_32;
    *(uint64_u *)local_18 = a1->f0x0_64;
    if (sub_144da31b0(((struct s_140837590_37 *)(local_18))) == 0) {
        v1 = 0;
    } else {
        *(uint32_u *)&local_18[8] = a1->f0x14_32;
        *(uint64_u *)local_18 = a1->f0xc_64;
        if (sub_144da31b0(((struct s_140837590_37 *)(local_18))) == 0) {
            v1 = 1;
        } else {
            *(uint32_u *)&local_18[8] = a1->f0x20_32;
            *(uint64_u *)local_18 = a1->f0x18_64;
            if (sub_144da31b0(((struct s_140837590_37 *)(local_18))) == 0) {
                v1 = 2;
            } else {
                v1 = 0xffffffff;
            }
        }
    }
    return v1;
}

void sub_144129ca0(struct class_1465aa610 *a1)
{
    if (a1->f0xb0_64 == 0) {
        return;
    }
    sub_1408925f0(((char *)((void *)a1)) + 176); return;
}

void class_1465aa610::dtor()
{
    this->vt = ((struct class_1465aa610_vtbl *)((void *)&g_1465aa610));
    sub_144129ca0(this);
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
