#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142821fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/camera/camera_140763350.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/physics/physics_140be9aa0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/peds/peds_142821fa0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

uint128_t class_1462f9b60::vf3(struct s_1400016d0_33 *a2, uint8_t a3)
{
    struct s_142232cf0_0 *v1;
    uint64_t v2, v3;
    float v4, v6;
    uint128_t v5, v7;

    v1 = (struct s_142232cf0_0 *)sub_1450718b0(a2, 1);
    if ((uint32_t)this->f0x8_8 - 1 == a3) {
        v2 = 2;
    } else {
        v2 = this->f0x40_32;
    }
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_142232cf0(v1, (uint32_t)(v2 - 1) * *(uint32_u *)&g_14a02e1d4);
    }
    if (__builtin_expect(!!(this->f0x44_8 != 0 || (uint32_t)v3 >= (uint32_t)v2), 1)) {
        this->f0x44_8 = 1;
        if (a3 != 0) {
            this->sub_142822090(a2);
            this->f0x38_32 = this->f0x34_32;
        }
    }
    if (a3 != 0) {
        v4 = this->f0x38_f32;
        v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = f32_max_x86(as_f32((uint32_t)v5), v4);
        v7 = insert128(v5, as_u32(v6), 0, 32);
        if (!(1e-5f > v6)) {
            return v7;
        }
    }
    return this->vt->vf2(this, 0);
}

void class_1462f9b60::sub_142822090(struct s_1400016d0_33 *a2)
{
    float v1, v3;
    struct s_140be9aa0_0 *v2;

    v1 = this->f0x34_f32;
    this->f0x34_f32 = f32_max_x86(1e-5f, v1);
    this->f0x34_32 = (uint32_t)this->sub_142822120(a2->f0x9c_32);
    v2 = (struct s_140be9aa0_0 *)sub_1450718b0(a2, 1);
    if (v2 != NULL) {
        if ((uint8_t)sub_140be9aa0(v2, *(uint32_u *)&g_14a02e1d4) == 0) {
            this->f0x34_32 = 0;
        }
    }
    v3 = this->f0x34_f32;
    if (v1 != v3) {
        this->f0x28_f32 = v1;
        this->f0x2c_32 = 0;
    }
    return;
}

float class_1462f9b60::sub_142822120(uint32_t a2)
{
    struct s_142822120_32 *v1;
    void *v2;
    float v3, v4, v5, v6, v7, v8;

    v1 = (struct s_142822120_32 *)sub_144da6540(a2);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (void *)v1->f0x10b8_64;
    if (v2 == NULL) {
        return 1.0f;
    }
    v3 = as_f32((uint32_t)sub_1440f7c10(v2, *(uint32_u *)&g_14a02e1d4));
    this->f0x30_f32 = v3;
    v4 = *(float_u *)&g_14a02e1f0;
    v5 = *(float_u *)&g_14a02e1f4 - v4;
    if (v5 != 0.0f) {
        v6 = v3 - v4;
        if (v6 != 0.0f) {
            v7 = v6 / v5;
            v8 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
        } else {
            v8 = 0.0f;
        }
    } else {
        v8 = 0.0f;
    }
    return 1.0f - v8;
}
