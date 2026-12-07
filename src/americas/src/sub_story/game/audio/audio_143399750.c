#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143399750.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143399750(struct s_143399750_0 *a1)
{
    struct s_143399750_32 *v1;
    uint8_t local_28[24];

    v1 = (struct s_143399750_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x14_32, a1->f0x10_32, 0);
    sub_144e911f0(v1, local_28, (void *)a1 + 32);
    *(uint128_t *)((void *)v1 + 720) = *(uint128_t *)((void *)a1 + 96);
    v1->f0x388_8 = a1->f0xa8_8 << 1;
    sub_144e90390(v1, 0xc052dea7, a1->f0x74_32);
    sub_144e90390(v1, 0x4b4815fc, a1->f0x78_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0x7c_32);
    sub_144e90390(v1, 0x82b6875e, a1->f0x80_32);
    sub_144e90390(v1, 0xbf5a975a, a1->f0x84_32);
    sub_144e90390(v1, 0x47ef2c5d, a1->f0x88_32);
    sub_144e90390(v1, 0xb71932f9, a1->f0x8c_32);
    sub_144e90390(v1, 0xead9a835, a1->f0x90_32);
    sub_144e90390(v1, 0xf3805b5, a1->f0x94_32);
    sub_144e90390(v1, 0x89f230a2, a1->f0x98_32);
    sub_144e90390(v1, 0x37418674, a1->f0x9c_32);
    sub_144e90390(v1, 0xab36eb2a, a1->f0x70_32);
    sub_144e90390(v1, 0xd27ac355, a1->f0xa0_32);
    sub_144e90390(v1, 0xf88b785, a1->f0xa4_32);
    sub_140b6c9d0(v1); return;
}
