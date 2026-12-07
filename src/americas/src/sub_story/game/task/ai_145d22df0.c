#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d22df0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d22df0(struct s_145d22df0_0 *a1, struct s_145d22df0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7;

    v1 = a1->f0x4_32;
    *(uint128_u *)a2 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144d9c140(8, (uint64_t)v1 << 3);
    a2->f0x8_64 = v2;
    a2->f0x0_32 = v1;
    v3 = a1->f0x4_32;
    a2->f0x4_32 = v1;
    if (v3 == 0) {
        return;
    }
    v4 = 80;
    v5 = 0;
    do {
        v6 = a1->f0x8_64 + v4;
        v7 = ((fn_t)*(uint64_u *)v6)((v6 - 65) & 0xfffffffffffffff0);
        if (v7 != 0) {
            *(uint64_u *)(v2 + (v5 << 3)) = v7;
        }
        v5 = v5 + 1;
        v4 = v4 + 104;
    } while (v5 < a1->f0x4_32);
    return;
}
