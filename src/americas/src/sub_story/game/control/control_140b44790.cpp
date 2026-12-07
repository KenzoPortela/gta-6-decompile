#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140b44790.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145305f90.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"
#include "americas/src/sub_story/game/system/system_1456f0ca0.h"

void class_146401700::vf7(int8_t a2)
{
    struct s_140b44790_32 *v1;
    uint64_t v2;
    uint32_t v3, v12;
    void *v4, *v14, *v18;
    float v5;
    uint128_t v6, v7, v9, v10;
    bool v8, v11;
    uint8_t v13, v15, v16, v17;

    if ((uint8_t)this->sub_140b44950((uint8_t)a2) != 0) {
        v1 = (struct s_140b44790_32 *)this->f0x8_64;
        v2 = sub_144ee2e60(v1, 31);
        v3 = v1->f0x68_32;
        v4 = ((char *)((void *)this)) + 32;
        if ((uint8_t)v2 != 0) {
            this->f0x48_32 = 0;
            this->f0x38_32 = v3;
            ((int32_t (*)(FD_ANYARGS))sub_145305f90)(v4, 31);
            this->f0x48_32 = 0;
            v5 = this->f0x3c_f32;
            if (v5 != 1.0f) {
                if (v5 != 0.0f) {
                    if (this->f0x30_8 != 0) {
                        v6 = (uint128_t)as_u32(v5);
                        v5 = as_f32((uint32_t)sub_1400fac80(v4, v6));
                    } else if (this->f0x31_8 != 0) {
                        v7 = (uint128_t)as_u32(v5);
                        v5 = as_f32((uint32_t)sub_1400fac80(v4, v7));
                    }
                }
            }
        } else {
            this->f0x38_32 = v3;
            ((int32_t (*)(FD_ANYARGS))sub_145305f90)(v4, 31);
            this->f0x48_32 = 0;
            v5 = this->f0x3c_f32;
            if (v5 != 1.0f) {
                v8 = f32_unordered(v5, 0.0f);
                if (f32_lessgreater(v5, 0.0f) || v8) {
                    if (this->f0x30_8 != 0) {
                        v9 = (uint128_t)as_u32(v5);
                        v5 = as_f32((uint32_t)sub_1400fac80(v4, v9));
                    } else if (this->f0x31_8 == 1) {
                        v10 = (uint128_t)as_u32(v5);
                        v5 = as_f32((uint32_t)sub_1400fac80(v4, v10));
                    }
                }
            }
        }
        v11 = v5 > 0.0f;
        if (!(v11 ^ (((uint32_t)this->f0x11_8 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1))) {
            return;
        }
        v12 = (uint32_t)1 << (a2 & 0x1f);
        this->sub_1456f0ca0((uint8_t)a2, v11);
        if (!(v5 > 0.0f)) {
            v13 = v12;
            v14 = ((char *)((void *)this)) + 17;
            v15 = ~v13 & *(uint8_t *)v14;
            v16 = 0;
        } else {
            v15 = (uint8_t)v12 | this->f0x11_8;
            v16 = 1;
        }
    } else {
        if (!(((uint32_t)this->f0x11_8 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) {
            return;
        }
        v17 = (uint32_t)1 << (a2 & 0x1f);
        this->sub_1456f0ca0((uint8_t)a2, 0);
        v18 = ((char *)((void *)this)) + 17;
        v15 = ~v17 & *(uint8_t *)v18;
        v16 = 0;
    }
    this->f0x11_8 = v15;
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)a2))), 0x4eaf8e34, v16); return;
}

int8_t class_146401700::sub_140b44950(int8_t a2)
{
    return this->sub_140b44960((uint8_t)a2);
}

int8_t class_146401700::sub_140b44960(int8_t a2)
{
    return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 92) >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1;
}
