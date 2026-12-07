#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141a9ab80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_14662e690::vf2()
{
    struct s_141a9ab80_32 *v1;
    float v2, v7, v9, v18, v22;
    struct s_141a9ab80_34 *v3;
    uint64_t v4, v5, v25, v26, v29;
    uint32_t v6, v17, v24, v27, v28;
    void *v8, *v11, *v16, *v21;
    uint128_t v10, v13;
    struct s_141a9ab80_40 *v12;
    uint16_t v14;
    struct s_141a9ab80_37 *v15;
    struct s_141a9ab80_38 *v19;
    struct s_141a9ab80_39 *v20;
    bool v23;
    uint8_t local_428;
    uint128_t local_418;
    uint8_t local_408[764];
    uint8_t local_8e[29];

    v1 = (struct s_141a9ab80_32 *)this->f0x40_64;
    v2 = v1->f0x730_f32;
    v3 = ((struct s_141a9ab80_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        sub_140260fd0(((struct class_14662ca50 *)(this)), 1);
        if (this->f0x168_8 != 0) {
            return;
        }
        this->f0x168_8 = 1;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
        *(uint128_t *)local_408 = *(uint128_t *)(((char *)((void *)v1)) + 1760);
        *(uint64_u *)&local_408[744] = v1->f0x6c8_64;
        v4 = v3->f0x14_64;
        local_428 = 1;
        v5 = (uint64_t)local_408;
    } else {
        v6 = *(uint32_u *)(sub_140007d70(v1) + 156);
        v7 = *(float_u *)(((char *)(sub_144e2a320(v6))) + 392);
        v8 = ((char *)((void *)this)) + 328;
        v9 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)), v1->f0x730_32));
        ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(v8, v7 * as_f32(-(int32_t)(0.0f <= v9 + 99.0f) & (uint32_t)as_u128(exp2f(v9 * 0.1660964f))),   &v10);
        if (as_f32((uint32_t)v10) > 0.0f) {
            v11 = ((char *)((void *)this)) + 348;
            if (sub_144da31b0(((struct s_140837590_37 *)(v11))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                *(uint64_u *)&local_408[744] = v1->f0x6c8_64;
                *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 2;
                *(uint32_u *)&local_408[760] = v1->f0x73c_32;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0xc_64, ((struct s_140094bc0_1 *)(v11)), local_408, 1);
                v12 = (struct s_141a9ab80_40 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                if (v12 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
                }
                sub_144de1380(local_8e);
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(v11))) != 0) {
                v13 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 216)), v1->f0x734_32);
                v14 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 104)), v1->f0x730_32)) + as_f32((uint32_t)v13));
                v15 = (struct s_141a9ab80_37 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                v16 = *(ptr_u *)&g_14ab73aa0;
                v17 = *(uint32_u *)&g_14ab73a8c;
                v18 = as_f32(((uint32_t)v10 & 0x7fffff) | 0x3f800000);
                sub_144e63040(((void *)(v15->f0xd4_16 * v17 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v18, f32_fma(v18, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v10 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                v19 = (struct s_141a9ab80_38 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                sub_1450c2bf0(((void *)(v19->f0xd4_16 * v17 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), v14);
                v20 = (struct s_141a9ab80_39 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
                v21 = (void *)(v20->f0xd4_16 * v17 + *(uint64_u *)(((char *)(v16)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_418 = *(uint128_t *)(((char *)((void *)v1)) + 1760);
                sub_145020110(((struct s_14501fd90_1 *)(v21)), &local_418, 1);
            }
        } else {
            sub_140260fd0(((struct class_14662ca50 *)(this)), 1);
        }
        v22 = v1->f0x730_f32;
        v23 = !(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22) > 1.0f);
        if (!v23) {
            this->f0x168_8 = 0;
        }
        v24 = *(uint32_u *)&g_14abbef40;
        if (this->f0x164_32 >= v24) {
            return;
        }
        v25 = *(uint64_u *)&g_14ab7ef38;
        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v26;
        v27 = (uint32_t)v26 & 0x7fffffff;
        v28 = v27 / 0x2ee1;
        v29 = v28 * 0x2ee1;
        this->f0x164_32 = v24 + (uint64_t)(v27 % 0x2ee1) + 0x2ee0;
        if (v23) {
            return;
        }
        ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(local_408, v29, v28);
        *(uint128_t *)local_408 = *(uint128_t *)(((char *)((void *)v1)) + 1760);
        *(uint64_u *)&local_408[744] = v1->f0x6c8_64;
        v4 = v3->f0x1c_64;
        local_428 = 1;
        v5 = (uint64_t)local_408;
    }
    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v4, 0, ((void *)(v5)), local_428);
    sub_144de1380(local_8e);
    return;
}
