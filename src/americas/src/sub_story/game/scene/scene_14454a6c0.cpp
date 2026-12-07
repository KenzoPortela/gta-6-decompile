#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_14454a340.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_14662b4d0::vf2()
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v24, *v25, *v26, *v27, *v28;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v18, v20;
    float v12, v16, v17, v19, v21, v22;
    struct s_14454a6c0_34 *v23;
    uint128_t local_408;
    uint8_t local_3f8[890];
    uint8_t local_7e[23];

    if (this->f0xc4_32 == -1) {
        return;
    }
    v1 = *(uint64_u *)(this->f0x48_64 + 16) + 12;
    v2 = (uint32_t)sub_144e66270(*(uint32_u *)v1);
    if (v2 == 0xe38fcf16) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)this)) + 184;
    if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
        *(uint8_t *)&local_7e[22] = 0;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)v1, ((struct s_140094bc0_1 *)(v3)), local_3f8, 1);
        sub_144de1380(local_7e);
    }
    v4 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
        return;
    }
    v5 = *(uint128_t *)(v4 + 80);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), v5), *(uint128_u *)(((char *)((void *)this)) + 128)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v10) > -1.0f)) {
        v11 = 0x43340000;
        v12 = as_f32((uint32_t)v11) + -180.0f;
        v13 = insert128(v11, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), v12)), 0, 32);
    } else if (!(1.0f > as_f32((uint32_t)v10))) {
        v14 = 0;
    } else {
        v15 = acosf(v10);
        v16 = as_f32((uint32_t)v15) * 57.295776f;
        v14 = insert128(v15, as_u32(v16), 0, 32);
        if (v16 >= 120.0f) {
            v17 = as_f32((uint32_t)v14) + -180.0f;
            v18 = insert128(v14, as_u32(v17), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18), v17)), 0, 32);
        }
    }
    v19 = as_f32((uint32_t)v14) - this->f0xc0_f32;
    v20 = insert128(v14, as_u32(v19), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = f32_max_x86(as_f32((uint32_t)v20), v19);
    sub_1450c3c60(((struct s_140223560_0 *)(((char *)((void *)this)) + 144)), v14);
    v22 = v21 * *(float_u *)&g_14abbef54;
    sub_1450c3c60(((struct s_140223560_0 *)(((char *)((void *)this)) + 164)), ~insert128(v20, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, v22)), 0, 32));
    v23 = (struct s_14454a6c0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v23 != NULL) {
        v24 = (void *)(v23->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_408 = *(uint128_t *)(((char *)((void *)this)) + 112);
        sub_145020110(((struct s_14501fd90_1 *)(v24)), &local_408, 1);
        v25 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        v26 = *(ptr_u *)v25;
        VTCALL(v26, 3)(v25, 0xf3805b5, v26);
        v27 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        v28 = *(ptr_u *)v27;
        VTCALL(v28, 3)(v27, 0x6952443f, v28);
    }
    this->f0xc0_32 = v14;
    return;
}
