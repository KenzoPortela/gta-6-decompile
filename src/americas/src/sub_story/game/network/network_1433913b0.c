#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1433913b0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1433913b0(struct s_1433913b0_0 *a1, struct s_1433913b0_1 *a2)
{
    uint64_t v1, v4;
    struct s_1433913b0_32 *v2;
    uint16_t v3;
    float v5;
    uint8_t local_59;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_38[16] = a1->f0x10_64;
    *(uint128_t *)local_38 = *(uint128_u *)a1;
    v2 = (struct s_1433913b0_32 *)sub_140058310(local_38, v1, &local_59, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)((void *)a1 + 48);
    sub_140d507d0(v2, &local_48);
    sub_144e90390(v2, 0x89a858e5, a1->f0x50_32);
    if ((*(uint8_t *)(v2->f0x0_64 + 85) & 2) != 0) {
        v3 = a2->f0x72_16;
        if (v3 != 0xffff) {
            v4 = v3;
        } else {
            v4 = (uint32_t)sub_14095b900(a2);
        }
        sub_14095b8a0(v2, v4);
    }
    if (local_59 == 1) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        local_58 = *(uint128_t *)((void *)a1 + 64);
        sub_144e90470(v2, &local_58);
        v5 = a1->f0x54_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(50.0f, v5));
        v2->f0x388_8 = a1->f0x58_8 << 1;
        sub_140b6c9d0(v2); return;
    }
    return;
}
