#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ac3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/audio/audio_1411ac480.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"

int32_t sub_1411ac3a0(struct s_1411ac3a0_0 *a1, struct s_1411ac3a0_1 *a2, uint32_t a3, uint16_t a4)
{
    uint64_t v1, v2, v6, v7, v8, v11, v12, v13;
    void *v3;
    uint32_t v4, v10;
    uint8_t v5;
    struct s_1411ac3a0_32 *v9;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    if ((uint8_t)sub_1406261c0(a1->f0x8_64 & 0xfffffffffffffff0, local_2c) == 0) {
        if ((uint8_t)sub_1406261c0(a2, local_30) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v2 = sub_1411ac480(a2);
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = a1->f0x14_32;
    v5 = v2 == (uint64_t)v3;
    if (v4 != 0) {
        v6 = (uint64_t)v4 << 1;
        v7 = 0;
        for (;;) {
            v8 = v7 + 2;
            v5 = v5 | (*(uint16_u *)((void *)a1 + v7 + 24) == (uint16_t)a3);
            if (v6 == v8) break;
            v7 = v8;
        }
    }
    v1 = ((uint64_t)a3 & 0xffffffffffffff00) | ((sub_1411ac480(v3) == (uint64_t)a2) | v5);
    v9 = (struct s_1411ac3a0_32 *)sub_145406060(a2->f0x9c_32);
    if (v9 == NULL) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v10 = v9->f0x14_32;
    if (v10 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v11 = (uint64_t)v10 << 1;
    v12 = 0;
    for (;;) {
        v13 = v12 + 2;
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (*(uint16_u *)((void *)v9 + v12 + 24) == a4));
        if (v11 == v13) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v12 = v13;
    }
}
