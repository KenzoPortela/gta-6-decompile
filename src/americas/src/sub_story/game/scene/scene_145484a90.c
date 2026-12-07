#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145484a90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145484a90(struct s_145484a90_0 *a1, struct s_140b8b650_1 *a2)
{
    struct s_140004b40_0 *v1;
    uint8_t v2, v4, v24;
    void *v3, *v5, *v11;
    uint64_t v6, v12, v13, v15, v16, v17, v19, v20, v22, v23, v25, v26;
    uint32_t v7, v8, v10;
    int32_t v9, v14, v18, v21;
    uint8_t local_688[48];
    uint8_t local_658[16];
    uint8_t local_644[9];
    uint8_t local_63b[1531];

    v1 = (void *)a1 + 6368;
    sub_140004b40(v1);
    if ((uint32_t)sub_140b8c1d0(a1) <= 63 && a1->f0x644_32 == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v2 = a1->f0x1650_8;
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_140b8b550((void *)a1 + (uint64_t)v2 * 24 + 64);
    }
    v4 = a1->f0x1651_8;
    if (v4 == 255) {
        v5 = NULL;
    } else {
        v5 = (void *)sub_140b8b550((void *)a1 + (uint64_t)v4 * 24 + 64);
    }
    v6 = 4;
    do {
        *(uint32_u *)(local_688 + v6 + 68) = 0x7f7fffff;
        v6 = v6 + 12;
    } while (v6 != 1540);
    *(uint32_u *)&local_63b[1527] = 0;
    *(ptr_u *)&local_658[8] = v1;
    v7 = a1->f0x3c_32;
    v8 = a1->f0x644_32;
    v9 = v8 + v7;
    if (v7 == 0) {
        v10 = v8;
    } else {
        v11 = (void *)a1 + 64;
        v12 = 0;
        do {
            sub_140b8b5a0(local_658, a2, v3, v5, v11);
            v13 = *(uint64_u *)local_658;
            v9 = v9 - (uint32_t)((int32_t)(*(uint32_u *)local_658 << 8) < 513);
            v14 = *(uint32_u *)&local_63b[1527];
            *(uint32_u *)&local_63b[1527] = v14 + 1;
            v15 = (uint64_t)local_688 + (int64_t)v14 * 12;
            *(uint64_u *)(v15 + 68) = v13;
            *(uint8_t *)(v15 + 76) = v12;
            *(uint8_t *)(v15 + 77) = 0;
            if (v12 > 254) break;
            v12 = v12 + 1;
            v11 = v11 + 24;
        } while (v12 < a1->f0x3c_32);
        v10 = a1->f0x644_32;
    }
    if (v10 != 0) {
        v16 = 0;
        do {
            sub_140b8b650(local_658, a2, *(uint64_u *)((void *)a1 + (v16 << 3) + 1608));
            v17 = *(uint64_u *)local_658;
            v9 = v9 - (uint32_t)((int32_t)(*(uint32_u *)local_658 << 8) < 513);
            v18 = *(uint32_u *)&local_63b[1527];
            *(uint32_u *)&local_63b[1527] = v18 + 1;
            v19 = (uint64_t)local_688 + (int64_t)v18 * 12;
            *(uint64_u *)(v19 + 68) = v17;
            *(uint8_t *)(v19 + 76) = v16;
            *(uint8_t *)(v19 + 77) = 1;
            if (v16 > 254) break;
            v16 = v16 + 1;
        } while (v16 < a1->f0x644_32);
    }
    v20 = *(int32_u *)&local_63b[1527];
    sub_140b8baf0(local_644, local_688 + v20 * 12 + 68, v20);
    v21 = *(uint32_u *)&local_63b[1527];
    if (v21 < 1) {
        v1 = *(ptr_u *)&local_658[8];
        sub_144d9dab0(v1);
        return;
    }
    v22 = (uint64_t)local_63b;
    v23 = 0;
    for (;;) {
        if (v9 <= 64 && (int32_t)(*(uint32_u *)(v22 - 9) << 8) > 1024) break;
        v24 = *(uint8_t *)(v22 - 1);
        if (*(uint8_t *)v22 == 0) {
            sub_140b8b580(a1, v24);
        } else {
            sub_140b8b500(a1, v24);
        }
        v23 = v23 + 1;
        if ((uint32_t)v21 == v23) {
            v23 = (uint32_t)v21;
            break;
        }
        v9 = v9 - 1;
        v22 = v22 + 12;
    }
    v25 = *(uint32_u *)&local_63b[1527];
    for (;;) {
        if ((int32_t)v25 <= (int32_t)v23) break;
        v25 = (uint32_t)v25 - 1;
        v26 = (uint64_t)local_688 + v25 * 12;
        if (*(uint8_t *)(v26 + 77) == 1) {
            if ((uint8_t)sub_140b8bf60(a1, *(uint8_t *)(v26 + 76)) == 0) break;
        }
    }
    v1 = *(ptr_u *)&local_658[8];
    sub_144d9dab0(v1);
    return;
}
