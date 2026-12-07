#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569dad0.h"

uint64_t sub_14569dad0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v9;
    void *v3;
    uint64_t v8, v10;

    v1 = a3;
    v2 = u128(0x100000001, 0x100000001);
    v3 = a2 + 64;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 63;
    for (;;) {
        v9 = v_eq32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
        v4 = v4 | (*(uint128_u *)v3 & v9);
        v5 = v5 | (*(uint128_u *)(v3 + 16) & v9);
        v6 = v6 | (*(uint128_u *)(v3 + 32) & v9);
        v7 = v7 | (*(uint128_u *)(v3 + 48) & v9);
        v10 = v8 - 1;
        if (__builtin_expect(!!(v8 != 1), 0)) {
            v2 = v_add32x4(v2, u128(0x100000001, 0x100000001));
            v3 = v3 + 64;
            v8 = v10;
        } else {
            break;
        }
    }
    *(uint128_u *)a1 = v4;
    *(uint128_u *)(a1 + 16) = v5;
    *(uint128_u *)(a1 + 64) = v6;
    *(uint128_u *)(a1 + 80) = v7;
    return v10;
}
