#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f44ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_140f44ae0(struct class_1463fba30 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v10, v11, v12;
    struct s_140f44ae0_32 *v2;
    void *v7, *v13, *v15;
    struct s_140f44ae0_33 *v9;
    uint64_t v14;
    uint8_t local_20[16];

    v1 = a1->f0x298_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14ab7f648;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            v6 = v4 & v5;
            if (v6 == v5) {
                v7 = (void *)v2->f0x0_64;
                if (v7 != NULL) {
                    if (a1->f0x2a1_8 != 0) {
                        sub_144f917a0(*(uint64_u *)&g_14ab5d000, v7 + v3 * v2->f0x8_32, 0, ((uint64_t)v6 & 0xffffffffffffff00) | 1);
                        a1->f0x2a1_8 = 0;
                    }
                }
            }
        }
    }
    a1->f0x298_32 = 0x1ffff;
    v8 = a1->f0x29c_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = *(ptr_u *)&g_14ab7f648;
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((v8 ^ v11) > 0x1ffff) {
        return;
    }
    v12 = v9->f0x30_32;
    if ((v11 & v12) != v12) {
        return;
    }
    v13 = (void *)v9->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v10 * v9->f0x8_32;
    *(uint32_u *)local_20 = 0;
    *(uint64_u *)&local_20[8] = 0;
    v15 = v13 + v14;
    sub_1453b7790(local_20);
    sub_1453b7c70(v15, 1024);
    while (*(uint32_u *)local_20 != 0) {
        sub_1453b77c0(local_20);
    }
    return;
}
