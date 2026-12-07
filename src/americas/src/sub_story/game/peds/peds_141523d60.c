#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141523d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/network/network_140114a80.h"
#include "americas/src/sub_story/game/peds/peds_14399b840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

uint64_t sub_141523d60(struct s_141523d70_0 *a1, uint32_t a2)
{
    return sub_141523d70(a1, a2);
}

uint64_t sub_141523d70(struct s_141523d70_0 *a1, uint32_t a2)
{
    struct s_141523e40_0 *v1;
    int32_t v2, v4, v5, v6;
    uint64_t v3;
    uint128_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    if ((a2 & 7) == 0) {
        return 0;
    }
    v1 = (struct s_141523e40_0 *)sub_144fc0590(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 1) == 0) {
        v2 = 2;
    } else {
        local_28 = 0;
        v3 = sub_141523e40(v1, 0, &local_28);
        if ((uint32_t)v3 == 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v2 = v3;
    }
    if (((uint8_t)a2 & 2) != 0) {
        local_28 = 0;
        v3 = sub_141523e40(v1, 1, &local_28);
        v4 = v2 >= (int32_t)v3 ? (uint32_t)v3 : (uint32_t)v2;
        if (v4 == 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v2 = v4;
    }
    if (((uint8_t)a2 & 4) != 0) {
        local_28 = 0;
        v5 = (uint32_t)sub_141523e40(v1, 2, &local_28);
        v6 = v2 < v5 ? v2 : v5;
        return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
    }
    return 0;
}

int32_t sub_141523e40(struct s_141523e40_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v7, v12;
    void *v2, *v8;
    uint64_t v6, v14;
    int32_t v9, v10, v11;
    bool v13;
    uint128_t local_58;

    sub_140004b40(&g_14a945300);
    v1 = a1->f0x1e0_32;
    v2 = (void *)a1->f0x1e8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 6928 + (v4 & 0xf) * 432;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 6928) {
        v7 = 2;
        sub_144d9dab0(&g_14a945300);
        return v7;
    }
    v8 = v2 + (v6 + 16);
    v9 = 2;
    for (;;) {
        local_58 = *(uint128_t *)a3;
        v10 = (uint32_t)sub_14399b840(v8 + 4, a2, &local_58);
        v11 = v9 < v10 ? v9 : v10;
        if (v11 == 0) break;
        if (v4 == v3) {
            v12 = v3;
            goto continue_b17;
        }
        v12 = v4 + 1;
        for (;;) {
            v13 = v12 == v3;
            if (v12 >= v3) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v12 >> 4) * 6928 + (v12 & 0xf)))) goto continue_b17;
            v12 = v12 + 1;
        }
        v12 = v3;
    continue_b17:
        v14 = (uint64_t)(v12 & 0xf) * 432 + ((uint64_t)(v12 >> 4) * 6928 + (uint64_t)v2);
        if (v14 == (uint64_t)(a1->f0x1e0_32 & 0xfffffff) * 6928 + a1->f0x1e8_64) {
            v7 = v11;
            sub_144d9dab0(&g_14a945300);
            return v7;
        }
        v8 = (void *)(v14 + 16);
        v9 = v11;
        v4 = v12;
    }
    v7 = 0;
    sub_144d9dab0(&g_14a945300);
    return v7;
}
