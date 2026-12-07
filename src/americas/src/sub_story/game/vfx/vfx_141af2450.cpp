#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2450.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"
#include "americas/src/sub_story/game/audio/audio_141714640.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

void class_14662e8d0::vf2()
{
    struct s_141af2450_32 *v1;
    float v2, v4;
    struct s_141af2450_34 *v3;
    struct s_141af2450_35 *v5;
    uint64_t v6;
    struct s_141af2450_47 *v7;
    struct s_141af2450_36 *v8;
    void *v9, *v11, *v20, *v27, *v34;
    struct s_141af2450_46 *v10;
    struct s_141af2450_37 *v12;
    struct s_141af2450_38 *v13;
    uint128_t v14, v15, v17, v18, v24, v25, v31, v32;
    struct s_141af2450_39 *v16;
    uint32_t v19, v26, v33;
    struct s_141af2450_40 *v21;
    struct s_141af2450_41 *v22;
    struct s_141af2450_42 *v23;
    struct s_141af2450_48 *v28;
    struct s_141af2450_49 *v29;
    struct s_141af2450_43 *v30;
    struct s_141af2450_44 *v35;
    struct s_141af2450_45 *v36;
    uint8_t local_418[764];
    uint8_t local_9e[29];

    v1 = (struct s_141af2450_32 *)this->f0x40_64;
    v2 = v1->f0x730_f32;
    v3 = ((struct s_141714a30_36 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v4 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
    *(uint8_t *)&local_9e[22] = 0;
    v5 = (struct s_141af2450_35 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v6 = ((uint64_t)(sub_145020220(v5->f0x30_8, v5->f0x9c_32)));
    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
    *(uint64_u *)&local_418[680] = v6;
    *(uint32_u *)&local_418[760] = v1->f0x73c_32;
    if (0.01f > v4) {
        sub_14549ce10(this->f0x78_64, 0x7585d45d);
        sub_14549ce10(this->f0x80_64, 0x7585d45d);
    } else {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120))) == 0) {
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x60_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 120)), local_418, 1);
            v7 = (struct s_141af2450_47 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
            if (v7 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
            }
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128))) == 0) {
            sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x68_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 128)), local_418, 1);
            v8 = (struct s_141af2450_36 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
            if (v8 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
            }
        }
    }
    v9 = ((char *)((void *)this)) + 136;
    if (sub_144da31b0(((struct s_140837590_37 *)(v9))) == 0) {
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x70_64, ((struct s_140094bc0_1 *)(v9)), local_418, 1);
        v10 = (struct s_141af2450_46 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
        if (v10 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
        }
    }
    v11 = ((char *)((void *)this)) + 144;
    if (sub_144da31b0(((struct s_140837590_37 *)(v11))) == 0) {
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v3->f0x78_64, ((struct s_140094bc0_1 *)(v11)), local_418, 1);
        v12 = (struct s_141af2450_37 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
        if (v12 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
        }
        v13 = (struct s_141af2450_38 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
        if (v13 != NULL) {
            sub_1404a7dc0(((struct s_1404a7dc0_0 *)(v13->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1);
        }
    }
    v14 = v1->f0x728_32;
    v15 = v1->f0x730_32;
    v16 = (struct s_141af2450_39 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
    if (v16 != NULL) {
        v17 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 208)), v15);
        v18 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 152)), v15);
        v19 = *(uint32_u *)&g_14ab73a8c;
        v20 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v16->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), v17);
        v21 = (struct s_141af2450_40 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
        sub_1450c2bf0(((void *)(v21->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v21->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v18)));
        v22 = (struct s_141af2450_41 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 120)));
        sub_1451730b0(((void *)(v22->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0))), v14);
    }
    v23 = (struct s_141af2450_42 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
    if (v23 != NULL) {
        v24 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 320)), v15);
        v25 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 264)), v15);
        v26 = *(uint32_u *)&g_14ab73a8c;
        v27 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v23->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), v24);
        v28 = (struct s_141af2450_48 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
        sub_1450c2bf0(((void *)(v28->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v25)));
        v29 = (struct s_141af2450_49 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 128)));
        sub_1451730b0(((void *)(v29->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), v14);
    }
    v30 = (struct s_141af2450_43 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
    if (v30 != NULL) {
        v31 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 432)), v15);
        v32 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 376)), v15);
        v33 = *(uint32_u *)&g_14ab73a8c;
        v34 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v30->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), v31);
        v35 = (struct s_141af2450_44 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
        sub_1450c2bf0(((void *)(v35->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v32)));
        v36 = (struct s_141af2450_45 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
        sub_1451730b0(((void *)(v36->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v36->f0x7e_8 * 0x8ad0 + 0x8ac0))), v14);
    }
    sub_144de1380(local_9e);
    return;
}
