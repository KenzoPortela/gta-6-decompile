#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140faf9d0.h"

void sub_140faf9d0(void *a1, void *a2)
{
    int8_t v1, v3, v13;
    uint64_t v2, v4, v8, v9, v12;
    uint32_t v5, v7;
    void *v6, *v11;
    int32_t v10;

    v1 = *(uint8_t *)a2;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    for (;;) {
        v5 = v3;
        v6 = a1 + v2 * 12;
        v7 = *(uint32_u *)v6;
        v8 = v5 + (v3 == 0);
        v9 = 0;
        for (;;) {
            if (v4 == v9 || *(uint32_u *)(a1 + v9) != v7) goto continue_140fafa0c;
        L_140fafa30:
            v10 = v5 - 1;
            if (v2 != (uint32_t)v10) {
                v11 = a1 + (int64_t)v10 * 12;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)(v11 + 8);
                v12 = *(uint64_u *)v11;
                *(uint64_u *)v6 = v12;
                v3 = *(uint8_t *)a2;
            }
            v13 = v3 - 1;
            *(uint8_t *)a2 = v13;
            v3 = v13;
            break;
        continue_140fafa0c:
            v9 = v9 + 12;
            if ((v8 << 2) + (v8 << 3) == v9) {
                if (v7 == 0) goto L_140fafa30;
                break;
            }
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
        v4 = v4 + 12;
    }
    return;
}
