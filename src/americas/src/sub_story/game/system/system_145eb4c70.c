#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb4c70.h"
#include "americas/src/sub_story/game/network/network_142563d30.h"

void sub_145eb4c70(struct s_145eb4c70_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2;
    void *v3, *v4, *v8;
    uint64_t v5, v6, v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x8_64;
    v4 = v3;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (; v2 != *(uint128_u *)v4; v5 = v6) {
        v4 = v4 + 24;
        v6 = v5 - 24;
        if (v5 == 24) {
            return;
        }
    }
    v7 = v1 - 1;
    v8 = v3 + v7 * 24;
    if (v8 != v4) {
        *(uint64_u *)(v4 + 16) = *(uint64_u *)(v8 + 16);
        *(uint128_u *)v4 = *(uint128_u *)v8;
        v7 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v7;
    return;
}
