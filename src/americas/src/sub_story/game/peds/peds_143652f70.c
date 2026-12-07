#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143652f70.h"
#include "americas/src/sub_story/game/script/script_1429e7ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

uint64_t sub_143652f70(void *a1, void *a2, uint64_t a3)
{
    struct s_143652fa0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_143652fa0_0 *)sub_14523f8e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_18 = *(uint128_u *)a2;
        v1 = (struct s_143652fa0_0 *)sub_143652fa0(v1, &local_18);
    }
    return (uint64_t)v1;
}

void *sub_143652fa0(struct s_143652fa0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    void *v3, *v6;

    v1 = a1->f0x9c_32;
    if (v1 != a1->f0x98_32) {
        v2 = v1;
        v3 = (void *)a1->f0xa0_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x9c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0xa0_64;
            if (v5 != 1) {
                memcpy(v3, v6, (uint64_t)v5 << 4);
            } else {
                *(uint128_u *)v3 = *(uint128_u *)v6;
            }
        }
        v7 = a1->f0xa0_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0xa0_64 = (uint64_t)v3;
        a1->f0x98_32 = v4;
        v2 = a1->f0x9c_32;
    }
    a1->f0x9c_32 = v2 + 1;
    *(uint128_u *)(v3 + ((uint64_t)(uint32_t)v2 << 4)) = *(uint128_u *)a2;
    return v3;
}
