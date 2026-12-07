#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c0c0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_141c9c0c0(struct s_141c9c0c0_0 *a1, struct s_141c9c0c0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t local_30;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = a1->f0x8_64;
            sub_144fc9930(&local_30, 0);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            sub_144fd9d80(local_30);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = v2 << 2;
            sub_144fc9930(&local_30, 0);
            v6 = sub_144d9c140(4, v5);
            sub_144fd9d80(local_30);
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = a2->f0x4_32;
        }
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)(uint32_t)v2 << 2);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = a1->f0x8_64;
    sub_144fc9930(&local_30, 0);
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    sub_144fd9d80(local_30);
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
