#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c4580.h"
#include "americas/src/sub_story/game/network/network_140301860.h"

void sub_1451c4580(void *a1)
{
    void *v1, *v3, *v4, *v7, *v8;
    uint64_t v2;
    int32_t v5;
    v256_t v6, v9, v10;
    uint8_t local_68[52];

    v1 = a1;
    v2 = 56;
    v3 = a1 + 56;
    do {
        v4 = a1 + v2;
        v5 = *(uint32_u *)v4;
        v6 = *(v256_u *)(v1 + 60);
        *(v256_u *)&local_68[20] = *(v256_u *)(v1 + 80);
        *(v256_u *)local_68 = v6;
        if (__builtin_expect(!!(v5 >= *(int32_u *)a1), 0)) {
            if (v5 >= *(int32_u *)(v4 - 56)) {
                v7 = v4;
                goto continue_b3;
            }
            v8 = v3;
            for (;;) {
                v7 = v8 - 56;
                v9 = *(v256_u *)v7;
                *(v256_u *)(v8 + 24) = *(v256_u *)(v8 - 32);
                *(v256_u *)v8 = v9;
                if (v5 < *(int32_u *)(v8 - 112)) {
                    v8 = v7;
                } else {
                    break;
                }
            }
        } else {
            sub_140301860(a1, v4, v1 + 112);
            v7 = a1;
        }
    continue_b3:
        *(uint32_u *)v7 = v5;
        v10 = *(v256_u *)&local_68[20];
        *(v256_u *)(v7 + 4) = *(v256_u *)local_68;
        *(v256_u *)(v7 + 24) = v10;
        v1 = v4;
        v2 = v2 + 56;
        v3 = v3 + 56;
    } while (v2 != 1792);
    return;
}
