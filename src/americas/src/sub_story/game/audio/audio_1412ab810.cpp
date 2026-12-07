#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412ab810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

uint64_t class_14662ae10::vf2()
{
    struct s_1412ab810_33 *v1;
    void *v2, *v5, *v16, *v17, *v18, *v21, *v22, *v23, *v25;
    uint128_t v3, v4, v6, v7, v8;
    float v9, v10, v11, v14, v19;
    struct s_1412ab810_34 *v12;
    uint32_t v13;
    struct s_1412ab810_37 *v15;
    struct s_1412ab810_35 *v20;
    struct s_1409519a0_0 *v24;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_7e[29];

    v1 = (struct s_1412ab810_33 *)this->f0x48_64;
    v2 = *(ptr_u *)(this->f0x40_64 + 176);
    v3 = *(uint128_t *)(((char *)(v2)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = ((char *)((void *)this)) + 112;
    v6 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)v5), *(uint128_u *)(((char *)(v2)) + 64)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (this->f0xb0_8 != 0) {
        v9 = 0.0f;
    } else {
        v10 = as_f32((uint32_t)v8) - this->f0x98_f32;
        v11 = as_f32((uint32_t)(insert128(v8, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v9 = f32_max_x86(v11, v10) * *(float_u *)&g_14abbef54;
    }
    v12 = (struct s_1412ab810_34 *)v1->f0x10_64;
    v13 = *(uint32_u *)&g_14abbef40;
    if (this->f0xb1_8 == 1) {
        if (this->f0xb4_8 != 0) {
            v14 = 0.1f;
        } else {
            v14 = 0.01f;
        }
        if (v9 > v14) {
            this->f0xa8_32 = v13;
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                *(uint8_t *)&local_7e[22] = 0;
                *(uint128_t *)local_3f8 = *(uint128_t *)v5;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v12->f0xc_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 128)), local_3f8, 1);
                sub_144de1380(local_7e);
            }
            v15 = (struct s_1412ab810_37 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
            if (v15 == NULL) goto L_b4;
            v16 = (void *)(v15->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_408 = *(uint128_t *)v5;
            sub_145020110(((struct s_14501fd90_1 *)(v16)), &local_408, 1);
            v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
            v18 = *(ptr_u *)v17;
            VTCALL(v18, 3)(v17, 0x6fb5c71a, v18);
            goto L_b4;
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128))) != 0) {
        if ((float)(int64_t)(uint64_t)v13 > (float)(int64_t)(uint64_t)this->f0xa8_32 + 200.0f) {
            sub_14549ce10(this->f0x80_64, 0x7585d45d);
        }
    }
L_b4:
    if (this->f0xb1_8 == 0) {
        if (this->f0xb4_8 != 0) {
            v19 = 0.1f;
        } else {
            v19 = 0.01f;
        }
        if (v9 > v19) {
            this->f0xa8_32 = v13;
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 136))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                *(uint8_t *)&local_7e[22] = 0;
                *(uint128_t *)local_3f8 = *(uint128_t *)v5;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v12->f0x14_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 136)), local_3f8, 1);
                sub_144de1380(local_7e);
            }
            v20 = (struct s_1412ab810_35 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 136)));
            if (v20 == NULL) goto L_b15;
            v21 = (void *)(v20->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_418 = *(uint128_t *)v5;
            sub_145020110(((struct s_14501fd90_1 *)(v21)), &local_418, 1);
            v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 136)));
            v23 = *(ptr_u *)v22;
            VTCALL(v23, 3)(v22, 0x6fb5c71a, v23);
            goto L_b15;
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 136))) != 0) {
        if ((float)(int64_t)(uint64_t)v13 > (float)(int64_t)(uint64_t)this->f0xa8_32 + 200.0f) {
            sub_14549ce10(this->f0x88_64, 0x7585d45d);
        }
    }
L_b15:
    if (this->f0xb2_8 == 1) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 144))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
            *(uint8_t *)&local_7e[22] = 0;
            *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v12->f0x34_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 144)), local_3f8, 1);
            sub_144de1380(local_7e);
        }
        v24 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 144)));
        if (v24 != NULL) {
            v25 = (void *)(*(uint16_u *)(((char *)((void *)v24)) + 212) * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)*(uint8_t *)(((char *)((void *)v24)) + 126) * 0x8ad0 + 0x8ac0));
            local_428 = *(uint128_t *)v5;
            v24 = (struct s_1409519a0_0 *)sub_145020110(((struct s_14501fd90_1 *)(v25)), &local_428, 1);
        }
    } else {
        *(uint64_u *)local_3f8 = this->f0x90_64;
        v24 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3f8)));
        if (v24 != NULL) {
            v24 = (struct s_1409519a0_0 *)sub_1409519a0(v24, 1, 0x7585d45d);
        }
    }
    this->f0x98_32 = v8;
    this->f0xb0_8 = 0;
    return (uint64_t)v24;
}
