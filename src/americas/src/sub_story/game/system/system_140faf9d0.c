#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140faf9d0.h"

void sub_140faf9d0(void *a1, void *a2)
{
    int8_t v1, v2, v14;
    uint64_t v3, v4, v8, v9, v10, v13;
    uint32_t v5, v7;
    void *v6, *v12;
    int32_t v11;

    v1 = *(uint8_t *)a2;
    v2 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v2;
        v6 = a1 + v3 * 12;
        v7 = *(uint32_u *)v6;
        v8 = v5 + (v2 == 0);
        v9 = (v8 << 2) + (v8 << 3);
        v10 = 0;
        for (;;) {
            if (v4 == v10 || *(uint32_u *)(a1 + v10) != v7) goto continue_140fafa0c;
        L_140fafa30:
            v11 = v5 - 1;
            if (v3 != (uint32_t)v11) {
                v12 = a1 + (int64_t)v11 * 12;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)(v12 + 8);
                v13 = *(uint64_u *)v12;
                *(uint64_u *)v6 = v13;
                v2 = *(uint8_t *)a2;
            }
            v14 = v2 - 1;
            *(uint8_t *)a2 = v14;
            v2 = v14;
            break;
        continue_140fafa0c:
            v10 = v10 + 12;
            if (v9 == v10) {
                if (v7 == 0) goto L_140fafa30;
                break;
            }
        }
        v3 = v3 + 1;
        v4 = v4 + 12;
        if (v3 >= v2) break;
    }
    return;
}
