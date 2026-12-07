#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142968df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_140fa1350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142968df0(struct s_142968df0_0 *a1)
{
    void *v1, *v4, *v9, *v13;
    uint64_t v2, v6, v10, v11;
    uint32_t v3, v5, v12;
    struct s_142968df0_33 *v7;
    struct s_1400746e0_0 *v8;
    uint8_t local_258[520];
    uint8_t local_50[16];
    uint32_t local_3c;

    a1->f0x54_32 = 0;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_1450a16e0(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return;
    }
    __chkstk();
    *(ptr_u *)&local_50[8] = local_258;
    *(uint64_u *)local_50 = 128;
    sub_140fa1680(v2 + 200, 0x65dd1d11, 7, local_50);
    v3 = *(uint32_u *)&local_50[4];
    if (v3 == 0) {
        return;
    }
    if (a1->f0x50_32 < v3) {
        v4 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
        v5 = a1->f0x54_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x58_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x58_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x58_64 = (uint64_t)v4;
        a1->f0x50_32 = v3;
    }
    v7 = *(ptr_u *)(class_1462e6510__vf36((struct class_1462e6510 *)v1) + 128);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_1400746e0_0 *)v7->f0x40_64;
    }
    v9 = *(ptr_u *)&local_50[8];
    v10 = (uint64_t)v3 << 2;
    v11 = 0;
    do {
        if ((uint8_t)sub_1400746e0(v8, *(uint32_u *)(v9 + v11), &local_3c) != 0) {
            v12 = a1->f0x54_32;
            v13 = (void *)a1->f0x58_64;
            a1->f0x54_32 = v12 + 1;
            *(uint32_u *)(v13 + ((uint64_t)v12 << 2)) = local_3c;
        }
        v11 = v11 + 4;
    } while (v10 != v11);
    return;
}
