#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c9600.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_1440c94a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1440c9600(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1440c9600_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v7, *v8;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69;
    uint128_t local_68;
    uint8_t local_58[24];

    local_69 = a2;
    local_6b = a3;
    local_6a = a4;
    if ((a2 | a3 | a4) != 1) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499aaee8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    do {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v8 = (void *)(*(uint64_u *)(((char *)(v7)) + 8) & 0xfffffffffffffff0);
        if (*(uint8_t *)(((char *)(v8)) + 48) == 4) {
            local_68 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_68, local_58);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, local_58)   != 0) {
                if ((uint8_t)sub_1440c94a0(((struct s_140073760_0 *)(v7)), local_69, local_6b, local_6a) != 0) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf79_off1();
                }
            }
        }
        v9 = v1->f0xc_32;
        v10 = v3 + 1;
        v11 = v9 > v10 ? v9 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
