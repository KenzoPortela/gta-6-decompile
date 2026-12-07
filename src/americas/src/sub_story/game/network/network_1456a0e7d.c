#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a0e7d.h"

uint64_t sub_1456a0e7d(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v11;
    void *v3;
    uint64_t v10, v12;

    v1 = a3;
    v2 = u128(0x100000001, 0x100000001);
    v3 = a2 + 96;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 63;
    for (;;) {
        v11 = v_eq32x4(v2, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
        v4 = v4 | (*(uint128_u *)v3 & v11);
        v5 = v5 | (*(uint128_u *)(v3 + 16) & v11);
        v6 = v6 | (*(uint128_u *)(v3 + 32) & v11);
        v7 = v7 | (*(uint128_u *)(v3 + 48) & v11);
        v8 = v8 | (*(uint128_u *)(v3 + 64) & v11);
        v9 = v9 | (*(uint128_u *)(v3 + 80) & v11);
        v12 = v10 - 1;
        if (__builtin_expect(!!(v10 != 1), 0)) {
            v2 = v_add32x4(v2, u128(0x100000001, 0x100000001));
            v3 = v3 + 96;
            v10 = v12;
        } else {
            break;
        }
    }
    *(uint128_u *)a1 = v4;
    *(uint128_u *)(a1 + 16) = v5;
    *(uint128_u *)(a1 + 32) = v6;
    *(uint128_u *)(a1 + 96) = v7;
    *(uint128_u *)(a1 + 112) = v8;
    *(uint128_u *)(a1 + 128) = v9;
    return v12;
}
