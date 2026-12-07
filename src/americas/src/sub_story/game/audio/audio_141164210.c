#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141164210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1411643e0.h"
#include "americas/src/sub_story/game/audio/audio_141164420.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141164210(struct s_141164210_0 *a1)
{
    int64_t v1;

    v1 = sub_141164240(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}

int32_t sub_141164240(uint64_t a1)
{
    struct s_141164240_34 *v1;
    struct s_141164240_35 *v2;
    void *v3, *v10, *v13, *v18;
    uint32_t v4, v5, v16, v20;
    uint64_t v6, v7, v8, v9, v11, v14;
    uint8_t v12, v15;
    bool v17;
    struct s_141164240_36 *v19;
    uint64_t local_48;
    uint8_t local_40[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_48 = a1;
    v2 = (struct s_141164240_35 *)v1->f0x1470_64;
    v3 = (void *)v2 + 0x39e8;
    sub_140004b40(v3);
    v4 = v2->f0x39d8_32;
    if (v4 != 0) {
        if (a1 != 0) {
            v5 = v4 - 1;
            v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v8 = v2->f0x39e0_64;
            v9 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
            v10 = (void *)(v8 + v9 * 24);
            v11 = *(uint64_u *)v10;
            v12 = v11 != 0;
            if (v11 != 0 && v11 != a1) {
                v13 = (void *)(v8 + 24);
                do {
                    v9 = ((uint32_t)(((uint64_t)v13 + v9 * 24 - v8) >> 3) * 0xaaaaaaab) & v5;
                    v10 = (void *)(v8 + v9 * 24);
                    v14 = *(uint64_u *)v10;
                    v15 = v14 != 0;
                    v12 = v15;
                } while ((v15 & (v14 != a1)) != 0);
            }
            if (v12 != 0) {
                v16 = (uint32_t)(((uint64_t)v10 - v8) >> 3) * 0xaaaaaaab;
                for (;;) {
                    v17 = v4 == v16;
                    if (v17) break;
                    v18 = (void *)(v8 + (uint64_t)v16 * 24);
                    if (*(uint64_u *)v18 == 0) goto continue_1411643cd;
                    if (v17) break;
                    v19 = v18 + 8;
                    v20 = v19->f0x0_32;
                    sub_144d9dab0(v3);
                    return v20;
                continue_1411643cd:
                    v16 = v16 + 1;
                }
            }
        }
    }
    sub_141164420((void *)v2 + 0x39d8, local_40, &local_48);
    v19 = (struct s_141164240_36 *)(*(uint64_u *)local_40 + (uint64_t)*(uint32_u *)&local_40[12] * 24 + 8);
    sub_1411643e0(v19);
    v20 = v19->f0x0_32;
    sub_144d9dab0(v3);
    return v20;
}
