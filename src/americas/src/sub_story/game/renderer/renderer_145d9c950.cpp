#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9c950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t class_146522510::sub_145d9c950(uint32_t a2)
{
    uint64_t r14;
    uint64_t rbx;
    struct s_145d9c950_32 *v1;
    uint64_t v2, v8;
    struct s_145d9c950_33 *v3;
    uint8_t v4, v6, v9;
    struct s_145d9c950_35 *v5;
    struct s_145d9c950_34 *v7;

    v1 = (struct s_145d9c950_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_145d9c950_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else if ((v3->f0xb79_8 & 8) != 0) {
        v5 = (struct s_145d9c950_35 *)sub_1450021b0(v3->f0x688_64);
        if (v5 == NULL) {
            v4 = 0;
        } else if (v5->f0x30_8 != 2) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_14510e7b0(v5->f0x9c_32);
        }
    } else {
        v4 = 0;
    }
    v6 = this->f0xa4d_8;
    if (v4 == 0 && (v6 & 1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 624))) & 7) != 0 && (this->f0xa4c_8 & 4) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (struct s_145d9c950_34 *)this->f0x990_64;
    if (v7 == NULL || v7->f0x30_8 != 2) {
        v8 = 0;
    } else {
        v8 = sub_14510e7b0(v7->f0x9c_32);
    }
    if (v4 == 0) {
        if ((v6 & 1) == 0 || (uint8_t)v8 == 0 || this->f0x264_8 != 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v9 = this->f0x9c0_8;
        v2 = (rbx & 0xffffffffffffff00) | ((v9 != 0) & (v9 != 3));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)v8 == 0) {
        v2 = (uint32_t)((r14 & 0xffffffffffffff00) | this->f0x264_8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
