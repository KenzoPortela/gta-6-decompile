#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145790590.h"
#include "americas/src/sub_story/game/renderer/renderer_141612300.h"

uint64_t sub_145790590(void *a1, void *a2, void *a3)
{
    int64_t v1;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v11, v14, v15, v16, v21, v23, v24, v28, v29;
    struct s_1416125f0_0 *v4, *v19, *v26, *v30;
    void *v5, *v12, *v17, *v18, *v20, *v22, *v25, *v27;
    struct s_1416125f0_0 *v13;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 3;
    if (v1 < 41) {
        if ((uint8_t)sub_1416125f0(*(uint64_u *)a2, *(uint64_u *)a1) != 0) {
            v2 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            *(uint64_u *)a1 = v2;
        }
        v3 = sub_1416125f0(*(uint64_u *)a3, *(uint64_u *)a2);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v4 = *(ptr_u *)a3;
        *(uint64_u *)a3 = *(uint64_u *)a2;
        *(ptr_u *)a2 = v4;
        v3 = sub_1416125f0(v4, *(uint64_u *)a1);
        v5 = a1;
    } else {
        v6 = v1 + 1;
        v7 = v6 & 0xfffffffffffffff8;
        v5 = a1 + v7;
        v8 = v6 >> 3;
        v9 = v8 << 1;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)v5, *(uint64_u *)a1) != 0) {
            v10 = *(uint64_u *)v5;
            *(uint64_u *)v5 = *(uint64_u *)a1;
            *(uint64_u *)a1 = v10;
        }
        v11 = v8 << 4;
        v12 = a1 + v11;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)v12, *(uint64_u *)v5) != 0) {
            v13 = *(ptr_u *)v12;
            *(uint64_u *)v12 = *(uint64_u *)v5;
            *(ptr_u *)v5 = v13;
            if ((uint8_t)sub_1416125f0(v13, *(uint64_u *)a1) != 0) {
                v14 = *(uint64_u *)v5;
                *(uint64_u *)v5 = *(uint64_u *)a1;
                *(uint64_u *)a1 = v14;
            }
        }
        v15 = -v8;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)a2, *(uint64_u *)(a2 - v7)) != 0) {
            v16 = *(uint64_u *)a2;
            v17 = a2 + (v15 << 3);
            *(uint64_u *)a2 = *(uint64_u *)v17;
            *(uint64_u *)v17 = v16;
        }
        v18 = a2 + v7;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)v18, *(uint64_u *)a2) != 0) {
            v19 = *(ptr_u *)v18;
            *(uint64_u *)v18 = *(uint64_u *)a2;
            *(ptr_u *)a2 = v19;
            v20 = a2 + (v15 << 3);
            if ((uint8_t)sub_1416125f0(v19, *(uint64_u *)v20) != 0) {
                v21 = *(uint64_u *)a2;
                *(uint64_u *)a2 = *(uint64_u *)v20;
                *(uint64_u *)v20 = v21;
            }
        }
        v22 = a3 + (v15 << 3);
        v23 = -v9;
        if ((uint8_t)sub_1416125f0(*(uint64_u *)v22, *(uint64_u *)(a3 - v11)) != 0) {
            v24 = *(uint64_u *)v22;
            v25 = a3 + (v23 << 3);
            *(uint64_u *)v22 = *(uint64_u *)v25;
            *(uint64_u *)v25 = v24;
        }
        if ((uint8_t)sub_1416125f0(*(uint64_u *)a3, *(uint64_u *)v22) != 0) {
            v26 = *(ptr_u *)a3;
            *(uint64_u *)a3 = *(uint64_u *)v22;
            *(ptr_u *)v22 = v26;
            v27 = a3 + (v23 << 3);
            if ((uint8_t)sub_1416125f0(v26, *(uint64_u *)v27) != 0) {
                v28 = *(uint64_u *)v22;
                *(uint64_u *)v22 = *(uint64_u *)v27;
                *(uint64_u *)v27 = v28;
            }
        }
        if ((uint8_t)sub_1416125f0(*(uint64_u *)a2, *(uint64_u *)v5) != 0) {
            v29 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)v5;
            *(uint64_u *)v5 = v29;
        }
        v3 = sub_1416125f0(*(uint64_u *)v22, *(uint64_u *)a2);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v30 = *(ptr_u *)v22;
        *(uint64_u *)v22 = *(uint64_u *)a2;
        *(ptr_u *)a2 = v30;
        v3 = sub_1416125f0(v30, *(uint64_u *)v5);
    }
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v3 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)v5;
    *(uint64_u *)v5 = v3;
    return v3;
}
