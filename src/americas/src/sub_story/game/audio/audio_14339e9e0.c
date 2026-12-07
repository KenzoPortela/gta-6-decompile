#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339e9e0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

struct s_14339e9e0_16 *sub_14339e9e0(struct s_14339e9e0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_14339e9e0_16 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_39[1];
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_14339e9e0_16 *)sub_140058310(local_38, v1, local_39, 1, 0, 0);
    if (v2 == NULL) {
        return v2;
    }
    if (a2 == 0) {
        v3 = a1->f0x78_8;
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        v4 = v2->f0x3bc_32;
        if (v3 != 1) {
            v5 = v4 & 0xffffbfff;
            v2->f0x3bc_32 = v5;
        } else {
            v6 = v4 | 0x4000;
            v2->f0x3bc_32 = v6;
        }
    } else {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        v7 = v2->f0x3bc_32;
        v2->f0x3bc_32 = v7 | 0x2000;
        if (a1->f0x78_8 == 1) {
            v8 = v7 | 0x10002000;
            v2->f0x3bc_32 = v8;
        }
    }
    v2->f0x364_32 = a1->f0x70_32;
    sub_144e90390(v2, 0xb19506b0, a1->f0x74_32);
    return sub_140b6c9d0(v2);
}
