#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d64c00.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/network/network_14205bbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d64c00(struct s_1400f0100_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;
    uint8_t v5;
    uint8_t local_268[16];
    uint8_t local_258[512];

    *(ptr_u *)&local_268[8] = local_258;
    *(uint64_u *)local_268 = 64;
    sub_1400f0100(a1, a2, local_268);
    v1 = *(ptr_u *)&local_268[8];
    v2 = *(uint32_u *)&local_268[4];
    if (v2 != 0) {
        v3 = a7;
        v4 = a6;
        v5 = a5;
        v6 = (uint64_t)v2 << 3;
        v7 = 0;
        do {
            sub_14205bbe0(a1, *(uint64_u *)(v1 + v7), a3, a4, v5, v4, v3, a8);
            v7 = v7 + 8;
        } while (v6 != v7);
        v1 = *(ptr_u *)&local_268[8];
    }
    *(uint32_u *)&local_268[4] = 0;
    if ((void *)local_258 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
