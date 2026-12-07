#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426f0850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t class_14621c380::vf15()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1426f0850_32 *v3;
    void *v6;
    float v7;
    struct s_1426f0850_33 *v8;
    struct s_1426f0850_34 *v9;
    uint32_t local_2c;

    sub_140019da0(this->f0xc4_32, &local_2c);
    if (local_2c != 0xcef2385b) {
        return this->f0xd8_f32 >= 5.0f;
    }
    v1 = this->f0xbc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return this->f0xd8_f32 >= 5.0f;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return this->f0xd8_f32 >= 5.0f;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return this->f0xd8_f32 >= 5.0f;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return this->f0xd8_f32 >= 5.0f;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v7 = 5.0f;
    } else {
        v8 = (struct s_1426f0850_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 156));
        if (v8 == NULL) {
            v7 = 5.0f;
        } else {
            v9 = (struct s_1426f0850_34 *)v8->f0x898_64;
            if (v9 == NULL) {
                v7 = 5.0f;
            } else {
                v7 = *(float_u *)(g_146161910 + ((uint64_t)(v9->f0xfa_8 == 1) << 2));
            }
        }
    }
    return this->f0xd8_f32 >= v7;
}
