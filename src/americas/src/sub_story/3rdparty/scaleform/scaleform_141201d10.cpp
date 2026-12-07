#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141201d10.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1414dc350.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

uint64_t class_14662a040::vf2()
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v6;
    struct s_141201d10_32 *v7;
    void *v8, *v13, *v14;
    float v9, v11, v12, v15;
    struct s_141201d10_34 *v10;
    uint128_t v16;
    struct s_141201d10_35 *v17;
    uint128_t local_408;
    uint8_t local_3f8[890];
    uint8_t local_7e[23];

    v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
    v2 = this->f0xb4_32;
    if (v1 == 0 || v2 != this->f0xb8_32) {
        if (v2 > 9) {
            v3 = 0xffffffff;
            v4 = 0xffffffff00000000;
        } else {
            v3 = *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + *(uint64_u *)(g_14674bfa0 + ((uint64_t)v2 << 3)));
            v4 = v3 & 0xffffffff00000000;
        }
        v5 = (uint32_t)sub_144e66270((uint32_t)v3);
        if (v5 == 0xe38fcf16) {
            this->f0xb8_32 = this->f0xb4_32;
        } else if (v5 == 0) {
            this->f0xb8_32 = this->f0xb4_32;
        } else {
            v6 = this->f0xbc_32;
            if (v6 == (uint32_t)sub_144e66270((uint32_t)v3)) {
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) != 0) {
                    this->f0xb8_32 = this->f0xb4_32;
                    goto L_b2;
                }
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) != 0) {
                sub_14549ce10(this->f0x68_64, 0x7585d45d);
            }
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
            *(uint8_t *)&local_7e[22] = 0;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v4 | (uint32_t)v3, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 104)), local_3f8, 1);
            this->f0xbc_32 = (uint32_t)sub_144e66270((uint32_t)v3);
            sub_144de1380(local_7e);
            this->f0xb8_32 = this->f0xb4_32;
        }
    }
L_b2:
    v7 = (struct s_141201d10_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = (void *)(v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_408 = *(uint128_t *)(((char *)((void *)this)) + 128);
    sub_145020110(((struct s_14501fd90_1 *)(v8)), &local_408, 1);
    v9 = this->f0xa0_f32;
    v10 = ((struct s_14000a5e0_32 *)(*(ptr_u *)(this->f0x40_64 + 176)));
    if (v10->f0xfa_8 == 1) {
        if ((uint8_t)sub_1414dc350(v10->f0x9c_32) != 0) {
            v11 = f32_min_x86(1.0f, f32_fma(-v9, 2.0f, 2.0f)) * this->f0xac_f32;
        } else {
            v12 = 0.5f - v9;
            v11 = as_f32((uint32_t)(~insert128(0x3f000000, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32))) * this->f0xac_f32;
        }
    } else {
        v11 = f32_min_x86(1.0f, f32_fma(-v9, 2.0f, 2.0f)) * this->f0xac_f32;
    }
    v13 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
    v14 = *(ptr_u *)v13;
    VTCALL(v14, 3)(v13, 0xf55acfd5, v14);
    v15 = as_f32((as_u32(v11) & 0x7fffff) | 0x3f800000);
    v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v15, f32_fma(v15, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v11) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v17 = (struct s_141201d10_35 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104)));
    v7 = (struct s_141201d10_32 *)sub_144e63040(((void *)(v17->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v16, as_u32(as_f32((uint32_t)v16) + this->f0xb0_f32), 0, 32));
    return (uint64_t)v7;
}
