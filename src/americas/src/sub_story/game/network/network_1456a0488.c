#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a0488.h"

void sub_1456a0488(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v12, v13, v15, v16, v17, v19;
    void *v4, *v14;
    uint64_t v11, v18;

    v1 = a3;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = u128(0x100000001, 0x100000001);
    v4 = a2 + 296;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 32;
    for (;;) {
        v12 = v_eq32x4(v3, v2);
        v5 = v5 | (*(uint128_u *)v4 & v12);
        v6 = v6 | (*(uint128_u *)(v4 + 16) & v12);
        v7 = v7 | (*(uint128_u *)(v4 + 32) & v12);
        v8 = v8 | (*(uint128_u *)(v4 + 96) & v12);
        v9 = v9 | (*(uint128_u *)(v4 + 112) & v12);
        v10 = v10 | (*(uint128_u *)(v4 + 128) & v12);
        if (__builtin_expect(!!(v11 != 1), 0)) {
            v3 = v_add32x4(v3, u128(0x100000001, 0x100000001));
            v4 = v4 + 296;
            v11 = v11 - 1;
        } else {
            break;
        }
    }
    *(uint128_u *)a1 = v5;
    *(uint128_u *)(a1 + 16) = v6;
    *(uint128_u *)(a1 + 32) = v7;
    *(uint128_u *)(a1 + 96) = v8;
    *(uint128_u *)(a1 + 112) = v9;
    *(uint128_u *)(a1 + 128) = v10;
    v13 = u128(0x100000001, 0x100000001);
    v14 = v4 - 9176;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 32;
    do {
        v19 = v_eq32x4(v13, v2);
        v15 = v15 | (*(uint128_u *)(v14 + 192) & v19);
        v16 = v16 | (*(uint128_u *)(v14 + 208) & v19);
        v17 = v17 | (*(uint128_u *)(v14 + 224) & v19);
        v13 = v_add32x4(v13, u128(0x100000001, 0x100000001));
        v14 = v14 + 296;
        v18 = v18 - 1;
    } while (v18 != 0);
    *(uint128_u *)(a1 + 192) = v15;
    *(uint128_u *)(a1 + 208) = v16;
    *(uint128_u *)(a1 + 224) = v17;
    return;
}
