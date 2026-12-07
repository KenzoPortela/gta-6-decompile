#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a9ec0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/network/network_1407e0720.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/system/system_1456a9570.h"
#include "americas/src/sub_story/game/peds/peds_1457e4460.h"

void sub_1456a9ec0(struct s_1456a9ec0_0 *a1, uint64_t a2)
{
    sub_1456a9f60(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1456a9ee0(struct s_1456a9ee0_0 *a1, uint64_t a2)
{
    sub_1456a9fa0(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1456a9f00(struct s_1456a9f00_0 *a1, uint64_t a2)
{
    sub_1456a9f20(a1->f0x4_32, a1->f0x8_64, a2); return;
}

void sub_1456a9f20(int32_t a1, struct s_1456a9f20_1 *a2, uint64_t a3)
{
    struct s_1456a9f20_32 *v1;
    struct s_1456a9f20_33 *v2;
    uint32_t v3;

    if (a1 >= 108) {
        v1 = (struct s_1456a9f20_32 *)a2->f0x358_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = *(ptr_u *)&g_1499ab088;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_1456a9f60(int32_t a1, struct s_1456a9f60_1 *a2, uint64_t a3)
{
    struct s_1456a9f60_32 *v1;
    struct s_1456a9f60_33 *v2;
    uint32_t v3;

    if (a1 >= 174) {
        v1 = (struct s_1456a9f60_32 *)a2->f0x568_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = *(ptr_u *)&g_1499ab248;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_1456a9fa0(int32_t a1, struct s_1456a9fa0_1 *a2, uint64_t a3)
{
    struct s_1456a9fa0_32 *v1;
    struct s_1456a9fa0_33 *v2;
    uint32_t v3;

    if (a1 >= 158) {
        v1 = (struct s_1456a9fa0_32 *)a2->f0x4e8_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = *(ptr_u *)&g_1499ab1d0;
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}
