#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145092540.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d9a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f396e0.h"

int8_t class_146677730::vf2(struct s_140004550_0 *a2)
{
    float v1, v2;
    uint128_t v3;
    uint64_t v4, v8, v11;
    struct s_145092540_33 *v5, *v6;
    int32_t v7, v10;
    struct s_145092540_32 *v9, *v12, *v13, *v15;
    uint8_t v14;
    uint32_t v16, v18, v19;
    uint16_t v17;
    uint8_t local_58[12];

    ((struct class_14668b6e0 *)((struct class_14668b6e0 *)this))->vf2();
    v1 = this->f0xe4_f32;
    v2 = f32_fma(v1, a2->f0xc_f32, this->f0xe0_f32);
    if (0.0f > v2) {
        v3 = 0;
    } else {
        v3 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32);
    }
    v4 = sub_144f39840(v1, this->f0xec_8, v3, 0.0f, 0x3f800000);
    if (__builtin_expect(!!((uint8_t)sub_145092730(v1, v3) != 0), 0)) {
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)&local_58[8] = 0x10009;
        v5 = (struct s_145092540_33 *)this->f0x30_64;
        if (((v5 == NULL) | ((this->f0x17_8 & 2) == 0)) == 0) {
            do {
                v6 = (struct s_145092540_33 *)v5->f0x10_64;
                VCALL(v5, 2)(v5, local_58);
                v5 = v6;
            } while (v5 != NULL);
        }
    }
    if (__builtin_expect(!!((int32_t)v4 > -1), 0)) {
        sub_1401d7270(((struct class_14668b7a0 *)(this)), (uint32_t)v4, a2);
    } else {
        v7 = this->f0x18_32;
        v8 = (uint64_t)(uint32_t)v7 & 0x7fffffff;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v9 = NULL;
        } else if (v7 < 0) {
            v9 = (struct s_145092540_32 *)(v8 + *(uint64_u *)&g_149fe64f0);
        } else {
            v9 = (struct s_145092540_32 *)(v8 + *(uint64_u *)&g_149fe5f78);
        }
        v10 = v9->f0x1c_32;
        v11 = (uint64_t)(uint32_t)v10 & 0x7fffffff;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v12 = NULL;
        } else if (v10 < 0) {
            v12 = (struct s_145092540_32 *)(v11 + *(uint64_u *)&g_149fe64f0);
        } else {
            v12 = (struct s_145092540_32 *)(v11 + *(uint64_u *)&g_149fe5f78);
        }
        if (0.001f >= as_f32((uint32_t)v3)) {
            v13 = v12;
            v13->f0x8_8 = v13->f0x8_8 | 0x20;
            v14 = 1;
        } else if ((uint8_t)sub_144e4ee70(((struct s_140311890_0 *)(((char *)((void *)this)) + 64))) != 0) {
            v14 = 0;
        } else if (!(as_f32((uint32_t)v3) >= 0.999f) || this->f0xf0_8 != 0) {
            v14 = 0;
        } else {
            v15 = v9;
            v15->f0x8_8 = v15->f0x8_8 | 0x20;
            v14 = 1;
        }
        if ((v9->f0x8_8 & 0x28) != 0 && (v12->f0x8_8 & 0x28) != 0) {
            v16 = this->f0x8_32 | 8;
            v17 = v16 & 0xffef;
        } else {
            v18 = (uint32_t)this->f0x8_16 & 0xfffffff7;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v17 = v18 | 0x10;
            } else {
                v19 = v18;
                v17 = v19 & 0xffef;
            }
        }
        this->f0x8_16 = v17;
        this->f0xe0_32 = v3;
    }
    return 1;
}

uint64_t sub_145092730(uint128_t a1, uint128_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (__builtin_expect(!!(!(as_f32((uint32_t)a2) >= 1.0f) || !(as_f32((uint32_t)a1) > 0.0f)), 0)) {
        v1 = (uint32_t)(v_fcmp_ole32x4(a2, 0) & v_fcmp_olt32x4(a1, 0));
    } else {
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
