#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541edb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14092ecb0.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eed0.h"

void sub_14541edb0(struct s_14541edb0_0 *a1, struct s_14541edb0_1 *a2, struct s_14092fc90_3 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v8;
    int8_t v6;
    void *v7;

    v1 = sub_144f01ca0(a2);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v1;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)(v1 + 16);
    v2 = a2->f0x5c_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v2;
    for (;;) {
        v6 = *(uint8_t *)(sub_144db6910(a2->f0x60_64, v3) + 12);
        if (v6 < 0 || (v6 & 0x3e) > 13) goto continue_b7;
        if (v4 >= a1->f0x4_32) break;
        v7 = (void *)(a1->f0x8_64 + (uint64_t)v4 * 176);
        if (*(uint32_u *)(v7 + 172) != ((uint32_t)(uint8_t)v6 & 0x3f)) break;
        v4 = v4 + 1;
        sub_14541ee70(v7, a2, v3);
        v5 = a2->f0x5c_32;
    continue_b7:
        v8 = v3 + 1;
        if (v8 >= v5) {
            return;
        }
        v3 = v8;
    }
    sub_14092fb40(a1, a2, a3); return;
}

void sub_14541ee70(void *a1, struct s_14541ee70_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint128_t v2;

    v1 = sub_144db6900(a2->f0x60_64, a3);
    v2 = *(uint128_t *)v1;
    *(uint128_t *)(a1 + 32) = *(uint128_t *)(v1 + 16);
    *(uint128_t *)(a1 + 48) = v2;
    v3 = sub_14541eed0(a2->f0x60_64, a3);
    *(uint128_t *)(a1 + 128) = *(uint128_t *)v3;
    *(uint128_t *)(a1 + 144) = *(uint128_t *)(v3 + 16);
    return;
}
