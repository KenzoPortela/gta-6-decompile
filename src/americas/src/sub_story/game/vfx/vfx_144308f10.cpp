#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144308f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/vfx/vfx_144308db0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int8_t class_1465c7d60::vf13()
{
    struct class_1465c7d60 *self = this;
    struct s_144308f10_32 *v1;
    struct s_144308f10_33 *v2;
    uint64_t v3, v7, v21, v24, v27, v28, v29;
    uint32_t v4, v5, v10, v12, v13, v17, v18, v19, v20, v23, v25, v26;
    struct s_144308f10_35 *v6;
    struct s_140140130_0 *v8;
    struct s_144308f10_36 *v9;
    float v11, v16;
    uint128_t v14, v15;
    uint8_t v22;
    uint8_t local_80[4];
    uint8_t local_7c;
    uint8_t local_7b;
    uint8_t local_7a;
    uint8_t local_79[9];
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (struct s_144308f10_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144308f10_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = ((uint64_t)(((char *)(sub_144db7a60(v1))) + 156));
    v4 = *(uint32_u *)v3;
    if (sub_144dd7510(v4) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v4) != 0) {
        v5 = v4;
    } else {
        v6 = (struct s_144308f10_35 *)sub_144e371c0(v4);
        if (v6 == NULL) {
            v5 = v4;
        } else {
            v6->f0x62_8 = 1;
            v5 = *(uint32_u *)v3;
        }
    }
    v7 = sub_144e6ea40(v5);
    if (v7 == 0) {
        return 0;
    }
    v8 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v7)));
    v9 = (struct s_144308f10_36 *)self->f0x8_64;
    v10 = *(uint32_u *)&g_14abbef40;
    v11 = v9->f0x10_f32;
    v12 = v10 - self->f0x38_32;
    v13 = v9->f0x14_32;
    local_6c = 0;
    if ((uint8_t)sub_14027f120(v8, 0x23ce54cfa, &local_6c) != 0) {
        v11 = as_f32(local_6c) * 0.017453292f;
    }
    v14 = sub_1401ff510(v8, 0x3537f920);
    v15 = sub_1401ff510(v8, 0x99318b30);
    v16 = as_f32((uint32_t)v15) * as_f32((uint32_t)v14);
    self->f0x48_f32 = v16;
    if (!(as_f32((uint32_t)(insert128(v15, as_u32(v16), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v11)) {
        if (self->f0x34_32 != 0) {
            if (v12 >= v13) {
                v17 = 0;
            } else {
                v17 = self->f0x3c_32;
            }
            self->f0x3c_32 = v17 + self->f0x30_32;
            self->f0x38_32 = v10;
            self->f0x40_32 = self->f0x44_32;
        }
        self->f0x30_64 = 0;
        self->f0x44_32 = 2;
        self->f0x4c_8 = 0;
    } else {
        self->f0x44_32 = !(v16 > v11);
        if (self->f0x4c_8 != 1) {
            self->f0x34_32 = v10;
            v18 = v10;
        } else {
            v18 = self->f0x34_32;
        }
        v19 = v10 - v18;
        *(uint32_u *)local_80 = 0;
        *(uint32_u *)&local_79[5] = v13;
        if (v12 >= v13) {
            v20 = 0;
        } else {
            v20 = self->f0x3c_32;
        }
        self->f0x4c_8 = 1;
        self->f0x30_32 = v19;
        *(uint32_u *)&local_79[1] = v20;
        *(uint8_t *)local_79 = v16 > v11;
        sub_140264ac0(v8, (uint64_t)v9->f0x1c_32 | 0x300000000, local_79, 10);
        local_7a = self->f0x44_32 == 1;
        sub_140264ac0(v8, (uint64_t)v9->f0x20_32 | 0x300000000, &local_7a, 10);
        v21 = sub_144ef6280(*(uint32_u *)v3);
        if (v21 != 0) {
            v22 = *(uint8_t *)(v21 + 78) & 0x10;
            *(uint32_u *)local_80 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v22 == 0) {
                *(uint32_u *)local_80 = (v21 & 0xffffffffffffff00) | ((*(uint8_t *)(v21 + 218) & 0x10) >> 4);
            }
        }
        v23 = v9->f0x18_32;
        local_70 = 0;
        v24 = sub_140140130(v8, 0x2501c2dfd, &local_70);
        v25 = *(uint32_u *)&local_79[5];
        if ((uint8_t)v24 != 0) {
            v23 = local_70;
        }
        if (*(uint8_t *)local_80 != 0 || *(uint32_u *)&local_79[1] + v19 < v23) {
            v26 = self->f0x40_32;
            if (v26 == 2 || v26 == self->f0x44_32 || v12 >= v25) {
                self = (struct class_1465c7d60 *)(uint64_t)v26;
                return 1;
            }
            local_7c = 1;
            v27 = v9->f0x28_32;
            v28 = (uint64_t)&local_7c;
            v29 = (__clobbered_r9 & 0xffffffffffff0000) | 2;
        } else {
            local_7b = 1;
            v27 = v9->f0x24_32;
            v28 = (uint64_t)&local_7b;
            v29 = (__clobbered_r9 & 0xffffffffffff0000) | 50;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140264ac0)(v8, v27 | 0x300000000, v28, v29,   &self);
    }
    return 1;
}
