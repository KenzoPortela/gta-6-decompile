#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c9730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_1440c94a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_1440c9730(struct s_1440c9750_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    sub_1440c9740(a1, a2, a3, a4); return;
}

void sub_1440c9740(struct s_1440c9750_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    sub_1440c9750(a1, a2, a3, a4); return;
}

void sub_1440c9750(struct s_1440c9750_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1440c9750_32 *v1;
    uint32_t v2, v5, v6, v12, v13, v14, v15, v16;
    uint64_t v3;
    void *v4, *v7, *v8, *v9;
    uint128_t v10, v11;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_a9 = a2;
    local_ab = a3;
    local_aa = a4;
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
    for (;;) {
    continue_b18:
        if ((uint32_t)v3 == v2) break;
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v8 = (void *)(*(uint64_u *)(((char *)(v7)) + 8) & 0xfffffffffffffff0);
        if (*(uint8_t *)(((char *)(v8)) + 48) == 4) {
            local_58 = *(uint128_t *)(((char *)(v8)) + 112);
            sub_144dc3790(&local_58, &local_a8);
            v9 = (void *)a1->f0x18_64;
            if (v9 != NULL) {
                v10 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v11 = local_a8;
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                local_68 = v10;
                local_88 = v11;
                local_98 = v11;
                if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_a8, &local_88, &local_98)   != 0) {
                        if ((uint8_t)sub_1440c94a0(((struct s_140073760_0 *)(v7)), local_a9, local_ab, local_aa) != 0) {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf79_off1();
                        }
                    }
                }
            }
        }
        v12 = v1->f0xc_32;
        v13 = v3 + 1;
        v14 = v12 > v13 ? v12 : v13;
        v15 = v14 - 1;
        for (;;) {
            if (v15 == (uint32_t)v3) break;
            v16 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v16;
                goto continue_b18;
            }
            v3 = v16;
        }
        v3 = v14;
    }
    return;
}
