#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce8d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce800.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453163c0.h"
#include "americas/src/sub_story/game/peds/peds_1453163e0.h"

struct s_1401279b0_32 *class_14631f0d0::vf35(struct s_1405ce8d0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v11, *v21;
    struct s_1405ce8d0_16 *v2;
    uint32_t v3, v10, v20;
    struct s_1405ce8d0_32 *v6;
    struct s_1405ce8d0_33 *v7;
    struct s_1405ce8d0_34 *v8;
    uint128_t v9, v19, v24;
    struct s_1405ce8d0_35 *v12;
    struct s_1405ce8d0_36 *v13;
    struct s_1405ce8d0_37 *v14;
    struct s_1405ce8d0_38 *v15;
    float v16, v18;
    struct s_1405ce8d0_39 *v17;
    uint16_t v22;
    struct s_1405ce8d0_40 *v23;
    uint128_t local_58;

    v1 = ((char *)((void *)this)) + 456;
    v2 = (struct s_1405ce8d0_16 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == NULL) {
        return v2;
    }
    v3 = *(uint32_u *)&g_14ab73a8c;
    v4 = *(ptr_u *)&g_14ab73aa0;
    v5 = (void *)(v2->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_58 = *(uint128_t *)a3;
    sub_145020110(((struct s_14501fd90_1 *)(v5)), &local_58, 1);
    v6 = (struct s_1405ce8d0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_145021a20(((void *)(v6->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a2->f0x24_f32));
    v7 = (struct s_1405ce8d0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_145020b00(((void *)(v7->f0xd4_16 * v3 + *(uint64_u *)(((char *)(v4)) + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a2->f0x28_f32));
    v8 = (struct s_1405ce8d0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v9 = sub_1453163e0(((struct class_14631efb0 *)(this)), v8, 0);
    v10 = *(uint32_u *)&g_14ab73a8c;
    v11 = *(ptr_u *)&g_14ab73aa0;
    sub_1451730b0(((void *)(v8->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v9, as_u32(as_f32((uint32_t)v9) * a2->f0x30_f32), 0, 32));
    v12 = (struct s_1405ce8d0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_1453163c0(((void *)(v12->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x34_32);
    v13 = (struct s_1405ce8d0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_145316360(((struct s_140bb6770_0 *)(v13->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3c_8 ^ 1);
    v14 = (struct s_1405ce8d0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_145316380(((struct s_140bb6770_0 *)(v14->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3d_8 ^ 1);
    v15 = (struct s_1405ce8d0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    sub_1453163a0(((struct s_1453163a0_0 *)(v15->f0xd4_16 * v10 + *(uint64_u *)(((char *)(v11)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), a2->f0x3e_8);
    if ((int8_t)this->f0xa8d_8 < 0) {
        v16 = a2->f0x2c_f32;
    } else {
        v16 = 1.0f;
    }
    v17 = (struct s_1405ce8d0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v18 = as_f32((uint32_t)as_u128(exp2f((float)(int32_t)(int16_t)this->f0xa88_16 * 0.00083333335f))) * v16;
    v19 = log10f(v18);
    v20 = *(uint32_u *)&g_14ab73a8c;
    v21 = *(ptr_u *)&g_14ab73aa0;
    v22 = f32_to_i32_trunc(as_f32((uint32_t)v19) * 3986.3137f);
    sub_1450c2bf0(((void *)(v17->f0xd4_16 * v20 + *(uint64_u *)(((char *)(v21)) + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), v22);
    if (!(a2->f0x2c_f32 >= 0.9f) && (this->f0xa8d_8 & 0x40) != 0) {
        v23 = (struct s_1405ce8d0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v24 = 0xc2c80000;
    } else {
        v23 = (struct s_1405ce8d0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        v24 = a2->f0x8_32;
    }
    return ((struct s_1401279b0_32 *)(sub_144e63040(((void *)(v20 * v23->f0xd4_16 + *(uint64_u *)(((char *)(v21)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), v24)));
}
