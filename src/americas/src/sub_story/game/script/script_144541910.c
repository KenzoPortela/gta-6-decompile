#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144541910.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_144541910(struct class_14662d250 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;
    uint8_t local_3c8[48];
    uint8_t local_4e[29];

    if (a2 <= 3) {
        v1 = (void *)a1 + (uint64_t)a2 * 144;
        v2 = v1 + 2364;
        if (sub_144da31b0(v2) == 0) {
            v3 = v1 + 2361;
            if (*(uint8_t *)v3 == 0) {
                sub_1452b3070(local_3c8);
                *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
                *(uint128_t *)&local_3c8[32] = *(uint128_t *)((void *)a1 + 4048);
                *(uint8_t *)&local_4e[22] = 0;
                sub_1404a72c0(a1, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 224), v2, local_3c8, 1);
                *(uint8_t *)v3 = 1;
                sub_144de1380(local_4e);
            }
        }
    }
    return;
}
