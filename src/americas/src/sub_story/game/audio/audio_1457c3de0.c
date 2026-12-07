#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c3de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/network/network_1417dc430.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void *sub_1457c3de0(struct s_1417dc4c0_0 *a1, struct s_1417dc4c0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1457c3e10(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_1417dc4c0(a1, a2);
    }
    return v1;
}

uint64_t sub_1457c3e10(struct s_1457c3e10_0 *a1, struct s_1457c3e10_1 *a2)
{
    struct s_1457c3e10_32 *v1;
    void *v2, *v5;
    uint32_t v3, v6;
    uint64_t v4;
    bool v7;

    v1 = (struct s_1457c3e10_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 45);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)a1->f0x1e8_64;
        v3 = (uint32_t)sub_1417dc430(a1->f0x1e0_32, v2, v1->f0x18_32);
        if (v3 != -1) {
            v4 = sub_1417dca50(v2 + (uint64_t)(v3 >> 4) * 6928 + (uint64_t)(v3 & 0xf) * 432 + 20, a2->f0x14_32, 0);
            if (v4 != 0) {
                return v4;
            }
        }
    }
    v5 = (void *)a1->f0x1f8_64;
    v6 = (uint32_t)sub_1457c3ee0(a1->f0x1f0_32, v5, a2->f0x14_32);
    v7 = v6 == -1;
    return v7 ? 0 : (v7 ? 0 : (uint64_t)(v6 & 0xf) * 56 + ((uint64_t)(v6 >> 4) * 912 + (uint64_t)v5) + 16) + 4;
}

int32_t sub_1457c3ee0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 912;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 56) == a3) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                if (v14 == 0) break;
                v12 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}
