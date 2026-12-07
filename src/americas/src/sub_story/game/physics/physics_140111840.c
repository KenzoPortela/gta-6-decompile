#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

void sub_140111840(struct s_140111840_0 *a1, struct s_140111840_1 *a2, uint64_t a3)
{
    struct s_140111840_33 *v1;
    uint64_t v2, v3;
    float v4, v5, v6, v7;
    uint32_t v8, v9;
    struct s_140111840_32 *v10;

    if (a2->f0x40_64 == 0) {
        v1 = *(ptr_u *)&g_14a95dee0;
        v2 = v1->f0xc0_64;
        v3 = v1->f0xc8_64 + v2 - v1->f0xd0_64;
        if ((int64_t)v3 < 0) {
            v4 = (float)(int64_t)(((uint32_t)v3 & 1) | (v3 >> 1));
            v5 = v4 + v4;
        } else {
            v5 = (float)(int64_t)v3;
        }
        if ((int64_t)v2 < 0) {
            v6 = (float)(int64_t)(((uint32_t)v2 & 1) | (v2 >> 1));
            v7 = v6 + v6;
        } else {
            v7 = (float)(int64_t)v2;
        }
        if (v5 / v7 > 0.95f) {
            return;
        }
        v8 = atomic_add32((uint64_t)&a1->f0x8_32, 1);
        if (v8 >= a1->f0xc_32) {
            v9 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
            return;
        }
        v10 = (struct s_140111840_32 *)sub_144fac3c0((void *)v1 + 152, 240, 16);
        if (v10 != NULL) {
            v10->f0x88_64 = 0;
            v10->f0x95_8 = 0;
            v10->f0x80_32 = 0;
            *(v256_u *)((void *)v10 + 96) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v8 << 3)) = v10;
        a3 = (uint32_t)a3;
    } else {
        v10 = (struct s_140111840_32 *)a2->f0x40_64;
    }
    sub_144fab520(v10, a2, a3);
    mfence();
    a2->f0x40_64 = (uint64_t)v10;
    return;
}
