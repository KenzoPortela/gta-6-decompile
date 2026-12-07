#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140548ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"

int8_t sub_140548ba0(struct s_140548ba0_0 *a1)
{
    uint8_t v1;
    struct s_140548ba0_32 *v2;
    uint32_t v3, v4;
    void *v5;
    struct s_140548ba0_33 *v6;
    uint64_t v7, v8;

    a1->f0x10_64 = 0;
    v1 = a1->f0x24_8;
    a1->f0x24_8 = v1 & 0xfe;
    v2 = (struct s_140548ba0_32 *)a1->f0x8_64;
    v3 = a1->f0x20_32;
    v4 = v2->f0xc_32;
    if (v3 >= v4) {
        return 0;
    }
    v5 = (void *)v2->f0x508_64;
    v6 = (void *)v2 + (uint64_t)v3 * 24 + 16;
    v7 = v3;
    do {
        v8 = sub_140548c40(v5, v6);
        if ((uint8_t)v8 == 0) goto continue_140548bf8;
        if (v6->f0x4_32 != 0) {
            a1->f0x20_32 = (uint32_t)v7 + 1;
            a1->f0x1c_32 = 0;
            a1->f0x10_64 = (uint64_t)v6;
            a1->f0x24_8 = v1 | 1;
            return 1;
        }
    continue_140548bf8:
        v7 = v7 + 1;
        v6 = (void *)v6 + 24;
    } while (v4 != v7);
    return 0;
}

int8_t sub_140548c40(void *a1, struct s_140548c50_0 *a2)
{
    return sub_140548c50(a2, a1);
}

int8_t sub_140548c50(struct s_140548c50_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1->f0x13_8 & 2) == 0) {
        v1 = 1;
    } else {
        v2 = sub_140548c80(a2, a1->f0x12_8);
        v1 = (uint16_t)v2 == a1->f0x10_16;
    }
    return v1;
}

int16_t sub_140548c80(void *a1, uint32_t a2)
{
    return *(uint16_u *)(a1 + ((uint64_t)a2 << 5) + 60);
}

void sub_140548c90(struct s_140548c90_0 *a1)
{
    struct s_140548c90_32 *v1;
    int32_t v2, v3;
    uint32_t v4, v7;
    void *v5, *v6;

    a1->f0x1c_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x24_8 = a1->f0x24_8 & 0xfe;
    v1 = (struct s_140548c90_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = a1->f0x18_32 + 1;
    if (v3 < v2) {
        v4 = v3;
        do {
            v5 = (void *)v1 + (uint64_t)v4 * 1352;
            if (*(uint64_u *)(v5 + 1296) == 0) goto continue_b6;
            v6 = v5 + 8;
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x18_32 = v4;
            if (*(uint32_u *)(v5 + 1316) != 0) {
                if ((uint8_t)sub_140548d30(v6) != 0) {
                    a1->f0x10_64 = (uint64_t)v5 + 1312;
                    return;
                }
            }
            if ((uint8_t)sub_140548ba0(a1) != 0) {
                return;
            }
            v1 = (struct s_140548c90_32 *)a1->f0x0_64;
        continue_b6:
            v7 = v4 + 1;
            v4 = v7;
        } while ((uint32_t)v2 != v4);
    }
    a1->f0x8_64 = 0;
    a1->f0x18_32 = 0xffffffff;
    return;
}

int8_t sub_140548d30(struct s_1406af430_0 *a1)
{
    return sub_1406af430(a1);
}
