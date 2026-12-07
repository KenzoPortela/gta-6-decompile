#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450bbd10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1401fef70.h"
#include "americas/src/sub_story/game/audio/audio_144d9fb20.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bbf10.h"

void class_1465f49e0::vf1()
{
    uint32_t v1, v2, v4, v9, v11, v12;
    uint8_t v3;
    uint16_t v5;
    int32_t v6;
    float v7, v8;
    uint64_t v10;

    v1 = this->f0x48_32;
    if (v1 == 0) {
        return;
    }
    if ((this->f0x80_8 & 8) != 0) {
        return;
    }
    v2 = this->f0x7c_32;
    if (__builtin_expect(!!(v1 == 2 || (v2 & 0x10000) != 0), 0)) {
        this->f0x7c_32 = v2 | 0x10000;
    } else {
        if (__builtin_expect(!!(this->f0x14_32 != 0), 0)) {
            if ((uint8_t)sub_144ddb170(this->f0x2a_16) != 0) {
                sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)), 0, 0);
                sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144ddb170(this->f0x2a_16) != 0), 0)) {
            return;
        }
        if ((uint8_t)sub_1450bbea0(this) == 0) {
            return;
        }
        if (this->f0x50_64 == 0 || this->f0x64_32 == 0) {
            return;
        }
        if ((this->f0x80_8 & 4) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1401fef70(this) == 0), 1)) {
                return;
            }
            this->f0x80_8 = this->f0x80_8 | 4;
        }
        v3 = this->f0x38_8;
        if ((v3 & 2) == 0 || (v3 & 1) == 0) {
            v4 = this->f0x7c_32;
            v5 = this->f0x74_16;
            v6 = 256 - (uint32_t)(uint8_t)(v4 >> 8);
            this->f0x7c_32 = v4 & 0xffff00ff;
            if (__builtin_expect(!!(v5 != 0xbb80), 0)) {
                v7 = f32_fma((float)(int32_t)(uint32_t)v5 * 2.0833333e-5f, (float)v6, this->f0x44_f32);
                v8 = f32_round_floor(v7);
                this->f0x44_f32 = v7 - v8;
                v9 = f32_to_i64_trunc(v8);
            } else {
                v9 = v6;
            }
            v10 = sub_1450bbf10(this);
            v11 = this->f0x7c_8;
            v12 = (uint32_t)v10 / v11;
            sub_1450bbec0(this, (v9 >= v12 ? v12 : v9) * v11);
            if (__builtin_expect(!!((this->f0x7e_8 & 1) != 0), 0)) {
                if ((uint8_t)sub_144ddb170(this->f0x2e_16) != 0) {
                    sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)), 0, 0);
                    sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46))); return;
                }
            }
        }
    }
    return;
}

int8_t sub_1450bbea0(struct class_1465f49e0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x78_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->f0x78_32 = v1 - 1;
    }
    return v1 == 0;
}

uint32_t sub_1450bbec0(struct class_1465f49e0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    if (__builtin_expect(!!((uint32_t)sub_1450bbf10(a1) < a2), 0)) {
        v1 = (uint32_t)sub_1450bbf10(a1);
    } else {
        v1 = a2;
    }
    v2 = v1 << 1;
    sub_144d9fb20(((struct s_14016be00_32 *)(a1->f0x50_64)), v2, 0);
    v3 = v2 + a1->f0x70_32;
    v4 = a1->f0x64_32;
    v5 = v3 / v4;
    a1->f0x70_32 = v3 % v4;
    a1->f0x40_32 = a1->f0x40_32 + (uint32_t)v1;
    return v5;
}
