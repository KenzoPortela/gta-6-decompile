#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435ff5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145eaa460.h"

void sub_1435ff5b0(void *a1, void *a2)
{
    uint64_t v1, v3, v9, v14, v20, v21, v32;
    int64_t v2, v5, v18, v19, v27;
    void *v4, *v6, *v7, *v8, *v10, *v11, *v13, *v16, *v22, *v23, *v24, *v25, *v26, *v28, *v30, *v31;
    uint32_t v12;
    int32_t v15, v29;
    uint8_t v17;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (int64_t)v1 >> 6;
    if (v2 < 1) {
        return;
    }
    v3 = (v1 >> 5) - 1;
    v4 = a1 + (v3 << 5);
    v5 = v3 >> 1;
    v6 = v4 + 8;
    v7 = a1 + (v5 << 5);
    v8 = v7 + 8;
    for (;;) {
        v9 = v2 - 1;
        v10 = a1 + (v9 << 5);
        v11 = v10 + 24;
        v12 = *(uint64_u *)v11;
        v13 = v10 + 16;
        v14 = *(uint64_u *)v13;
        v15 = *(uint32_u *)v10;
        v16 = v10 + 8;
        v17 = *(uint8_t *)v16;
        *(uint64_u *)v13 = 0;
        *(uint32_u *)v11 = 0;
        *(uint8_t *)v16 = 1;
        if (v2 > v5) {
            v18 = v9;
        } else {
            v19 = v9;
            do {
                v20 = v19 << 1;
                v21 = v20 + 2;
                v18 = v20 + 1;
                if (*(int32_u *)(a1 + (v21 << 5)) >= *(int32_u *)(a1 + (v18 << 5))) {
                    v18 = v21;
                }
                v22 = a1 + (v18 << 5);
                v23 = a1 + (v19 << 5);
                *(uint32_u *)v23 = *(uint32_u *)v22;
                v24 = v22 + 8;
                *(uint8_t *)(v23 + 8) = *(uint8_t *)v24;
                v25 = v22 + 16;
                *(uint64_u *)(v23 + 16) = *(uint64_u *)v25;
                v26 = v22 + 24;
                *(uint32_u *)(v23 + 24) = *(uint32_u *)v26;
                *(uint64_u *)v25 = 0;
                *(uint32_u *)v26 = 0;
                *(uint8_t *)v24 = 1;
                v19 = v18;
            } while (v19 < v5);
        }
        if (((uint8_t)v1 & 0x20) == 0 && v18 == v5) {
            *(uint32_u *)v7 = *(uint32_u *)v4;
            sub_145eaa460(v8, v6);
            v18 = v3;
        }
        if (v18 >= v2) {
            for (;;) {
                v27 = (v18 - 1) >> 1;
                v28 = a1 + (v27 << 5);
                v29 = *(uint32_u *)v28;
                if (v29 >= v15) break;
                v30 = a1 + (v18 << 5);
                *(uint32_u *)v30 = v29;
                sub_145eaa460(v30 + 8, v28 + 8);
                if (v27 < v2) {
                    v18 = v27;
                    goto L_b11;
                }
                v18 = v27;
            }
        }
    L_b11:
        v31 = a1 + (v18 << 5);
        *(uint32_u *)v31 = v15;
        *(uint8_t *)(v31 + 8) = v17;
        if (*(uint16_u *)(v31 + 26) == 0) goto continue_b14;
        v32 = *(uint64_u *)(v31 + 16);
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    continue_b14:
        *(uint64_u *)(v31 + 16) = v14;
        *(uint32_u *)(v31 + 24) = v12;
        if (v2 > 1) {
            v2 = v9;
        } else {
            break;
        }
    }
    return;
}
