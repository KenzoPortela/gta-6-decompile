#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c972f0.h"

void sub_143c972f0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint32_u *)(a1 + 88);
    if (v1 == a2) {
        return;
    }
    v2 = *(uint32_u *)(a1 + 92);
    if (v2 == a2) {
        return;
    }
    v3 = *(uint32_u *)(a1 + 96);
    if (v3 == a2) {
        return;
    }
    v4 = *(uint32_u *)(a1 + 100);
    if (v4 == a2) {
        return;
    }
    v5 = *(uint32_u *)(a1 + 104);
    if (v5 == a2) {
        return;
    }
    v6 = *(uint32_u *)(a1 + 108);
    if (v6 == a2) {
        return;
    }
    v7 = *(uint32_u *)(a1 + 112);
    if (v7 != a2) {
        v8 = *(uint32_u *)(a1 + 116);
        if (v8 != a2) {
            v9 = v1 == 0 ? v1 : (uint32_t)-(int32_t)(v2 != 0) | 1;
            v10 = v9 != -1 ? v9 : (uint32_t)-(int32_t)(v3 != 0) | 2;
            v11 = v10 != -1 ? v10 : (uint32_t)-(int32_t)(v4 != 0) | 3;
            v12 = v11 != -1 ? v11 : (uint32_t)-(int32_t)(v5 != 0) | 4;
            v13 = v12 != -1 ? v12 : (uint32_t)-(int32_t)(v6 != 0) | 5;
            v14 = v13 != -1 ? v13 : (uint32_t)-(int32_t)(v7 != 0) | 6;
            v15 = v14 != -1 ? v14 : (uint32_t)-(int32_t)(v8 != 0) | 7;
            if (v15 != -1) {
                *(uint32_u *)(a1 + ((uint64_t)v15 << 2) + 88) = a2;
            }
        }
    }
    return;
}
