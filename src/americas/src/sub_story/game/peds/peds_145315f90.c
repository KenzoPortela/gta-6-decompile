#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145315f90.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405ce140.h"
#include "americas/src/sub_story/game/scene/scene_1409515e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87f10.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453163c0.h"
#include "americas/src/sub_story/game/peds/peds_1453163e0.h"

uint64_t sub_145315f90(struct s_145315f90_0 *a1, struct s_145315f90_1 *a2, void *a3, uint8_t a4)
{
    void *v1, *v5, *v20, *v27, *v31;
    uint64_t v2;
    struct s_145315f90_44 *v3;
    uint32_t v4, v7, v9, v11, v13, v19, v30;
    struct s_145315f90_33 *v6;
    int64_t v8;
    struct s_145315f90_32 *v10;
    struct s_145315f90_43 *v12;
    struct s_145315f90_34 *v14;
    float v15;
    struct class_14631efb0 *v16, *v28;
    struct s_1453163e0_2 *v17;
    uint128_t v18;
    struct s_145315f90_35 *v21;
    struct s_145315f90_36 *v22;
    struct s_145315f90_37 *v23;
    struct s_145315f90_38 *v24;
    struct s_145315f90_39 *v25;
    struct s_145315f90_40 *v26;
    struct s_145315f90_41 *v29;
    uint8_t v32;
    struct s_145315f90_42 *v33;
    uint128_t local_68;

    v1 = (void *)a1 + 32;
    v2 = sub_144da31b0(v1);
    if (v2 == 0) {
        return v2;
    }
    if (0.9f > a2->f0x2c_f32 && (*(uint8_t *)(a1->f0x10_64 + 2701) & 0x40) != 0) {
        v3 = (struct s_145315f90_44 *)sub_144da31b0(v1);
        v4 = *(uint32_u *)&g_14ab73a8c;
        v5 = *(ptr_u *)&g_14ab73aa0;
        sub_145021a20(v3->f0xd4_16 * v4 + *(uint64_u *)(v5 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0), 0x5d5c);
        v6 = (struct s_145315f90_33 *)sub_144da31b0(v1);
        v7 = v4;
        v8 = 100;
    } else {
        v9 = a1->f0x30_32;
        if (v9 > 8 || !(((uint32_t)297 >> (v9 & 0x1f)) & 1)) {
            v10 = (struct s_145315f90_32 *)sub_144da31b0(v1);
            v11 = *(uint32_u *)&g_14ab73a8c;
            v5 = *(ptr_u *)&g_14ab73aa0;
            sub_145021a20(v10->f0xd4_16 * v11 + *(uint64_u *)(v5 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0), f32_to_i64_trunc(a2->f0x24_f32));
            v6 = (struct s_145315f90_33 *)sub_144da31b0(v1);
            v7 = v11;
            v8 = f32_to_i64_trunc(a2->f0x28_f32);
        } else {
            v12 = (struct s_145315f90_43 *)sub_144da31b0(v1);
            v13 = *(uint32_u *)&g_14ab73a8c;
            v5 = *(ptr_u *)&g_14ab73aa0;
            sub_145021a20(v12->f0xd4_16 * v13 + *(uint64_u *)(v5 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0), 0);
            v6 = (struct s_145315f90_33 *)sub_144da31b0(v1);
            v7 = v13;
            v8 = 0x4e20;
        }
    }
    sub_145020b00(v6->f0xd4_16 * v7 + *(uint64_u *)(v5 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0), v8);
    v14 = (struct s_145315f90_34 *)sub_144da31b0(v1);
    v15 = a2->f0x30_f32;
    v16 = (struct class_14631efb0 *)a1->f0x10_64;
    v17 = (struct s_1453163e0_2 *)a1->f0x18_64;
    v18 = sub_1453163e0(v16, sub_144da31b0(v1), v17);
    v19 = *(uint32_u *)&g_14ab73a8c;
    v20 = *(ptr_u *)&g_14ab73aa0;
    sub_1451730b0(v14->f0xd4_16 * v19 + *(uint64_u *)(v20 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0), insert128(v18, as_u32(as_f32((uint32_t)v18) * v15), 0, 32));
    v21 = (struct s_145315f90_35 *)sub_144da31b0(v1);
    sub_1453163c0(v21->f0xd4_16 * v19 + *(uint64_u *)(v20 + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x34_32);
    v22 = (struct s_145315f90_36 *)sub_144da31b0(v1);
    sub_145316360(v22->f0xd4_16 * v19 + *(uint64_u *)(v20 + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x3c_8 ^ 1);
    v23 = (struct s_145315f90_37 *)sub_144da31b0(v1);
    sub_145316380(v23->f0xd4_16 * v19 + *(uint64_u *)(v20 + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x3d_8 ^ 1);
    v24 = (struct s_145315f90_38 *)sub_144da31b0(v1);
    sub_1453163a0(v24->f0xd4_16 * v19 + *(uint64_u *)(v20 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0), a2->f0x3e_8);
    v25 = (struct s_145315f90_39 *)sub_144da31b0(v1);
    sub_144e63040(v25->f0xd4_16 * v19 + *(uint64_u *)(v20 + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0), *(float_u *)(a1->f0x10_64 + 3996) + *(float_u *)((void *)a2 + ((int64_t)(int32_t)a1->f0x30_32 << 2)));
    v26 = (struct s_145315f90_40 *)sub_144da31b0(v1);
    v27 = (void *)(v26->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_68 = *(uint128_t *)a3;
    sub_145020110(v27, &local_68, 1);
    v28 = (struct class_14631efb0 *)a1->f0x10_64;
    v2 = v28->vt->vf23(v28, 0);
    if ((uint8_t)v2 != 0) {
        v29 = (struct s_145315f90_41 *)sub_144da31b0(v1);
        v30 = *(uint32_u *)&g_14ab73a8c;
        v31 = *(ptr_u *)&g_14ab73aa0;
        v32 = a4 ^ 1;
        sub_145316380(v29->f0xd4_16 * v30 + *(uint64_u *)(v31 + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0), v32);
        v33 = (struct s_145315f90_42 *)sub_144da31b0(v1);
        return sub_1453163a0(v33->f0xd4_16 * v30 + *(uint64_u *)(v31 + (uint64_t)v33->f0x7e_8 * 0x8ad0 + 0x8ac0), v32);
    }
    return v2;
}
