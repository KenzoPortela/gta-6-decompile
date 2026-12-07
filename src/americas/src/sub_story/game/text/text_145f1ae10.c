#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1ae10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1418a2420.h"

void sub_145f1ae10(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_145f1ae10_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14, v16;
    void *v7, *v8, *v10, *v12, *v15;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 8;
        sub_1418a2420(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_1418a2420(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = (void *)v1 + (v6 << 5);
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = (void *)v1 + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = v10 + (v11 << 5);
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(v7 + 24);
        if (v13 != v6) {
            v14 = v13;
            do {
                v15 = v10 + (v14 << 5);
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(v12 + 8) = v13;
            *(uint128_u *)(v12 + 16) = *(uint128_u *)(v7 + 32);
            *(uint64_u *)v15 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(v12 + 8) = v6;
            *(uint128_u *)(v12 + 16) = *(uint128_u *)(v7 + 32);
        }
        *(uint64_u *)(v7 + 32) = *(uint64_u *)a3;
        *(uint8_t *)(v7 + 40) = 0;
        *(uint64_u *)v8 = v11;
    } else {
        v16 = *(uint64_u *)a3;
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(v7 + 32) = v16;
        *(uint8_t *)(v7 + 40) = 0;
    }
    *(uint64_u *)(v7 + 24) = v6;
    return;
}
