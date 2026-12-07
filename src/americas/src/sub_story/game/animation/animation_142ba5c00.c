#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ba5c00.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_1442a9200.h"
#include "americas/src/sub_story/game/audio/audio_1455cb680.h"
#include "americas/src/sub_story/game/audio/audio_1455cb710.h"

struct s_142ba5c00_16 *sub_142ba5c00(void *a1, struct s_142ba5c00_1 *a2)
{
    struct s_142ba5c00_32 *v1;
    uint32_t v2, v3, v5, v7;
    struct s_142ba5c00_16 *v4, *v8, *v11;
    uint8_t v6;
    uint64_t v9, v10;
    uint8_t local_40[12];
    uint8_t local_30[12];
    uint8_t local_20[12];

    v1 = *(ptr_u *)a1;
    v2 = *(uint32_u *)&g_14abbef44;
    if (v1->f0x120_32 != v2) {
        v3 = v2;
    } else {
        v4 = (struct s_142ba5c00_16 *)a2->f0x40_64;
        v6 = v1->f0x144_8;
        v5 = v1->f0x148_32;
        v7 = v1->f0x140_32;
        *(uint64_u *)local_20 = v1->f0x134_64;
        *(uint32_u *)&local_20[8] = v1->f0x13c_32;
        *(uint64_u *)local_30 = v1->f0x128_64;
        *(uint32_u *)&local_30[8] = v1->f0x130_32;
        sub_1455cb680(v4, v1->f0x124_8, local_30, local_20, v7, v6, v5);
        v3 = *(uint32_u *)&g_14abbef44;
    }
    if (v1->f0x14c_32 == v3) {
        v8 = (struct s_142ba5c00_16 *)a2->f0x40_64;
        *(uint64_u *)local_40 = v1->f0x154_64;
        *(uint32_u *)&local_40[8] = v1->f0x15c_32;
        sub_1455cb710(v8, v1->f0x150_32, local_40);
        v3 = *(uint32_u *)&g_14abbef44;
    }
    if (v1->f0x160_32 == v3) {
        v9 = a2->f0x40_64 + 517;
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0xef;
    }
    if (v1->f0x164_32 == v3) {
        v10 = a2->f0x40_64 + 518;
        *(uint8_t *)v10 = (*(uint8_t *)v10 & 0xfd) | (v1->f0x168_8 << 1);
    }
    if (v1->f0x16c_32 == v3) {
        sub_1442a9200(a2->f0x40_64, v1->f0x170_32);
    }
    v11 = (struct s_142ba5c00_16 *)a2->f0x40_64;
    v11->f0x60_64 = (uint64_t)v1 + 32;
    return v11;
}
