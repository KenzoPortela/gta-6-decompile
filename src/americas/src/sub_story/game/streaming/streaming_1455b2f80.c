#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2f80.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3b40.h"

void sub_1455b2f80(struct s_1455b2f80_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7, v12, v13, v14, v15, v16;
    int16_t v4, v9;
    void *v6, *v8, *v10, *v11;

    v1 = a1->f0x328_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x328_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = a1->f0x18_16;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = *(uint64_u *)((void *)a1 + (v2 << 3) + 552);
            v6 = (void *)a1->f0x10_64;
            v7 = 0;
            do {
                v8 = v6 + (v7 << 7);
                v9 = *(uint16_u *)(v8 + 8);
                if (v9 == 0) goto continue_1455b2fe6;
                v10 = *(ptr_u *)v8;
                v11 = v10;
                v12 = (uint32_t)v9 << 3;
                do {
                    if (*(uint64_u *)v11 != v5) goto continue_1455b2fdc;
                    v13 = (uint64_t)v11 - (uint64_t)v10;
                    if ((uint32_t)(~v13 >> 3) == 0) break;
                    v14 = (v13 >> 3) & 0xffffffff;
                    *(uint64_u *)(v10 + (v14 << 3)) = 0xffffffffffffffff;
                    v15 = *(uint64_u *)(v8 + 32) + (v14 << 5);
                    *(uint64_u *)v15 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)((void *)v15 + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v15 + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)((void *)(v15 + 16) + 8) = 0xff7fffffff7fffff;
                    v16 = v14 << 2;
                    *(uint32_u *)(*(uint64_u *)(v8 + 64) + v16) = 2;
                    *(uint32_u *)(*(uint64_u *)(v8 + 48) + v16) = 0;
                    v3 = a1->f0x328_32;
                    goto break_b10;
                continue_1455b2fdc:
                    v11 = v11 + 8;
                    v12 = v12 - 8;
                } while (v12 != 0);
            continue_1455b2fe6:
                v7 = v7 + 1;
            } while (v7 != v4);
        }
    break_b10:
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    a1->f0x328_32 = 0;
    return;
}
