#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bdbe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_143cd8550.h"
#include "americas/src/sub_story/game/task/ai_144bdbfc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bdbe60(struct s_144bdbe60_0 *a1)
{
    struct s_144bdbe60_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v7;
    struct s_144bde9f0_1 *v8;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xeaab194fb3a80d82;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bdbe60_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x30_32;
    v5 = v1->f0x20_32;
    local_48 = *(uint128_u *)((void *)v1 + 16);
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_58 = v6;
    *(uint64_u *)&local_58[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_144bde9f0_1 *)sub_14526e340(local_58);
    }
    sub_144bde9f0(local_58, v8, &local_48, v5 != 0, v3, v4, v2);
    *(uint128_u *)a1->f0x8_64 = *(uint128_u *)local_58;
    return sub_144d9dab0(&g_14aad44e0);
}
