#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569dbcb.h"

uint64_t sub_14569dbcb(void *a1, void *a2, uint32_t a3)
{
    uint128_t ymm5h;
    uint128_t ymm7h;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v18;
    v256_t v13, v14, v15, v16, v17;

    v1 = a2 + 64;
    __unknown("unlifted vpermd",   a3,   0,   ymm5h,   0,   &v2,   &v3);
    __unknown("unlifted vpermd",   0,   1,   0,   ymm7h,   &v4,   &v5);
    v6 = v5;
    v7 = v4;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 64;
    for (;;) {
        v13 = concat256_128(v7, v6);
        v14 = v_eq32x8(v13, concat256_128(v2, v3));
        v15 = v_add32x8(v13, concat256_128(v4, v5));
        v16 = or256(concat256_128(v9, v8), and256(*(v256_u *)v1, v14));
        v17 = or256(concat256_128(v11, v10), and256(*(v256_u *)(v1 + 32), v14));
        v18 = v12 - 1;
        if (v12 != 1) {
            v6 = trunc128_256(v15);
            v7 = extract128_256(v15, 128);
            v1 = v1 + 64;
            v8 = trunc128_256(v16);
            v9 = extract128_256(v16, 128);
            v10 = trunc128_256(v17);
            v11 = extract128_256(v17, 128);
            v12 = v18;
        } else {
            break;
        }
    }
    *(v256_u *)a1 = v16;
    *(v256_u *)(a1 + 64) = v17;
    return v18;
}
