#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536af70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14536af70(struct s_14536af70_0 *a1, struct s_14536af70_1 *a2)
{
    int16_t v1;
    int32_t v2, v4, v6, v8;
    uint16_t v3;
    uint64_t v5, v7, v10;
    void *v9;

    sub_140004b40(&g_149099658);
    v1 = a2->f0x28_16;
    if (v1 < 0) {
        sub_144d9dab0(&g_149099658); return;
    }
    v2 = (uint32_t)a1->f0x8_16 - 1;
    if (v2 <= v1) {
        v3 = v2;
    } else {
        v4 = v1;
        v5 = (uint64_t)((uint32_t)(uint16_t)v1 << 3) * 3;
        do {
            v6 = v4 + 1;
            v7 = a1->f0x0_64 + v5;
            *(uint64_u *)(v7 + 16) = *(uint64_u *)(v7 + 40);
            *(uint128_u *)v7 = *(uint128_u *)(v7 + 24);
            v8 = (uint32_t)a1->f0x8_16 - 1;
            v4 = v6;
            v5 = v5 + 24;
        } while (v8 > v4);
        v3 = v8;
    }
    a1->f0x8_16 = v3;
    if (v3 > (uint32_t)v1) {
        v9 = (void *)(((uint32_t)((uint64_t)(uint16_t)v1 * 3) << 3) + a1->f0x0_64);
        v10 = (uint16_t)v1;
        do {
            *(uint16_u *)(*(uint64_u *)v9 + 40) = v10;
            v10 = v10 + 1;
            v9 = v9 + 24;
        } while (v3 != v10);
    }
    a2->f0x14_32 = 0xbf800000;
    a2->f0x28_16 = 0xffff;
    sub_144d9dab0(&g_149099658); return;
}
