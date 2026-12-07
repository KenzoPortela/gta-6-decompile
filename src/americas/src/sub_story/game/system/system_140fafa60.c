#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fafa60.h"

void sub_140fafa60(void *a1, void *a2)
{
    uint8_t v1, v2, v8, v13;
    uint64_t v3, v4, v9, v10, v12;
    void *v5;
    uint32_t v6, v7;
    int32_t v11;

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
        v8 = (*(uint32_u *)(v5 + 4) == 0) | (v6 == 0);
        v9 = (v7 + (v2 == 0)) << 4;
        v10 = 0;
        for (;;) {
            if (v4 == v10 || *(uint32_u *)(a1 + v10) != v6) {
                v10 = v10 + 16;
                if (v9 != v10) continue;
                if (v8 == 0) break;
            }
            v11 = v7 - 1;
            if (v3 != (uint32_t)v11) {
                v12 = (int64_t)v11 << 4;
                *(uint128_u *)v5 = *(uint128_u *)(a1 + v12);
                v2 = *(uint8_t *)a2;
            }
            v13 = v2 - 1;
            *(uint8_t *)a2 = v13;
            v2 = v13;
            break;
        }
        v3 = v3 + 1;
        v4 = v4 + 16;
        if (v3 >= v2) break;
    }
    return;
}
