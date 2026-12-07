#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cbd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425cbd20(void *a1, void *a2, struct s_1425cbd20_2 *a3, void *a4)
{
    void *v1, *v10, *v11, *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v23, *v25, *v26, *v28, *v29, *v30,
        *v31, *v32;
    uint64_t v2, v3, v8, v13, v20, v21, v27, v33;
    int64_t v4, v5, v6, v7, v9, v22;
    uint32_t v24;
    uint64_t local_48;

    a3->f0x0_32 = *(uint32_u *)a1;
    if (a1 != a3) {
        a3->f0xc_32 = 0;
        v1 = a1 + 8;
        v2 = a3->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a3->f0x10_64 = 0;
        a3->f0x8_32 = 0;
        sub_140c4eb90((void *)a3 + 8, v1);
    }
    v3 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v4 = v3 - 1;
    local_48 = v4;
    v5 = v4 >> 1;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = v7 << 1;
            v9 = v8 + 2;
            v6 = v8 + 1;
            if (*(uint32_u *)(a1 + v9 * 24) >= *(uint32_u *)(a1 + v6 * 24)) {
                v6 = v9;
            }
            v10 = a1 + v6 * 24;
            v11 = a1 + v7 * 24;
            *(uint32_u *)v11 = *(uint32_u *)v10;
            if (v6 == v7) goto continue_b12;
            *(uint32_u *)(v11 + 12) = 0;
            v12 = v11 + 16;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v14 = v11 + 8;
            *(uint64_u *)v12 = 0;
            *(uint32_u *)v14 = 0;
            sub_140c4eb90(v14, v10 + 8);
        continue_b12:
            v7 = v6;
        } while (v7 < v5);
    }
    if (((uint8_t)v3 & 1) == 0 && v6 == v5) {
        v15 = a1 + v4 * 24;
        v16 = a1 + v5 * 24;
        *(uint32_u *)v16 = *(uint32_u *)v15;
        if (v4 != v5) {
            v17 = v16 + 8;
            v18 = v15 + 8;
            *(uint32_u *)(v16 + 12) = 0;
            v19 = v16 + 16;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint64_u *)v19 = 0;
            *(uint32_u *)v17 = 0;
            sub_140c4eb90(v17, v18);
        }
        v6 = v4;
    }
    if (v6 >= 1) {
        for (;;) {
            v21 = v6 - 1;
            v22 = v21 >> 1;
            v23 = a1 + ((v22 + (v21 & 0xfffffffffffffffe)) << 3);
            v24 = *(uint32_u *)v23;
            if (v24 >= *(uint32_u *)a4) break;
            v25 = a1 + v6 * 24;
            *(uint32_u *)v25 = v24;
            if (v22 == v6) goto continue_b28;
            *(uint32_u *)(v25 + 12) = 0;
            v26 = v25 + 16;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            v28 = v25 + 8;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)v28 = 0;
            sub_140c4eb90(v28, v23 + 8);
        continue_b28:
            if (v21 <= 1) {
                v6 = 0;
                break;
            }
            v6 = v22;
        }
    }
    v29 = a1 + v6 * 24;
    *(uint32_u *)v29 = *(uint32_u *)a4;
    if (v29 == a4) {
        return;
    }
    *(uint32_u *)(v29 + 12) = 0;
    v30 = v29 + 8;
    v31 = a4 + 8;
    v32 = v29 + 16;
    v33 = *(uint64_u *)v32;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint64_u *)v32 = 0;
    *(uint32_u *)v30 = 0;
    sub_140c4eb90(v30, v31); return;
}
