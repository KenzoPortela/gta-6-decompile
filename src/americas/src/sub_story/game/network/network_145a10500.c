#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a10500.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143df6e30.h"
#include "americas/src/sub_story/game/network/network_143df6e50.h"
#include "americas/src/sub_story/game/network/network_143df6e70.h"
#include "americas/src/sub_story/game/network/network_143df6e90.h"
#include "americas/src/sub_story/game/network/network_143df6eb0.h"
#include "americas/src/sub_story/game/network/network_143df6ed0.h"
#include "americas/src/sub_story/game/network/network_143df6ef0.h"

int32_t sub_145a10500(struct s_145a10500_0 *a1)
{
    struct s_145a10500_32 *v1;
    int64_t v2;

    v1 = (struct s_145a10500_32 *)a1->f0x0_64;
    v2 = sub_145a10530(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_145a10530(struct s_145a10530_0 *a1, struct s_145a10530_1 *a2)
{
    struct s_145a10530_32 *v1;
    uint16_t v2;

    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_145a10530_32 *)a1->f0x0_64;
    v2 = v1->f0x70_16;
    if (__builtin_expect(!!((v1->f0x6c_8 & 0x40) == 0), 0)) {
        if (v2 == 4) {
            return sub_143df6ed0(a1->f0x8_32, a2->f0x8_32);
        }
        if (v2 == 2) {
            return sub_143df6eb0(a1->f0x8_16, a2->f0x8_16);
        }
        if (v2 != 1) {
            return sub_143df6ef0(a1->f0x8_64, a2->f0x8_64);
        }
        return sub_143df6e90(a1->f0x8_8, a2->f0x8_8);
    }
    if (__builtin_expect(!!(v2 == 4), 1)) {
        return sub_145a105d0(a1->f0x8_32, a2->f0x8_32);
    }
    if (v2 == 2) {
        return sub_143df6e50(a1->f0x8_16, a2->f0x8_16);
    }
    if (v2 != 1) {
        return sub_143df6e70(a1->f0x8_64, a2->f0x8_64);
    }
    return sub_143df6e30(a1->f0x8_8, a2->f0x8_8);
}

int32_t sub_145a105d0(int32_t a1, int32_t a2)
{
    return a1 <= a2 ? (int32_t)-(int32_t)(a1 < a2) : 1;
}
