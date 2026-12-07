#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141085be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

int32_t sub_141085be0(struct s_141085be0_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v6;
    uint64_t v4, v5, v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0xc0_32;
        v4 = (uint64_t)v1 * 72 - 72;
        v5 = 0;
        for (;;) {
            v6 = v2 + v5;
            v7 = sub_141085c40(v3, *(uint32_u *)(v6 + 52), *(uint32_u *)(v6 + 60));
            if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
                return v7;
            }
            if (v4 == v5) {
                return v7;
            }
            v5 = v5 + 72;
        }
    }
    return 0;
}

int32_t sub_141085c40(uint32_t a1, uint32_t a2, uint32_t a3)
{
    bool v1, v2;
    uint32_t v3;

    v1 = a2 != 8;
    v2 = a2 > 3;
    if ((uint8_t)sub_141085c80(a1) != 0 || (v2 & v1) != 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)&g_14abbef40 > a3 + 2000;
    }
    return v3;
}

uint64_t sub_141085c80(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x7fa782 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 23));
}
