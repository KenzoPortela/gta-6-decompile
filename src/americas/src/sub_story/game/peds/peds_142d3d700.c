#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3d700.h"

void sub_142d3d700(uint32_t a1, void *a2, uint8_t a3)
{
    v256_t v1, v2, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t v3, v4, v5, v6;

    if (a1 <= 14) {
        if (__builtin_expect(!!(((uint32_t)0x7718 >> (a1 & 0x1f)) & 1), 0)) {
            if (a3 == 0) {
                v1 = *(v256_u *)&g_14a94f7d0;
                v2 = *(v256_u *)&g_14a94f7b0;
                v3 = trunc128_256(v1);
                v4 = extract128_256(v1, 128);
                v5 = trunc128_256(v2);
                v6 = extract128_256(v2, 128);
                goto L_b5;
            }
            v7 = *(v256_u *)&g_14a94f890;
            v8 = *(v256_u *)&g_14a94f870;
            v3 = trunc128_256(v7);
            v4 = extract128_256(v7, 128);
            v5 = trunc128_256(v8);
            v6 = extract128_256(v8, 128);
            goto L_b5;
        }
        if (__builtin_expect(!!(a1 == 2), 0)) {
            if (a3 == 0) {
                v9 = *(v256_u *)&g_14a94f790;
                v10 = *(v256_u *)&g_14a94f770;
                v3 = trunc128_256(v9);
                v4 = extract128_256(v9, 128);
                v5 = trunc128_256(v10);
                v6 = extract128_256(v10, 128);
                goto L_b5;
            }
            v11 = *(v256_u *)&g_14a94f850;
            v12 = *(v256_u *)&g_14a94f830;
            v3 = trunc128_256(v11);
            v4 = extract128_256(v11, 128);
            v5 = trunc128_256(v12);
            v6 = extract128_256(v12, 128);
            goto L_b5;
        }
    }
    if (a3 != 0) {
        v13 = *(v256_u *)&g_14a94f810;
        v14 = *(v256_u *)&g_14a94f7f0;
        v3 = trunc128_256(v13);
        v4 = extract128_256(v13, 128);
        v5 = trunc128_256(v14);
        v6 = extract128_256(v14, 128);
    } else {
        v15 = *(v256_u *)&g_14a94f750;
        v16 = *(v256_u *)&g_14a94f730;
        v3 = trunc128_256(v15);
        v4 = extract128_256(v15, 128);
        v5 = trunc128_256(v16);
        v6 = extract128_256(v16, 128);
    }
L_b5:
    *(v256_u *)(a2 + 32) = concat256_128(v4, v3);
    *(v256_u *)a2 = concat256_128(v6, v5);
    return;
}
