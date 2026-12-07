#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

void sub_1407bab10(struct s_1407bab10_0 *a1, struct s_1407bab10_1 *a2)
{
    struct s_144fa9510_0 *v1;
    uint32_t v2;

    v1 = (struct s_144fa9510_0 *)a2->f0x38_64;
    v2 = (uint32_t)sub_1407bab60(*(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0));
    if (v2 <= 12) {
        *(ptr_u *)((void *)a1 + ((uint64_t)v2 << 3)) = a2;
        if ((uint8_t)sub_144fa9510(a2->f0x38_64) != 0) {
            a1->f0x68_32 = a1->f0x68_32 + 1;
        }
    }
    return;
}

int32_t sub_1407bab60(uint32_t a1)
{
    uint32_t v1;

    if (*(uint32_u *)&g_147ed1500 == a1) {
        return 0;
    }
    if (*(uint32_u *)&g_147ed1508 == a1) {
        return 1;
    }
    if (*(uint32_u *)&g_147ed1510 == a1) {
        return 2;
    }
    if (*(uint32_u *)&g_147ed1518 == a1) {
        return 3;
    }
    if (*(uint32_u *)&g_147ed1520 == a1) {
        return 4;
    }
    if (*(uint32_u *)&g_147ed1528 == a1) {
        return 5;
    }
    if (*(uint32_u *)&g_147ed1530 == a1) {
        return 6;
    }
    if (*(uint32_u *)&g_147ed1538 == a1) {
        return 7;
    }
    if (*(uint32_u *)&g_147ed1540 == a1) {
        return 8;
    }
    if (*(uint32_u *)&g_147ed1548 == a1) {
        v1 = 9;
    } else if (*(uint32_u *)&g_147ed1550 == a1) {
        v1 = 10;
    } else if (*(uint32_u *)&g_147ed1558 == a1) {
        v1 = 11;
    } else {
        v1 = (uint32_t)-(int32_t)(*(uint32_u *)&g_147ed1560 != a1) | 0xc;
    }
    return v1;
}
