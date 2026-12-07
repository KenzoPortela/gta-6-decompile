#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d51b10.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_140d51b10(struct s_140d51b10_0 *a1)
{
    uint64_t v1;
    struct s_140d51b10_32 *v2;
    float v3;
    uint8_t local_29;
    uint8_t local_28[24];

    local_29 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140d51b10_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_140b6c670(v2, (void *)a1 + 48);
        sub_144e90390(v2, 0xf997622b, a1->f0x70_32);
        sub_144e90390(v2, 0x94dbbfa6, a1->f0x74_32);
        sub_144e90390(v2, 0xd6b2c7cf, a1->f0x78_32);
        sub_144e90390(v2, 0x82b6875e, a1->f0x7c_32);
        sub_144e90390(v2, 0xc0f6d604, a1->f0x80_32);
        sub_144e90390(v2, 0x28618c59, a1->f0x84_32);
        sub_144e90390(v2, 0xf88b785, a1->f0x8c_32);
        v2->f0x388_8 = a1->f0x90_8;
        if (local_29 == 1) {
            v3 = a1->f0x88_f32;
            v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
            v2->f0x3bf_8 = v2->f0x3bf_8 | 5;
            sub_140b6c9d0(v2);
        }
    }
    return v2 != NULL;
}
