#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145648da0.h"

void sub_145648da0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v10;
    uint64_t v3;
    uint128_t v4, v7, v9;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a4 >> 4;
    if (__builtin_expect(!!(a4 << 60 != 0), 0)) {
        v3 = v3 + 1;
    }
    v4 = *(uint128_t *)a3;
    v5 = a2 - 16;
    do {
        v5 = v5 + 16;
        v6 = a1 + 16;
        v7 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v4 ^ *(uint128_t *)a1 ^ *(uint128_t *)v2, *(uint128_t *)(v2 + 16)), *(uint128_t *)(v2 + 32)), *(uint128_t *)(v2 + 48)), *(uint128_t *)(v2 + 64)), *(uint128_t *)(v2 + 80)), *(uint128_t *)(v2 + 96)), *(uint128_t *)(v2 + 112)), *(uint128_t *)(v2 + 128)), *(uint128_t *)(v2 + 144));
        v8 = v2 + 160;
        if (v1 < 12) {
            v9 = *(uint128_t *)v8;
            goto continue_b6;
        }
        v7 = aesenc(aesenc(v7, *(uint128_t *)v8), *(uint128_t *)(v2 + 176));
        v10 = v2 + 192;
        if (v1 < 14) {
            v9 = *(uint128_t *)v10;
        } else {
            v7 = aesenc(aesenc(v7, *(uint128_t *)v10), *(uint128_t *)(v2 + 208));
            v9 = *(uint128_t *)(v2 + 224);
        }
    continue_b6:
        v4 = aesenclast(v7, v9);
        *(uint128_u *)v5 = v4;
        a1 = v6;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
