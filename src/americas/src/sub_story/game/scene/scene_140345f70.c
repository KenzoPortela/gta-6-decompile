#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140345f70.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

struct s_140345f70_0 *sub_140345f70(struct s_140345f70_0 *a1, struct s_140345f70_1 *a2, void *a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    sub_140346050(a1, a2, &local_28);
    a1->f0x40_32 = 0;
    a1->f0x44_16 = a1->f0x44_16 | 0x7ff;
    a1->f0x46_8 = (a1->f0x46_8 & 0xe0) | 0xf;
    sub_144f86dc0((void *)a1 + 72);
    sub_144f86dc0((void *)a1 + 128);
    sub_144f86dc0((void *)a1 + 184);
    sub_144f86dc0((void *)a1 + 240);
    sub_144f86dc0((void *)a1 + 296);
    sub_144f86dc0((void *)a1 + 352);
    sub_144f86dc0((void *)a1 + 408);
    a1->f0x1d0_32 = 0;
    a1->f0x1dc_64 = 0xffffffff00000000;
    a1->f0x1d4_64 = 0x3f80000000000000;
    a1->f0x1e4_16 = 0;
    if (a2 != NULL) {
        a1->f0x1d4_32 = a2->f0x1c_32;
    }
    return a1;
}

struct s_140346050_0 *sub_140346050(struct s_140346050_0 *a1, struct s_140346050_1 *a2, void *a3)
{
    float v1;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_32 = 0;
    a1->f0x20_32 = 0x3f800000;
    if (a2 != NULL) {
        if (a2->f0x18_f32 > 0.0f) {
            v1 = 0.0f;
        } else {
            v1 = a2->f0x14_f32;
        }
        a1->f0x18_f32 = v1;
        a1->f0x1c_f32 = f32_max_x86(a2->f0x4c_f32, v1);
        a1->f0x20_32 = a2->f0xc_32;
    }
    return a1;
}
