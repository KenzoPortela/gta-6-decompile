#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145980020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

int32_t class_1466e2430::vf18(struct s_140086830_45 *a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v6;
    struct s_145980020_32 *v2;
    struct s_145980020_33 *v3;
    struct s_145980020_34 *v4;
    uint128_t v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x89_8 != 1 || this->f0x88_8 != 1) {
        return v1;
    }
    v2 = (struct s_145980020_32 *)this->f0x68_64;
    if ((uint8_t)sub_140283a60(v2->f0x4_32, ((void *)(v2->f0x8_64))) != 0) {
        return v1;
    }
    v3 = (struct s_145980020_33 *)sub_1406efeb0(a2->f0x8_64);
    v4 = (struct s_145980020_34 *)sub_140b44ec0(v3);
    if (v4 == NULL || v4->f0x48_64 == 0) {
        return v1;
    }
    v5 = a2->f0x14_32;
    if ((v5 >> 25) & 1) {
        v1 = 0;
    } else {
        v6 = v3->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v6) != 0) {
            return v1;
        }
        if ((sub_144da6540(v6) != 0 || ((uint8_t)v5 & 4) == 0) && this->f0xa8_32 != 3) {
            v7 = sub_1403871b0(v3);
            v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(1.1920929e-7f >= as_f32((uint32_t)v7) - *(float_u *)(this->f0x68_64 + 64));
        }
    }
    return v1;
}
