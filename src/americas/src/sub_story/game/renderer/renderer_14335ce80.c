#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335ce80.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"

void sub_14335ce80(struct s_14335ce80_0 *a1)
{
    uint64_t v1;
    struct s_14335ce80_32 *v2;
    uint8_t v3;
    float v4, v6;
    uint32_t v5;
    uint8_t local_49;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_14335ce80_32 *)sub_140058310(local_38, v1, &local_49, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = local_49;
    if (v3 == 0 && (v4 = v2->f0x248_f32 - a1->f0x58_f32, f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 5.0f)) {
        v2->f0x38b_8 = 1;
    }
    sub_144e911f0(v2, local_48, (void *)a1 + 32);
    if (a1->f0x60_8 == 1) {
        v5 = a1->f0x64_32;
        sub_1452303e0(v2, v5);
        v2->f0x400_8 = 1;
        v2->f0x424_32 = v5;
    }
    v6 = a1->f0x68_f32;
    v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(50.0f, v6));
    sub_144e90390(v2, 0xd6ff9582, a1->f0x6c_32);
    sub_144e90390(v2, 0xa53f2e56, a1->f0x70_32);
    if (v3 != 0) {
        sub_140b6c9d0(v2); return;
    }
    return;
}
