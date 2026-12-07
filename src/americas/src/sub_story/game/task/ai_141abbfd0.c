#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abbfd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_141abc0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_141abbfd0_0 *sub_141abbfd0(struct s_141abbfd0_0 *a1, struct s_141abbfd0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10, *v13, *v16;
    v256_t v14, v15;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2 || a1->f0xa_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 == v4) {
        v6 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v7 = (uint64_t)((uint32_t)v4 << 4) * 5;
        v6 = sub_144d9c140(16, v7);
        v8 = 0;
        do {
            v9 = (void *)(v6 + v8);
            if (v9 != NULL) {
                sub_141abc0e0(v9);
            }
            v8 = v8 + 80;
        } while (v7 != v8);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint64_t)((uint32_t)v4 << 4) * 5;
        v12 = 0;
        do {
            v13 = v10 + v12;
            v14 = *(v256_u *)v13;
            v15 = *(v256_u *)(v13 + 32);
            v16 = (void *)(v6 + v12);
            *(v256_u *)(v16 + 48) = *(v256_u *)(v13 + 48);
            *(v256_u *)(v16 + 32) = v15;
            *(v256_u *)v16 = v14;
            v12 = v12 + 80;
        } while (v11 != v12);
    }
    return a1;
}
