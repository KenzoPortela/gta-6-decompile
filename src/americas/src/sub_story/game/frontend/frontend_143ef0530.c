#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143ef0530.h"

void sub_143ef0530(void *a1, struct s_143ef0530_1 *a2, void *a3, uint16_t a4, uint16_t a5, uint16_t a6)
{
    uint16_t v1, v2;
    uint64_t v3, v5, v6, v7, v10, v16, v17, v18, v22, v24;
    bool v4;
    void *v8;
    uint32_t v9, v11, v12, v13, v14, v15, v19, v20, v21, v23;

    v1 = a5;
    v2 = a6;
    memset(a2, 0, 0x20000);
    v4 = a4 == 0;
    v3 = a4;
    if (v4) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 + 1;
            v8 = (void *)a2 + ((uint64_t)*(uint16_u *)(a3 + (v6 << 1)) << 1);
            *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
            v6 = v7;
        } while (v3 != v6);
        v5 = a2->f0x1fffe_16;
    }
    if ((uint16_t)v5 >= v1 || v2 == 0xffff) {
        v9 = 0xffff;
        v10 = 0;
    } else {
        v11 = 0xfffe;
        v12 = (uint16_t)v5;
        for (;;) {
            v10 = v12;
            v5 = *(uint16_u *)((void *)a2 + ((uint64_t)v11 << 1));
            v9 = (uint16_t)v11;
            v13 = v10 + v5;
            if (v13 >= v1) break;
            if ((uint16_t)v11 <= v2) break;
            v11 = v11 - 1;
            v12 = v13;
        }
    }
    if (v4) {
        v14 = 0;
    } else {
        v15 = v1 - (uint32_t)v10;
        v16 = v3 - 1;
        v17 = v9 << 16;
        v18 = 0;
        v14 = 0;
        v19 = (uint16_t)v15 >= (uint16_t)v5 ? (uint32_t)v5 : v15;
        for (;;) {
            v20 = *(uint16_u *)(a3 + (v18 << 1));
            if (v9 >= v20) {
                if (__builtin_expect(!!(v9 == v20 && (uint16_t)v19 != 0), 0)) {
                    v21 = v17 + v18;
                    v22 = (uint16_t)v14;
                    v14 = v14 + 1;
                    v19 = v19 - 1;
                    *(uint32_u *)(a1 + (v22 << 2)) = v21;
                }
            } else {
                v23 = (v20 << 16) + (uint32_t)v18;
                v24 = (uint16_t)v14;
                v14 = v14 + 1;
                *(uint32_u *)(a1 + (v24 << 2)) = v23;
            }
            if ((uint16_t)v14 < v1) goto continue_143ef0633;
            if ((uint16_t)v14 >= v1) {
                return;
            }
            memset(a1 + ((uint64_t)(uint16_t)v14 << 2), 0, ((uint64_t)(uint16_t)(v1 + ~v14) << 2) + 4); return;
        continue_143ef0633:
            if (v16 != v18) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
    }
    if ((uint16_t)v14 >= v1) {
        return;
    }
    memset(a1 + ((uint64_t)(uint16_t)v14 << 2), 0, ((uint64_t)(uint16_t)(v1 + ~v14) << 2) + 4); return;
}
