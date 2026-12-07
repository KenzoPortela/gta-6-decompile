#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d8930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1409ac7a0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/peds/peds_14471a470.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_1418d8930(struct s_1418d8930_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v12, v14, v15;
    struct s_1418d8930_32 *v2;
    void *v5, *v11, *v16;
    uint64_t v6;
    struct s_1418d8930_33 *v8;
    struct s_1418d8930_34 *v13;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = sub_1418d8a60(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if ((uint8_t)v6 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v7 = a1->f0xc_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v6 = sub_1418d8a60(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                    if ((uint8_t)v6 != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v12 = a1->f0x18_32;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) == 0) {
        if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
            v16 = (void *)v13->f0x0_64;
            if (v16 != NULL) {
                v6 = sub_1418d8a60(*(uint32_u *)(v16 + v14 * v13->f0x8_32 + 156));
                if ((uint8_t)v6 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int8_t sub_1418d8a60(uint32_t a1)
{
    struct s_1418d8a60_32 *v1;
    struct s_1418d8a60_33 *v2;
    int32_t v3;
    struct s_1418d8a60_34 *v4;
    uint64_t v5;

    v1 = (struct s_1418d8a60_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144e92640((void *)v1 + 288, 167) == -1) {
        return 0;
    }
    v2 = (struct s_1418d8a60_33 *)v1->f0x650_64;
    v3 = v2->f0x10_32;
    if (v3 >= 0) {
        v4 = *(ptr_u *)((void *)v2 + ((int64_t)v3 << 3) + 32);
        if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 167) {
            v5 = ((int8_t (*)(FD_ANYARGS))sub_14471a470)(v4, 167);
            return (uint8_t)v5 ^ 1;
        }
    }
    return 0;
}
