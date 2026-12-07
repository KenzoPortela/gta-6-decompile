#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87f10.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/peds/peds_145315d70.h"
#include "americas/src/sub_story/game/peds/peds_145315f90.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453163c0.h"
#include "americas/src/sub_story/game/peds/peds_1453163e0.h"

uint64_t class_14631efb0::vf35(struct s_1405ce140_1 *a2, void *a3)
{
    uint64_t rbp;
    void *v1, *v6;
    struct s_1405ce140_32 *v2;
    struct s_1405ce140_33 *v3;
    uint128_t v4;
    uint32_t v5;
    struct s_1405ce140_34 *v7;
    struct s_1405ce140_35 *v8;
    struct s_1405ce140_36 *v9;
    struct s_1405ce140_37 *v10;
    float v11, v13;
    struct s_1405ce140_38 *v12;
    uint16_t v14;
    struct s_145213ad0_0 *v15;
    uint8_t v16;
    struct s_1405ce620_16 *v17;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)((void *)this)) + 456;
    v2 = (struct s_1405ce140_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_144e63040(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), -100.0f);
        v3 = (struct s_1405ce140_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v4 = sub_1453163e0(this, v3, 0);
        v5 = *(uint32_u *)&g_14ab73a8c;
        v6 = *(ptr_u *)&g_14ab73aa0;
        sub_1451730b0(((void *)(v3->f0xd4_16 * v5 + *(uint64_u *)(((char *)(v6)) + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v4, as_u32(as_f32((uint32_t)v4) * a2->f0x30_f32), 0, 32));
        v7 = (struct s_1405ce140_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_1453163c0(((void *)(v7->f0xd4_16 * v5 + *(uint64_u *)(((char *)(v6)) + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x34_32);
        v8 = (struct s_1405ce140_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_145316360(((struct s_140bb6770_0 *)(v8->f0xd4_16 * v5 + *(uint64_u *)(((char *)(v6)) + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3c_8 ^ 1);
        v9 = (struct s_1405ce140_36 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_145316380(((struct s_140bb6770_0 *)(v9->f0xd4_16 * v5 + *(uint64_u *)(((char *)(v6)) + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3d_8 ^ 1);
        v10 = (struct s_1405ce140_37 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        sub_1453163a0(((struct s_1453163a0_0 *)(v10->f0xd4_16 * v5 + *(uint64_u *)(((char *)(v6)) + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3e_8);
        if ((int8_t)this->f0xa8d_8 < 0) {
            v11 = a2->f0x2c_f32;
        } else {
            v11 = 1.0f;
        }
        v12 = (struct s_1405ce140_38 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v13 = as_f32((uint32_t)as_u128(exp2f((float)(int32_t)(int16_t)this->f0xa88_16 * 0.00083333335f))) * v11;
        v14 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(v13))) * 3986.3137f);
        sub_1450c2bf0(((void *)(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), v14);
        rbp = v5;
    }
    v15 = (struct s_145213ad0_0 *)sub_145213ad0(((struct s_1400016d0_33 *)(*(uint64_u *)(this->f0x1c0_64 + 64))));
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = sub_1452e6fb0(v15, 0, 0) != 0;
    }
    local_58 = *(uint128_t *)a3;
    sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2824)), a2, &local_58, v16);
    local_58 = *(uint128_t *)a3;
    sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2880)), a2, &local_58, v16);
    local_58 = *(uint128_t *)a3;
    sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2936)), a2, &local_58, v16);
    local_58 = *(uint128_t *)a3;
    sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2992)), a2, &local_58, v16);
    local_58 = *(uint128_t *)a3;
    sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3048)), a2, &local_58, v16);
    local_58 = *(uint128_t *)a3;
    sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3104)), a2, &local_58, v16);
    local_58 = *(uint128_t *)a3;
    sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3160)), a2, &local_58, v16);
    local_58 = *(uint128_t *)a3;
    sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3216)), a2, &local_58, v16);
    local_58 = *(uint128_t *)a3;
    v17 = (struct s_1405ce620_16 *)sub_145315f90(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3272)), a2, &local_58, v16);
    if (this->f0xfa9_8 == 0) {
        local_68 = *(uint128_t *)a3;
        sub_145315d70(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328)), a2, ((uint64_t)(&local_68)));
        local_68 = *(uint128_t *)a3;
        sub_145315d70(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376)), a2, ((uint64_t)(&local_68)));
        local_68 = *(uint128_t *)a3;
        sub_145315d70(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424)), a2, ((uint64_t)(&local_68)));
        local_68 = *(uint128_t *)a3;
        sub_145315d70(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472)), a2, ((uint64_t)(&local_68)));
        local_68 = *(uint128_t *)a3;
        sub_145315d70(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520)), a2, ((uint64_t)(&local_68)));
        local_68 = *(uint128_t *)a3;
        sub_145315d70(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568)), a2, ((uint64_t)(&local_68)));
        local_68 = *(uint128_t *)a3;
        sub_145315d70(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616)), a2, ((uint64_t)(&local_68)));
        local_78 = *(uint128_t *)a3;
        sub_1405ce620(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3664)), a2, &local_78);
        local_78 = *(uint128_t *)a3;
        sub_1405ce620(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3704)), a2, &local_78);
        local_78 = *(uint128_t *)a3;
        sub_1405ce620(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3744)), a2, &local_78);
        local_78 = *(uint128_t *)a3;
        sub_1405ce620(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3784)), a2, &local_78);
        local_78 = *(uint128_t *)a3;
        sub_1405ce620(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3824)), a2, &local_78);
        local_78 = *(uint128_t *)a3;
        sub_1405ce620(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3864)), a2, &local_78);
        local_78 = *(uint128_t *)a3;
        v17 = (struct s_1405ce620_16 *)sub_1405ce620(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3904)), a2, &local_78);
    }
    return (uint64_t)v17;
}

