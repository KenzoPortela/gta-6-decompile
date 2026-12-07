#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b247a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_142b247a0(uint32_t a1, uint32_t a2)
{
    struct s_142b247a0_32 *v1;
    uint16_t v2, v9, v11;
    struct s_142b247a0_33 *v3, *v5;
    uint64_t v4, v6, v10, v12, v16;
    void *v7, *v13, *v14;
    uint32_t v8;
    struct class_146600350 *v15;
    uint8_t local_148[258];

    v1 = (struct s_142b247a0_32 *)sub_1414d9d20(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x80_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_142b247a0_33 *)v1->f0x78_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_142b247a0_33 *)(v8 < a2 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 24 || v5->f0x0_32 != a2) {
        return NULL;
    }
    v9 = v5->f0x10_16;
    if (v9 == 0) {
        return NULL;
    }
    v10 = 0;
    v11 = v9;
    v12 = 0;
    v13 = NULL;
    do {
        v14 = (void *)(v5->f0x8_64 + v10);
        v15 = *(ptr_u *)(v14 + 24);
        if (v15 == NULL) {
            v13 = v14;
        } else {
            v16 = *(uint64_u *)&g_14ab56e38;
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, v16);
            if ((uint8_t)sub_14519fae0(v15, local_148) != 0) {
                return v14;
            }
            v11 = v5->f0x10_16;
        }
        v12 = v12 + 1;
        v10 = v10 + 32;
    } while (v12 < v11);
    return v13;
}
