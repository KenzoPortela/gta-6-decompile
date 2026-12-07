#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce1f0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2ed0.h"

void sub_141dce1f0(struct s_141dce1f0_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint8_t local_30[17];

    *(uint128_u *)&g_1499fae58 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    v4 = v3 >> 3;
    if ((uint32_t)(v3 >> 3) != 0) {
        sub_145bd2ed0(v4);
        v2 = (void *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    if (v2 == v1) {
        return;
    }
    do {
        sub_1410153c0(local_30, v2);
        if (*(uint8_t *)&local_30[16] == 1) {
            v5 = *(uint32_u *)&local_30[12];
            v6 = (uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_30 + ((uint64_t)(v5 & 0xf) << 3);
            *(uint32_u *)(v6 + 16) = *(uint32_u *)v2;
            *(uint32_u *)(v6 + 20) = *(uint32_u *)(v2 + 4);
        }
        v2 = v2 + 8;
    } while (v2 != v1);
    return;
}
