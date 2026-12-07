#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c47060.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/camera/camera_1402e4dc0.h"
#include "americas/src/sub_story/game/peds/peds_143ccbba0.h"
#include "americas/src/sub_story/game/peds/peds_143ccbbd0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"

float class_14653f470::vf1()
{
    uint128_t v1;
    float v2;

    v1 = ((struct class_14653f3f0 *)((struct class_14653f3f0 *)((uint64_t)this + 32)))->vf1();
    v2 = as_f32((uint32_t)((struct class_14653f430 *)((struct class_14653f430 *)((uint64_t)this + 80)))->vf1()) * as_f32((uint32_t)v1);
    return v2;
}

float class_14653f3f0::vf1()
{
    uint32_t v1, v2;

    v1 = this->f0x2c_32;
    if (v1 == 2) {
        v2 = as_u32(1.0f - as_f32((uint32_t)sub_143ccbba0(this->f0x28_32, this->f0x24_32)));
    } else if (v1 == 1) {
        v2 = 0x3f800000;
    } else {
        if (v1 == 0) {
            return sub_143ccbba0(this->f0x28_32, this->f0x20_32);
        }
        v2 = 0;
    }
    return as_f32(v2);
}

uint128_t class_14653f430::vf1()
{
    struct s_140c47100_32 *v1;
    uint32_t v2;
    float v3;
    uint64_t v4, v5;
    void *v6, *v14;
    uint8_t v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_140c47100_32 *)this->f0x20_64;
    v2 = this->f0x28_32;
    if ((uint8_t)sub_143ccbbd0(v1->f0x0_32, ((void *)(v1->f0x10_64)), v2, &local_14) != 0) {
        v3 = as_f32(local_14);
        return ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    v4 = sub_144d9fa40(*(uint32_u *)(this->f0x30_64 + 156));
    if (v4 == 0) {
        local_14 = this->f0x38_32;
        v3 = as_f32(local_14);
        return ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(((char *)(v6)) + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(((char *)(v6)) + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(((char *)(v6)) + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v6)) + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v6)) + 29);
                        if (v13 == 30) {
                            local_14 = this->f0x38_32;
                            v3 = as_f32(local_14);
                            return ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
    if (v14 != NULL) {
        if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v14)) + 168)), (uint64_t)v2 | 0x2deefadd00000000, &local_14) != 0) {
            v3 = as_f32(local_14);
            return ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        }
    }
    local_14 = this->f0x38_32;
    v3 = as_f32(local_14);
    return ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
}
