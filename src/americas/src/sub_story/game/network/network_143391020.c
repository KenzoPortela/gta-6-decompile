#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143391020.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/task/ai_141733c80.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143391020(struct s_143391020_0 *a1)
{
    uint64_t v1;
    struct s_143391020_32 *v2;
    float v3;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    local_49 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143391020_32 *)sub_140058310(local_28, v1, &local_49, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        local_48 = *(uint128_t *)((void *)a1 + 48);
        sub_140d507d0(v2, &local_48);
        local_38 = *(uint128_t *)((void *)a1 + 64);
        sub_141733c80(v2, &local_38);
        v3 = a1->f0x5c_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
        sub_144e90390(v2, 0x431375e1, a1->f0x50_32);
        sub_144e90390(v2, 0xf997622b, a1->f0x54_32);
        sub_144e90390(v2, 0xd30a036b, a1->f0x58_32);
        if (local_49 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
