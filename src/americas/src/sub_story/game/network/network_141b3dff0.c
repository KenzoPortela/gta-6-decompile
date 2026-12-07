#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3dff0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15e10.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141b3dff0(struct s_141b3dff0_0 *a1, uint64_t a2)
{
    void *v1, *v8, *v9;
    uint32_t v2, v5, v10;
    uint64_t v3, v4, v6, v7;
    uint8_t local_b4[4];
    uint8_t local_b0[16];
    uint8_t local_a0[128];

    if (a1->f0x2_8 == 0 || a1->f0x0_16 == 0) {
        return;
    }
    sub_140004b40(&g_14ab77b38);
    *(ptr_u *)&local_b0[8] = local_a0;
    *(uint64_u *)local_b0 = 8;
    *(uint16_u *)local_b4 = a1->f0x0_16;
    *(uint8_t *)&local_b4[2] = a1->f0x2_8;
    *(uint8_t *)&local_b4[3] = 0;
    sub_1403d3f80(&g_14ab77b90, local_b4, local_b0);
    v1 = *(ptr_u *)&local_b0[8];
    v2 = *(uint32_u *)&local_b0[4];
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_140ee8de0(*(uint64_u *)(v1 + v4 + 8));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = *(ptr_u *)&local_b0[8];
        v5 = *(uint32_u *)&local_b0[4];
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 4;
            v7 = 0;
            do {
                v8 = v1 + v7;
                if (*(uint64_u *)(v8 + 8) != 0) {
                    v9 = *(ptr_u *)v8;
                    v10 = atomic_add32((uint64_t)v9, 0xffffffff);
                }
                v7 = v7 + 16;
                *(uint128_u *)v8 = 0;
            } while (v6 != v7);
            v1 = *(ptr_u *)&local_b0[8];
        }
    }
    *(uint32_u *)&local_b0[4] = 0;
    if ((void *)local_a0 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144d9dab0(&g_14ab77b38);
    return;
}