struct s_1405ce620_16 *sub_1405ce620(struct s_1405ce620_0 *a1, struct s_1405ce620_1 *a2, void *a3)
{
    void *v1, *v9, *v11;
    struct s_1405ce620_16 *v2;
    uint128_t v3, v7;
    struct s_1405ce620_32 *v4;
    struct s_1453163e0_0 *v5;
    struct s_1453163e0_2 *v6;
    uint32_t v8;
    struct s_1405ce620_33 *v10;
    struct s_1405ce620_34 *v12;
    struct s_1405ce620_35 *v13;
    struct s_1405ce620_36 *v14;
    struct s_1405ce620_37 *v15;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 28;
    v2 = (struct s_1405ce620_16 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == NULL) {
        return v2;
    }
    if (a2->f0x3f_8 != 0) {
        v3 = 0xc2c80000;
    } else {
        v3 = 0;
    }
    sub_144e63040(((void *)(v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0))), v3);
    v4 = (struct s_1405ce620_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v5 = (struct s_1453163e0_0 *)a1->f0x0_64;
    v6 = (struct s_1453163e0_2 *)a1->f0x8_64;
    v7 = sub_1453163e0(v5, ((void *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), v6);
    v8 = *(uint32_u *)&g_14ab73a8c;
    v9 = *(ptr_u *)&g_14ab73aa0;
    sub_1451730b0(((void *)(v4->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v7, as_u32(as_f32((uint32_t)v7) * a2->f0x30_f32), 0, 32));
    v10 = (struct s_1405ce620_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v11 = (void *)(v10->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_48 = *(uint128_t *)a3;
    sub_145020110(((struct s_14501fd90_1 *)(v11)), &local_48, 1);
    v12 = (struct s_1405ce620_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_1453163c0(((void *)(v12->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x34_32);
    v13 = (struct s_1405ce620_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_145316360(((struct s_140bb6770_0 *)(v13->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3c_8 ^ 1);
    v14 = (struct s_1405ce620_36 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_145316380(((struct s_140bb6770_0 *)(v14->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3d_8 ^ 1);
    v15 = (struct s_1405ce620_37 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    return ((struct s_1401279b0_32 *)(sub_1453163a0(((struct s_1453163a0_0 *)(v15->f0xd4_16 * v8 + *(uint64_u *)(((char *)(v9)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3e_8)));
}
