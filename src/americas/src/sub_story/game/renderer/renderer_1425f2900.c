#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f2900.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_141b9ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fd4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_1425f2900(void *a1, struct s_1425f2900_1 *a2, struct s_1425f2900_2 *a3, struct s_1425f2900_3 *a4)
{
    struct s_1425f2900_32 *v1;
    uint64_t v2;
    struct s_1425f2900_33 *v3;
    uint8_t local_600[6];
    uint8_t local_5f8[96];
    uint8_t local_598[1152];

    *(v256_u *)local_5f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_5f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_5f8[64] = v256(0, 0, 0, 0);
    memset(local_598, 0, 1392);
    *(uint128_t *)&local_598[1136] = *(uint128_u *)(a1 + 4);
    v1 = (struct s_1425f2900_32 *)a4->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_600[4] = a4->f0x1c_16;
        *(uint32_u *)local_600 = a4->f0x18_32;
        a2->f0x121a4_8 = 1;
        sub_144dbce00(a2, 0, v1, local_600, 259);
    }
    sub_14011f850(a2);
    v2 = sub_1428fd4a0(31);
    sub_141b9ed90(local_598, local_5f8, a3, a4->f0x8_64, 31, v2);
    v3 = (struct s_1425f2900_33 *)a3->f0x8_64;
    if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_600[4] = a3->f0x1c_16;
        *(uint32_u *)local_600 = a3->f0x18_32;
        a2->f0x121a4_8 = 1;
        sub_144dbce00(a2, 0, v3, local_600, 259);
    }
    return;
}
