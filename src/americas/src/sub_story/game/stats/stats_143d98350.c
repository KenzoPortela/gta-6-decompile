#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d98350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d98350(void *a1, void *a2)
{
    uint64_t v1, v3, v5, v6, v7, v14, v18, v19, v26, v29, v34, v38;
    int64_t v2, v4, v16, v17;
    void *v8, *v9, *v11, *v13, *v20, *v21, *v22, *v23, *v24, *v25, *v27, *v28, *v30, *v32, *v33, *v35,
        *v36, *v37;
    uint32_t v10;
    uint8_t v12;
    int32_t v15, v31;
    uint8_t local_81;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (int64_t)v1 >> 6;
    if (v2 < 1) {
        return;
    }
    v3 = (v1 >> 5) - 1;
    v4 = v3 >> 1;
    v5 = (v3 << 5) + (uint64_t)a1;
    v6 = (v4 << 5) + (uint64_t)a1;
    for (;;) {
        v7 = v2 - 1;
        v8 = a1 + (v7 << 5);
        v9 = v8 + 24;
        v10 = *(uint64_u *)v9;
        v11 = v8 + 8;
        v12 = *(uint8_t *)v11;
        v13 = v8 + 16;
        v14 = *(uint64_u *)v13;
        v15 = *(uint32_u *)v8;
        *(uint64_u *)v13 = 0;
        *(uint32_u *)v9 = 0;
        *(uint8_t *)v11 = 1;
        local_81 = v12;
        if (v2 > v4) {
            v16 = v7;
        } else {
            v17 = v7;
            do {
                v18 = v17 << 1;
                v19 = v18 + 2;
                v16 = v18 + 1;
                if (*(int32_u *)(a1 + (v19 << 5)) >= *(int32_u *)(a1 + (v16 << 5))) {
                    v16 = v19;
                }
                v20 = a1 + (v16 << 5);
                v21 = a1 + (v17 << 5);
                *(uint32_u *)v21 = *(uint32_u *)v20;
                v22 = v20 + 8;
                *(uint8_t *)(v21 + 8) = *(uint8_t *)v22;
                v23 = v20 + 16;
                *(uint64_u *)(v21 + 16) = *(uint64_u *)v23;
                v24 = v20 + 24;
                *(uint32_u *)(v21 + 24) = *(uint32_u *)v24;
                *(uint64_u *)v23 = 0;
                *(uint32_u *)v24 = 0;
                *(uint8_t *)v22 = 1;
                v17 = v16;
            } while (v17 < v4);
        }
        if (((uint8_t)v1 & 0x20) == 0 && v16 == v4) {
            *(uint32_u *)v6 = *(uint32_u *)v5;
            v25 = (void *)(v5 + 8);
            *(uint8_t *)(v6 + 8) = *(uint8_t *)v25;
            if (*(uint16_u *)(v6 + 26) != 0) {
                v26 = *(uint64_u *)(v6 + 16);
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
            }
            v27 = (void *)(v5 + 16);
            *(uint64_u *)(v6 + 16) = *(uint64_u *)v27;
            v28 = (void *)(v5 + 24);
            *(uint32_u *)(v6 + 24) = *(uint32_u *)v28;
            *(uint64_u *)v27 = 0;
            *(uint32_u *)v28 = 0;
            *(uint8_t *)v25 = 1;
            v16 = v3;
        }
        while (v16 >= v2) {
            v29 = (v16 - 1) >> 1;
            v30 = a1 + (v29 << 5);
            v31 = *(uint32_u *)v30;
            if (v31 >= v15) break;
            v32 = a1 + (v16 << 5);
            *(uint32_u *)v32 = v31;
            v33 = v30 + 8;
            *(uint8_t *)(v32 + 8) = *(uint8_t *)v33;
            if (*(uint16_u *)(v32 + 26) == 0) goto continue_b18;
            v34 = *(uint64_u *)(v32 + 16);
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        continue_b18:
            v35 = v30 + 16;
            *(uint64_u *)(v32 + 16) = *(uint64_u *)v35;
            v36 = v30 + 24;
            *(uint32_u *)(v32 + 24) = *(uint32_u *)v36;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)v36 = 0;
            *(uint8_t *)v33 = 1;
            v16 = v29;
        }
        v37 = a1 + (v16 << 5);
        *(uint32_u *)v37 = v15;
        *(uint8_t *)(v37 + 8) = v12;
        if (*(uint16_u *)(v37 + 26) == 0) goto continue_b23;
        v38 = *(uint64_u *)(v37 + 16);
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    continue_b23:
        *(uint64_u *)(v37 + 16) = v14;
        *(uint32_u *)(v37 + 24) = v10;
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}
