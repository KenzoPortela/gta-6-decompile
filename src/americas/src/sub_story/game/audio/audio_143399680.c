#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143399680.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143399680(struct s_143399680_0 *a1)
{
    struct s_143399680_32 *v1;
    uint8_t local_28[24];

    v1 = (struct s_143399680_32 *)sub_14108d5b0(a1->f0x18_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x20_64, 0xffffffff, a1->f0x28_32, 0);
    sub_144e911f0(v1, local_28, (void *)a1 + 48);
    v1->f0x388_8 = a1->f0x84_8 << 1;
    sub_144e90390(v1, 0xc052dea7, a1->f0x70_32);
    sub_144e90390(v1, 0x4b4815fc, a1->f0x74_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0x78_32);
    sub_144e90390(v1, 0xb664ee5a, a1->f0x7c_32);
    sub_144e90390(v1, 0xf88b785, a1->f0x80_32);
    sub_140b6c9d0(v1); return;
}
