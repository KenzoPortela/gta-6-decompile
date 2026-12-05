#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140faf8b0.h"

void sub_140faf8b0(void *a1, void *a2)
{
    uint8_t v1, v3, v11;
    uint64_t v2, v4, v8, v10;
    void *v5;
    uint32_t v6, v7;
    int32_t v9;

    v1 = *(uint8_t *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = a1 + (v2 << 4);
        v6 = *(uint32_u *)v5;
        v7 = v3;
        v8 = 0;
        for (;;) {
            if (v4 == v8 || *(uint32_u *)(a1 + v8) != v6) goto continue_140faf8ec;
        L_140faf90d:
            v9 = v7 - 1;
            if (v2 != (uint32_t)v9) {
                v10 = (int64_t)v9 << 4;
                *(uint128_u *)v5 = *(uint128_u *)(a1 + v10);
                v3 = *(uint8_t *)a2;
            }
            v11 = v3 - 1;
            *(uint8_t *)a2 = v11;
            v3 = v11;
            break;
        continue_140faf8ec:
            v8 = v8 + 16;
            if ((v7 + (v3 == 0)) << 4 == v8) {
                if (v6 == 0) goto L_140faf90d;
                break;
            }
        }
        v2 = v2 + 1;
        v4 = v4 + 16;
    } while (v2 < v3);
    return;
}
