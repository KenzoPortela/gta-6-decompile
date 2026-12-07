#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a06b8.h"

void sub_1456a06b8(void *a1, void *a2, uint32_t a3)
{
    uint128_t ymm13h;
    uint128_t ymm15h;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint64_t v17;
    v256_t v18, v19, v20, v21, v22, v23;

    v1 = a2 + 296;
    __unknown("unlifted vpermd",   a3,   0,   ymm13h,   0,   &v2,   &v3);
    __unknown("unlifted vpermd",   0,   1,   0,   ymm15h,   &v4,   &v5);
    v6 = v5;
    v7 = v4;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 32;
    do {
        v18 = concat256_128(v7, v6);
        v19 = v_eq32x8(v18, concat256_128(v2, v3));
        v20 = v_add32x8(v18, concat256_128(v4, v5));
        v21 = or256(concat256_128(v9, v8), and256(*(v256_u *)v1, v19));
        v10 = v10 | (*(uint128_u *)(v1 + 32) & trunc128_256(v19));
        v22 = or256(concat256_128(v12, v11), and256(*(v256_u *)(v1 + 96), v19));
        v13 = v13 | (*(uint128_u *)(v1 + 128) & trunc128_256(v19));
        v23 = or256(concat256_128(v15, v14), and256(*(v256_u *)(v1 + 192), v19));
        v16 = v16 | (*(uint128_u *)(v1 + 224) & trunc128_256(v19));
        v6 = trunc128_256(v20);
        v7 = extract128_256(v20, 128);
        v1 = v1 + 296;
        v8 = trunc128_256(v21);
        v9 = extract128_256(v21, 128);
        v11 = trunc128_256(v22);
        v12 = extract128_256(v22, 128);
        v14 = trunc128_256(v23);
        v15 = extract128_256(v23, 128);
        v17 = v17 - 1;
    } while (v17 != 0);
    *(v256_u *)a1 = v21;
    *(uint128_u *)(a1 + 32) = v10;
    *(v256_u *)(a1 + 96) = v22;
    *(uint128_u *)(a1 + 128) = v13;
    *(v256_u *)(a1 + 192) = v23;
    *(uint128_u *)(a1 + 224) = v16;
    return;
}
