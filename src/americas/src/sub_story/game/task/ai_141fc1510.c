#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc1510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_141fc1510(struct class_14631d910 *a1, struct s_141fc1510_1 *a2)
{
    struct s_141fc1510_32 *v1;
    uint8_t v2;
    struct s_141fc1510_34 *v3;
    void *v4, *v5;
    float v6, v7, v10;
    uint64_t v8, v9;
    struct s_141fc1510_33 *v11;

    v1 = (struct s_141fc1510_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        if (v2 != 2) {
            if (v2 == 3) {
                v3 = (struct s_141fc1510_34 *)sub_144dd7540(v1->f0x9c_32);
                if (v3 != NULL && (v3->f0x11_8 & 8) != 0 && v3->f0x8e8_64 != 0) {
                    v4 = (void *)&g_146159bd4;
                    a2->f0x10_f32 = a2->f0x10_f32 * *(float_u *)v4;
                }
            }
        } else {
            v5 = (void *)&g_146346468;
            a2->f0x10_f32 = a2->f0x10_f32 * *(float_u *)v5;
        }
    }
    v6 = a2->f0x10_f32;
    if (!(v6 > 0.35f) || a2->f0x28_8 != 0) {
        v7 = v6;
    } else {
        v8 = *(uint64_u *)&g_14ab7ef38;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v9;
        v10 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fffff), 2.3841857e-9f, 0.99f) * v6;
        a2->f0x10_f32 = v10;
        v7 = v10;
    }
    v11 = (struct s_141fc1510_33 *)sub_145213ad0(a1->f0x40_64);
    if (v11 != NULL) {
        if ((uint8_t)sub_144e52850(v11->f0x9c_32) != 0 && a2->f0x28_8 == 0) {
            a2->f0x10_f32 = v7 * 3.0f;
        }
    }
    return;
}
