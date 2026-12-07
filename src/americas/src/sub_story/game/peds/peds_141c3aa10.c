#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3aa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_145334cc0.h"

int8_t sub_141c3aa10(uint32_t a1, struct s_141c3aa10_1 *a2)
{
    uint16_t v1;
    void *v2, *v7;
    struct s_141c3aa10_32 *v3, *v5;
    uint64_t v4, v6;
    uint32_t v8;
    struct s_141c3aae0_0 *v9;
    struct s_141c3aa10_33 *v10;
    struct s_141c3ab60_2 *v11;

    v1 = *(uint16_u *)&g_14ab76988;
    v2 = (void *)a2 + 8;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_14ab76980;
        v4 = v1;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a1 ? v6 : ~v6 + v4;
            v5 = (struct s_141c3aa10_32 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v1 << 4) && v5->f0x0_32 == a1), 0)) {
            v9 = (struct s_141c3aae0_0 *)v5->f0x8_64;
            if (v9 != NULL) {
                sub_141c3aae0(v9, v2);
                return 1;
            }
        }
    }
    v10 = (struct s_141c3aa10_33 *)sub_144f1f810(a1);
    if (v10 != NULL) {
        v11 = (struct s_141c3ab60_2 *)sub_144f93d60(v10->f0x24_32, v10->f0x28_64, 149);
        if (v11 != NULL) {
            a2->f0x18_32 = a1;
            sub_141c3ab60(v2, v10->f0x18_64, v11);
            return 1;
        }
    }
    return 0;
}

void sub_141c3aae0(struct s_141c3aae0_0 *a1, struct s_141c3aae0_1 *a2)
{
    a2->f0x10_32 = a1->f0x184_32;
    a2->f0x14_32 = a1->f0x18c_32;
    a2->f0x18_64 = a1->f0x294_64;
    a2->f0x0_32 = a1->f0x280_32;
    a2->f0x4_32 = a1->f0x284_32;
    a2->f0x8_32 = a1->f0x288_32;
    a2->f0xc_32 = (uint32_t)sub_145334cc0(a1->f0x1a0_32, a1->f0x1a4_32, a1->f0x280_32, a1->f0x284_32);
    return;
}

void sub_141c3ab60(struct s_141c3ab60_0 *a1, void *a2, struct s_141c3ab60_2 *a3)
{
    uint128_t v1, v2;
    uint8_t local_28[8];

    a1->f0x14_32 = 0;
    a1->f0x18_64 = a3->f0xa4_64;
    a1->f0x0_32 = a3->f0x90_32;
    a1->f0x4_32 = a3->f0x94_32;
    a1->f0x8_32 = a3->f0x98_32;
    if (a2 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        VCALL(a2, 4)(a2, local_28);
        v1 = *(uint32_u *)local_28;
        v2 = *(uint32_u *)&local_28[4];
    }
    a1->f0xc_32 = (uint32_t)sub_145334cc0(v1, v2, a3->f0x90_32, a3->f0x94_32);
    return;
}
