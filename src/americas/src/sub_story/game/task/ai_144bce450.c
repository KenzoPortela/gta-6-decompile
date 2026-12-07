#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bce450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_142145170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144bce450(struct s_144bce450_0 *a1)
{
    struct s_144bce450_32 *v1;
    uint64_t v2, v3, v5, v6, v8;
    struct s_144fc00c0_0 *v4;
    struct s_144fc0450_0 *v7;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xf1508ede145a52c5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bce450_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144fc00c0_0 *)sub_14526e340(local_20);
        v1 = (struct s_144bce450_32 *)a1->f0x0_64;
    }
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144fc0450_0 *)sub_14526e340(local_20);
    }
    v8 = sub_142145170(v7, v4);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}
