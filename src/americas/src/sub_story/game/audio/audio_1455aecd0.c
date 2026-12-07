#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aecd0.h"

void sub_1455aecd0(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    void *v1, *v2, *v3, *v4, *v6, *v14, *v16;
    uint128_t v5;
    uint8_t v7, v11;
    uint64_t v8, v9, v10, v12, v13, v15;

    *(uint64_u *)a1 = *(uint64_u *)a1 + 1;
    if (a4 == 0) {
        return;
    }
    v1 = a1 + 8;
    v2 = a3 + ((uint64_t)a4 << 3);
    v3 = a1 + (uint64_t)(a2 & 0x1f) * 24;
    v4 = v3 + 24;
    v5 = *(uint128_u *)v1;
    do {
        v6 = *(ptr_u *)a3;
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint8_t *)v6;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v8 = 0;
            v10 = 0;
            do {
                v8 = v8 + *(uint64_u *)(v6 + v10 + 32);
                v10 = v10 + 24;
            } while (v9 != v10);
        }
        v11 = *(uint8_t *)(v6 + 1);
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = v11 + (uint64_t)v7;
            v12 = 0;
            v14 = v6 + (uint64_t)v7 * 24 + 32;
            v15 = v7;
            do {
                v12 = v12 + *(uint64_u *)v14;
                v15 = v15 + 1;
                v14 = v14 + 24;
            } while (v15 < v13);
        }
        v5 = v_add64x2(v5, v_shuffle64x2((uint128_t)v8, (uint128_t)v12, 0, 2));
        *(uint128_u *)v1 = v5;
        *(uint128_u *)v4 = v_add64x2(insert128(u128(0x1, 0x1), v8, 64, 64), *(uint128_u *)v4);
        v16 = v3 + 40;
        *(uint64_u *)v16 = *(uint64_u *)v16 + v12;
    continue_b10:
        a3 = a3 + 8;
    } while (a3 != v2);
    return;
}
