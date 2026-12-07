#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433994f0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1433994f0(struct s_1433994f0_0 *a1)
{
    uint64_t v1;
    struct s_1433994f0_32 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_1433994f0_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        *(uint128_t *)((void *)v2 + 720) = *(uint128_t *)((void *)a1 + 112);
        v2->f0x388_8 = a1->f0xac_8 << 1;
        sub_144e90390(v2, 0xc052dea7, a1->f0x84_32);
        sub_144e90390(v2, 0x4b4815fc, a1->f0x88_32);
        sub_144e90390(v2, 0xff7680dc, a1->f0x8c_32);
        sub_144e90390(v2, 0xc1200430, a1->f0x90_32);
        sub_144e90390(v2, 0x89f230a2, a1->f0x94_32);
        sub_144e90390(v2, 0x37418674, a1->f0x98_32);
        sub_144e90390(v2, 0x7f446a73, a1->f0x9c_32);
        sub_144e90390(v2, 0xee1466f5, a1->f0xa0_32);
        sub_144e90390(v2, 0xb664ee5a, a1->f0xa4_32);
        sub_144e90390(v2, 0xab36eb2a, a1->f0x80_32);
        sub_144e90390(v2, 0xf88b785, a1->f0xa8_32);
        if (local_29 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
