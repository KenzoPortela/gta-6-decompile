#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0a840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e180.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"

int32_t sub_141d0a840(struct s_14093e180_1 *a1)
{
    uint32_t v1, v2, v3, v11;
    uint16_t v4;
    uint64_t v5, v7, v9;
    struct s_141d0a840_32 *v6, *v8;
    void *v10;
    uint8_t local_f0[214];

    v1 = *(uint32_u *)&g_149e44d58;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14093e180(local_f0, a1, 7);
        v3 = *(uint32_u *)local_f0;
        *(uint32_u *)&g_149e44d58 = v3;
        v2 = v3;
    }
    v4 = *(uint16_u *)&g_14ab72ec0;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_14ab72eb8;
        v7 = v4;
        v8 = v6;
        do {
            v9 = v7 >> 1;
            v10 = (void *)v8 + (v9 << 4);
            v11 = *(uint32_u *)v10;
            v7 = v11 >= v2 ? v9 : ~v9 + v7;
            v8 = (struct s_141d0a840_32 *)(v11 < v2 ? (uint64_t)v10 + 16 : (uint64_t)v8);
        } while ((int64_t)v7 > 0);
        if ((uint64_t)v8 == (uint64_t)v6 + ((uint32_t)v4 << 4)) {
            v5 = 0;
        } else if (v8->f0x0_32 != v2) {
            v5 = 0;
        } else {
            v5 = v8->f0x8_64;
        }
    }
    sub_140a2ef30(local_f0, a1, v5);
    *(uint32_u *)&local_f0[192] = 11;
    *(uint8_t *)&local_f0[201] = 1;
    *(uint16_u *)&local_f0[203] = 257;
    *(uint8_t *)&local_f0[206] = 1;
    *(uint8_t *)&local_f0[213] = 1;
    return sub_1418d5c10(local_f0);
}
