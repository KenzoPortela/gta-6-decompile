#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555dc40.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_144dd9b80.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"

float class_1461d96f0::vf44()
{
    float v1;
    uint32_t v2;
    void *v3;
    struct s_14555dc40_32 *v4;

    v1 = this->f0x54c_f32 + this->f0x484_f32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 1008))) & 7) != 0) {
        v2 = as_u32(v1 + this->f0x400_f32);
    } else {
        v3 = (void *)this->vf28();
        if (v3 == NULL) {
            v2 = as_u32(v1);
        } else {
            v4 = (struct s_14555dc40_32 *)sub_144e7de70(v3);
            if (v4 == NULL) {
                v2 = as_u32(v1);
            } else {
                v2 = as_u32(v1 + v4->f0x1c_f32);
            }
        }
    }
    return as_f32(v2);
}
