#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f920.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14423f8a0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_1465b9980::vf14()
{
    struct s_14423f920_32 *v1;
    uint64_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = (struct s_14423f920_32 *)this->f0x48_64;
    v2 = ((uint64_t)(sub_140309e30(((struct s_140007f80_0 *)(this)))));
    if (v2 == 0) {
        return v2;
    }
    v2 = VCALL(v2, 1)(v2, 0xb5c4028c);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = sub_1407fbdd0(this->f0x20_32, ((void *)(this->f0x28_64)), v1->f0x48_32);
    v3 = *(float_u *)((uint8_t)v2 != 0 ? (uint64_t)v1 + 76 : (uint64_t)v1 + 20);
    if ((this->f0x90_8 & 1) == 0) {
        v4 = *(float_u *)&g_14a958364;
        v5 = v1->f0x50_f32;
    } else {
        v2 = ((uint64_t)(sub_145073c10()));
        if (*(uint8_t *)(v2 + 3057) != 1) {
            v2 = ((uint64_t)(sub_145073c10()));
            v4 = *(float_u *)&g_14a958364;
            if (*(uint8_t *)(v2 + 3058) == 0) {
                v5 = v1->f0x50_f32;
            } else {
                v5 = 0.0f;
            }
        } else {
            v5 = 0.0f;
            v4 = *(float_u *)&g_14a958364;
        }
    }
    this->f0x80_f32 = v3;
    this->f0x88_f32 = v5;
    this->f0x8c_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
        this->f0x78_f32 = v3;
        v6 = as_f32(this->f0x84_32);
    } else {
        v7 = this->f0x7c_f32;
        v8 = f32_fma(v5 * v4, 2.0f, 1.0f);
        v9 = v5 * v5 * v4;
        v10 = v9 * v4;
        v11 = 1.0f / (v10 + v8);
        v12 = this->f0x78_f32;
        this->f0x78_f32 = f32_fma(v7, v4, f32_fma(v12, v8, v10 * v3)) * v11;
        v6 = f32_fma(v9, v3 - v12, v7) * v11;
    }
    this->f0x7c_f32 = v6;
    v13 = this->f0x78_f32;
    this->f0x60_f32 = v13;
    if (v1->f0x24_8 == 1) {
        this->f0x60_f32 = v13 * as_f32((uint32_t)sub_144a203d0(v1->f0xc_32));
    }
    return v2;
}
