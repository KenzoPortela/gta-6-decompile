#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140395d30.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_140395d30(struct s_140395d30_0 *a1)
{
    uint64_t v1;
    struct s_140395d30_32 *v2;
    void *v3;
    uint32_t v4, v5;
    float v6;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140395d30_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
    sub_144e90390(v2, 0xf997622b, a1->f0x2c_32);
    sub_144e90390(v2, 0x431375e1, a1->f0x34_32);
    sub_144e90390(v2, 0x6ce0a51a, a1->f0x30_32);
    sub_144e90390(v2, 0xea0151dc, a1->f0x38_32);
    sub_144e90390(v2, 0xa2e41eba, a1->f0x3c_32);
    if (a1->f0x46_8 == 1) {
        v3 = (void *)v2 + 768;
        *(uint128_t *)v3 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)v3, 0, 1, 2, 7);
    }
    if (local_29 == 1) {
        v4 = v2->f0x3bc_32;
        if (a1->f0x45_8 == 1) {
            v5 = v4 | 0x8000000;
        } else {
            v5 = v4;
        }
        v2->f0x3bc_32 = v5 | 0x4000000;
        v2->f0x388_8 = a1->f0x44_8;
        v6 = a1->f0x40_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(50.0f, v6));
        sub_140b6c9d0(v2); return;
    }
    return;
}
