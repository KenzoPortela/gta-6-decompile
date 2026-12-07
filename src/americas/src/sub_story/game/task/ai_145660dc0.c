#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145660dc0.h"

void sub_145660dc0(int64_t a1, uint64_t a2, void *a3, int64_t a4)
{
    int64_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = a1 + 256;
    v2 = a3 + a4;
    while (a4 > 63) {
        v3 = v2 - 64;
        v4 = bswap64(*(uint64_u *)(v2 - 16));
        *(uint64_u *)a1 = bswap64(*(uint64_u *)(v2 - 8));
        *(uint64_u *)(a1 + 8) = v4;
        v5 = bswap64(*(uint64_u *)(v2 - 32));
        *(uint64_u *)(a1 + 16) = bswap64(*(uint64_u *)(v2 - 24));
        *(uint64_u *)(a1 + 24) = v5;
        v6 = bswap64(*(uint64_u *)(v2 - 48));
        *(uint64_u *)(a1 + 32) = bswap64(*(uint64_u *)(v2 - 40));
        *(uint64_u *)(a1 + 40) = v6;
        v7 = bswap64(*(uint64_u *)v3);
        *(uint64_u *)(a1 + 48) = bswap64(*(uint64_u *)(v2 - 56));
        *(uint64_u *)(a1 + 56) = v7;
        a4 = a4 - 64;
        a1 = a1 + 64;
        v2 = v3;
    }
    while (a4 > 7) {
        v2 = v2 - 8;
        *(uint64_u *)a1 = bswap64(*(uint64_u *)v2);
        a4 = a4 - 8;
        a1 = a1 + 8;
    }
    if (a4 != 0) {
        v8 = 0;
        v9 = 0;
        for (;;) {
            v8 = (v8 & 0xffffffffffffff00) | *(uint8_t *)a3;
            v9 = (v9 << 8) + v8;
            if (a4 > 1) {
                a3 = a3 + 1;
                a4 = a4 - 1;
            } else {
                break;
            }
        }
        *(uint64_u *)a1 = v9;
        a1 = a1 + 8;
    }
    while (a1 < v1) {
        *(uint64_u *)a1 = 0;
        a1 = a1 + 8;
    }
    return;
}
