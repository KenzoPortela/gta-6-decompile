#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d50d0.h"

void sub_1455d50d0(void *a1, void *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v7;
    v256_t v2, v3, v4, v6, v8;
    void *v5, *v9, *v11;
    uint64_t v10;
    uint128_t v12;

    v1 = a3 >> 4;
    if (a3 >= 64) {
        v2 = concat256_128(ymm0h, xmm0);
        v3 = v_eq32x8(v2, v2);
        for (;;) {
            v4 = *(v256_u *)a1;
            v5 = a1 + 32;
            v6 = *(v256_u *)v5;
            v7 = v1 - 4;
            v8 = v_select32x8(v_eq32x8(v6, v3), *(v256_u *)(a2 + 32), v6);
            v9 = a2 + 64;
            *(v256_u *)a1 = v_select32x8(v_eq32x8(v4, v3), *(v256_u *)a2, v4);
            *(v256_u *)v5 = v8;
            a1 = a1 + 64;
            if (v7 > 3) {
                v1 = v7;
                a2 = v9;
            } else {
                v1 = v7;
                xmm0 = trunc128_256(v3);
                a2 = v9;
                break;
            }
        }
    }
    v10 = 0;
    while (v1 != 0) {
        v11 = a1 + v10;
        v12 = *(uint128_t *)v11;
        *(uint128_t *)v11 = v_select32x4(v_eq32x4(v12, v_eq32x4(xmm0, xmm0)), *(uint128_u *)(a2 + v10), v12);
        v10 = v10 + 16;
        v1 = v1 - 1;
    }
    return;
}
