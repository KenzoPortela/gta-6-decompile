#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0b90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"

void sub_1456e0b90(struct s_1456e0b90_0 *a1, struct s_1456e0b90_1 *a2, struct s_1456e0b90_2 *a3)
{
    int64_t v1;
    uint64_t v2, v3, v4, v6, v7, v9, v13, v15, v16, v19, v22, v24, v26, v29, v31;
    struct s_1456e0b90_0 *v5;
    uint32_t v8, v10, v14, v17, v21, v23, v25, v27, v28, v30, v32;
    void *v11, *v12, *v18, *v20;

    v1 = (int64_t)((uint64_t)a3 - (uint64_t)a1) >> 4;
    if (v1 > 40) {
        v2 = (uint64_t)(v1 + 1) >> 3;
        v3 = v2 << 4;
        v4 = v2 << 5;
        v5 = (void *)a1 + v3;
        v6 = v5->f0x0_64;
        v7 = v4 + (uint64_t)a1;
        if (v6 < a1->f0x0_64) {
            v8 = v5->f0x8_32;
            *(uint128_u *)v5 = *(uint128_u *)a1;
            a1->f0x0_64 = v6;
            a1->f0x8_32 = v8;
            v6 = v5->f0x0_64;
        }
        v9 = *(uint64_u *)v7;
        if (v9 < v6) {
            v10 = *(uint32_u *)(v7 + 8);
            v5->f0x0_64 = v9;
            *(uint128_u *)v7 = *(uint128_u *)v5;
            v5->f0x8_32 = v10;
            if (v9 < a1->f0x0_64) {
                *(uint128_u *)v5 = *(uint128_u *)a1;
                a1->f0x0_64 = v9;
                a1->f0x8_32 = v10;
            }
        }
        v11 = (void *)a2 + v3;
        v12 = (void *)a2 - v3;
        v13 = a2->f0x0_64;
        if (v13 < *(uint64_u *)v12) {
            v14 = a2->f0x8_32;
            *(uint64_u *)v12 = v13;
            *(uint128_u *)a2 = *(uint128_u *)v12;
            *(uint32_u *)(v12 + 8) = v14;
            v13 = a2->f0x0_64;
        }
        v15 = *(uint64_u *)v11;
        v16 = -v2;
        if (v15 < v13) {
            v17 = *(uint32_u *)(v11 + 8);
            a2->f0x0_64 = v15;
            *(uint128_u *)v11 = *(uint128_u *)a2;
            a2->f0x8_32 = v17;
            if (v15 < *(uint64_u *)v12) {
                *(uint128_u *)a2 = *(uint128_u *)v12;
                *(uint64_u *)v12 = v15;
                *(uint32_u *)(v12 + 8) = v17;
            }
        }
        v18 = (void *)a3 + (v16 << 4);
        v20 = (void *)a3 - v4;
        v19 = *(uint64_u *)v18;
        if (v19 < *(uint64_u *)v20) {
            v21 = *(uint32_u *)(v18 + 8);
            *(uint64_u *)v20 = v19;
            *(uint128_u *)v18 = *(uint128_u *)v20;
            *(uint32_u *)(v20 + 8) = v21;
            v19 = *(uint64_u *)v18;
        }
        v22 = a3->f0x0_64;
        if (v22 < v19) {
            v23 = a3->f0x8_32;
            *(uint64_u *)v18 = v22;
            *(uint128_u *)a3 = *(uint128_u *)v18;
            *(uint32_u *)(v18 + 8) = v23;
            if (v22 < *(uint64_u *)v20) {
                *(uint128_u *)v18 = *(uint128_u *)v20;
                *(uint64_u *)v20 = v22;
                *(uint32_u *)(v20 + 8) = v23;
            }
        }
        v24 = a2->f0x0_64;
        if (v24 < v5->f0x0_64) {
            *(uint128_u *)a2 = *(uint128_u *)v5;
            v5->f0x0_64 = v24;
            v25 = a2->f0x8_32;
            v5->f0x8_32 = v25;
            v24 = a2->f0x0_64;
        }
        v26 = *(uint64_u *)v18;
        if (v26 >= v24) {
            return;
        }
        v27 = *(uint32_u *)(v18 + 8);
        a2->f0x0_64 = v26;
        *(uint128_u *)v18 = *(uint128_u *)a2;
        a2->f0x8_32 = v27;
        if (v26 >= v5->f0x0_64) {
            return;
        }
        *(uint128_u *)a2 = *(uint128_u *)v5;
        v5->f0x0_64 = v26;
        v28 = v27;
    } else {
        v29 = a2->f0x0_64;
        if (v29 < a1->f0x0_64) {
            v30 = a2->f0x8_32;
            a1->f0x0_64 = v29;
            *(uint128_u *)a2 = *(uint128_u *)a1;
            a1->f0x8_32 = v30;
            v29 = a2->f0x0_64;
        }
        v31 = a3->f0x0_64;
        if (v31 >= v29) {
            return;
        }
        v32 = a3->f0x8_32;
        a2->f0x0_64 = v31;
        *(uint128_u *)a3 = *(uint128_u *)a2;
        a2->f0x8_32 = v32;
        if (v31 >= a1->f0x0_64) {
            return;
        }
        *(uint128_u *)a2 = *(uint128_u *)a1;
        a1->f0x0_64 = v31;
        v28 = v32;
        v5 = a1;
    }
    v5->f0x8_32 = v28;
    return;
}
