#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145203160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/network/network_1452d3170.h"

int32_t sub_145203160(struct s_145203160_0 *a1)
{
    uint32_t v1, v6, v7, v14;
    struct s_145203160_32 *v2;
    uint64_t v3, v11, v12;
    struct s_145203160_35 *v4;
    struct s_145203160_33 *v5;
    struct s_145203160_34 *v8;
    void *v9, *v10;
    uint8_t v13;
    uint8_t local_19[1];

    a1->f0x120_8 = 0;
    v2 = *(ptr_u *)&g_14a94d9f0;
    v1 = a1->f0x18_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (struct s_145203160_33 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
        }
    } else {
        v5 = NULL;
    }
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x8a0_8 & 1) == 0) {
        return 0;
    }
    v8 = (struct s_145203160_34 *)a1->f0x8_64;
    v9 = (void *)sub_144e3bfa0(v2);
    v10 = (void *)a1 + 32;
    v11 = *(uint64_u *)(v8->f0x0_64 + 56);
    if (__builtin_expect(!!(v11 != (uint64_t)class_1466236a0__vf7), 0)) {
        v12 = ((fn_t)v11)(v8, v10, v9, local_19, 0);
    } else {
        v12 = class_1466236a0__vf7((struct class_1466236a0 *)v8, v10, v9, local_19, 0);
    }
    if (__builtin_expect(!!(v5 != NULL && (v5->f0x34_8 & 1) != 0), 1)) {
        v13 = 0;
    } else {
        v13 = a1->f0x122_8 ^ 1;
    }
    v14 = (uint32_t)v12 != 0 ? (uint32_t)v13 : 1;
    a1->f0x120_8 = v14;
    return v14;
}

int32_t class_1466236a0__vf7(struct class_1466236a0 *self, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v6, v7;
    float v5, v10;
    uint64_t v8;
    uint8_t v9;
    uint32_t local_3c;

    v1 = (void *)a5;
    local_3c = 0;
    v2 = self->f0x20_32;
    v3 = self->f0x24_32;
    v4 = self->f0x28_32;
    v5 = self->f0x2c_f32;
    v6 = *(uint128_t *)&self->f0x20_32;
    v7 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
    v8 = sub_1452d3170(a3, v7, v_shuffle32x4(v7, v7, 1, 1, 3, 3), v_shuffle64x2(v7, v7, 1, 2), v5, &local_3c);
    if ((uint32_t)v8 == 0) {
        v9 = 3;
    } else {
        v10 = as_f32(local_3c) - as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7));
        if (!(v10 > self->f0x70_f32)) {
            if (__builtin_expect(!!(self->f0x50_64 != 0), 0)) {
                v9 = 0;
                goto L_b6;
            }
        }
        if (__builtin_expect(!!(v10 > self->f0x74_f32 || self->f0x58_64 == 0), 1)) {
            v9 = (self->f0x60_64 == 0) | (v10 > self->f0x78_f32) | 2;
        } else {
            v9 = 1;
        }
    }
L_b6:
    *(uint8_t *)a4 = v9;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(float_u *)v1 = f32_max_x86(0.0f, as_f32(local_3c) - v5);
    }
    return v8;
}
