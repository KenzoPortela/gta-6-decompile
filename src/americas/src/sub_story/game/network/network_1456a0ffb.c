#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a0ffb.h"

uint64_t sub_1456a0ffb(void *a1, void *a2, uint32_t a3)
{
    uint128_t ymm9h;
    uint128_t ymm11h;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v14, v20;
    v256_t v15, v16, v17, v18, v19;

    v1 = a2 + 96;
    __unknown("unlifted vpermd",   a3,   0,   ymm9h,   0,   &v2,   &v3);
    __unknown("unlifted vpermd",   0,   1,   0,   ymm11h,   &v4,   &v5);
    v6 = v5;
    v7 = v4;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 64;
    for (;;) {
        v15 = concat256_128(v7, v6);
        v16 = v_eq32x8(v15, concat256_128(v2, v3));
        v17 = v_add32x8(v15, concat256_128(v4, v5));
        v18 = or256(concat256_128(v9, v8), and256(*(v256_u *)v1, v16));
        v10 = v10 | (*(uint128_u *)(v1 + 32) & trunc128_256(v16));
        v19 = or256(concat256_128(v12, v11), and256(*(v256_u *)(v1 + 48), v16));
        v13 = v13 | (*(uint128_u *)(v1 + 80) & trunc128_256(v16));
        v20 = v14 - 1;
        if (__builtin_expect(!!(v14 != 1), 0)) {
            v6 = trunc128_256(v17);
            v7 = extract128_256(v17, 128);
            v1 = v1 + 96;
            v8 = trunc128_256(v18);
            v9 = extract128_256(v18, 128);
            v11 = trunc128_256(v19);
            v12 = extract128_256(v19, 128);
            v14 = v20;
        } else {
            break;
        }
    }
    *(v256_u *)a1 = v18;
    *(uint128_u *)(a1 + 32) = v10;
    *(v256_u *)(a1 + 96) = v19;
    *(uint128_u *)(a1 + 128) = v13;
    return v20;
}
