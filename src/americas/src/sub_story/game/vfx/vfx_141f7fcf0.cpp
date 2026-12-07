#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7fcf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2faf0.h"

void sub_141f7fcf0(struct s_141f7fcf0_0 *a1, struct s_141f7fcf0_1 *a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v4, v5, v7;
    void *v3;
    struct s_141f7fcf0_34 *v6;

    v1 = as_f32(a5);
    v2 = a2->f0x4_f32;
    a2->f0x8_f32 = v2;
    if (a1->f0x10_64 == 0 || a1->f0xec_8 == 0) {
        a2->f0x0_32 = 0;
        a2->f0x4_f32 = f32_max_x86(f32_fma(v1 * -0.2f, a1->f0x70_f32, v2), 0.0f);
        v3 = ((char *)((void *)a2)) + 12;
    } else {
        v4 = a1->f0x70_f32;
        if (v4 > a4) {
            v5 = f32_max_x86(f32_min_x86(v4, a4) * a3, a1->f0x74_f32) - v2;
            if (*(int32_u *)&g_1492e32b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1492e32b8);
                if (*(uint32_u *)&g_1492e32b8 == -1) {
                    ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                    atexit(sub_1424e5cb0);
                    sub_1455db934(&g_1492e32b8);
                }
            }
            v6 = (struct s_141f7fcf0_34 *)a1->f0x10_64;
            v7 = as_f32((uint32_t)sub_14519cdc0(a1, v5 * *(float_u *)((v6 != NULL ? (uint64_t)v6 : (uint64_t)&g_1492e3158) + 24) / v1));
        } else {
            v7 = a3;
        }
        a2->f0x0_f32 = v7;
        sub_14519c830(a1, a2, v1);
        sub_145199370(a1, a2, a2->f0xc_32, 0.0f, v1);
        v3 = ((char *)((void *)a2)) + 12;
    }
    *(uint32_u *)v3 = 0;
    return;
}
