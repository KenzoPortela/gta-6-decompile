#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140faf940.h"

void sub_140faf940(void *a1, void *a2)
{
    uint8_t v1, v2, v12;
    uint64_t v3, v4, v8, v9, v11;
    void *v5;
    uint32_t v6, v7;
    int32_t v10;

    v1 = *(uint8_t *)a2;
    v2 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = a1 + (v3 << 4);
        v6 = *(uint32_u *)v5;
        v7 = v2;
        v8 = (v7 + (v2 == 0)) << 4;
        v9 = 0;
        for (;;) {
            if (v4 == v9 || *(uint32_u *)(a1 + v9) != v6) goto continue_140faf980;
        L_140faf98d:
            v10 = v7 - 1;
            if (v3 != (uint32_t)v10) {
                v11 = (int64_t)v10 << 4;
                *(uint128_u *)v5 = *(uint128_u *)(a1 + v11);
                v2 = *(uint8_t *)a2;
            }
            v12 = v2 - 1;
            *(uint8_t *)a2 = v12;
            v2 = v12;
            break;
        continue_140faf980:
            v9 = v9 + 16;
            if (v8 == v9) {
                if (v6 != 0) break;
                goto L_140faf98d;
            }
        }
        v3 = v3 + 1;
        v4 = v4 + 16;
        if (v3 >= v2) break;
    }
    return;
}
