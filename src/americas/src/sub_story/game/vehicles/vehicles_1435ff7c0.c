#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435ff7c0.h"
#include "americas/src/sub_story/game/network/network_145eaa460.h"

void sub_1435ff7c0(void *a1, void *a2, void *a3, void *a4)
{
    int64_t v1, v2, v3, v4, v5, v7, v14;
    uint64_t v6, v13;
    void *v8, *v9, *v11, *v12, *v15, *v17, *v18;
    uint32_t v10;
    int32_t v16;

    *(uint32_u *)a3 = *(uint32_u *)a1;
    sub_145eaa460(a3 + 8, a1 + 8);
    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (v1 >> 5) - 1;
    v3 = v2 >> 1;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 1;
            v7 = v6 + 2;
            v4 = v6 + 1;
            if (*(int32_u *)(a1 + (v7 << 5)) >= *(int32_u *)(a1 + (v4 << 5))) {
                v4 = v7;
            }
            v8 = a1 + (v4 << 5);
            v9 = a1 + (v5 << 5);
            v10 = *(uint32_u *)v8;
            *(uint32_u *)v9 = v10;
            ((struct s_145eaa460_0 * (*)(FD_ANYARGS))sub_145eaa460)(v9 + 8, v8 + 8, v10);
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)v1 & 0x20) == 0 && v4 == v3) {
        v11 = a1 + (v3 << 5);
        v12 = a1 + (v2 << 5);
        *(uint32_u *)v11 = *(uint32_u *)v12;
        sub_145eaa460(v11 + 8, v12 + 8);
        v4 = v2;
    }
    if (v4 >= 1) {
        do {
            v13 = v4 - 1;
            v14 = v13 >> 1;
            v15 = a1 + (v14 << 5);
            v16 = *(uint32_u *)v15;
            if (v16 >= *(int32_u *)a4) {
                v17 = a1 + (v4 << 5);
                *(uint32_u *)v17 = *(uint32_u *)a4;
                sub_145eaa460(v17 + 8, a4 + 8); return;
            }
            v18 = a1 + (v4 << 5);
            *(uint32_u *)v18 = v16;
            sub_145eaa460(v18 + 8, v15 + 8);
            v4 = v14;
        } while (v13 > 1);
        v4 = 0;
    }
    v17 = a1 + (v4 << 5);
    *(uint32_u *)v17 = *(uint32_u *)a4;
    sub_145eaa460(v17 + 8, a4 + 8); return;
}
