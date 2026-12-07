#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14011b1d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"

struct s_14011b1d0_0 *sub_14011b1d0(struct s_14011b1d0_0 *a1, struct s_14011b1d0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v10, *v11;
    uint64_t v3, v4, v9;
    uint64_t local_50;
    uint64_t local_48;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_144fc9930(&local_48, 0);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    sub_144fc9930(&local_48, 0);
    local_50 = v3;
    v4 = sub_144d9c140(8, v3);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    v5 = v2 + 24;
    v6 = v2 + 4;
    v7 = (void *)(v4 + 24);
    v8 = (void *)(v4 + 4);
    a1->f0x0_32 = v1;
    v9 = 0;
    do {
        if (v4 + v9 != 0) {
            v10 = v5 + v9;
            v11 = v7 + v9;
            *(uint32_u *)(v11 - 24) = *(uint32_u *)(v10 - 24);
            sub_1454b5ec0(v8 + v9, v6 + v9);
            *(uint64_u *)(v11 - 16) = *(uint64_u *)(v10 - 16);
            *(uint64_u *)(v11 - 8) = *(uint64_u *)(v10 - 8);
            *(uint8_t *)(v11 + 8) = *(uint8_t *)(v10 + 8);
            *(uint64_u *)v11 = *(uint64_u *)v10;
        }
        v9 = v9 + 40;
    } while (local_50 != v9);
    a1->f0x4_32 = v1;
    return a1;
}
