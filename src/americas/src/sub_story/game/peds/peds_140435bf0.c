#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435bf0.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/peds/peds_14526b440.h"

int8_t sub_140435bf0(struct s_140435bf0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v4, v7, v8, v19;
    void *v2, *v3, *v9;
    uint64_t v5, v10, v11, v12, v13, v20, v22, v23, v26;
    struct s_140435bf0_32 *v6;
    int32_t v14, v17, v21, v24;
    struct s_140435bf0_33 *v15, *v16;
    bool v18, v25;
    uint8_t local_a8[48];

    *(uint32_u *)&local_a8[40] = 8;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = a5;
    v5 = (uint64_t)a1 + (uint64_t)v1 * 80 + 8;
    v6 = (void *)a1 + 8;
    v7 = 0;
    do {
        if (v6->f0x18_32 != a2) goto continue_b3;
        v8 = v6->f0xc_32;
        if (v8 == 0) goto continue_b3;
        v9 = (void *)v6->f0x10_64;
        v10 = (uint64_t)v8 * 176;
        v11 = 0;
        while (*(uint32_u *)(v9 + v11 + 120) != a3) {
            v11 = v11 + 176;
            if (v10 == v11) goto continue_b3;
        }
        *(ptr_u *)(local_a8 + ((uint64_t)v7 << 3) + 48) = v6;
        v7 = v7 + 1;
    continue_b3:
        v6 = (void *)v6 + 80;
    } while ((uint64_t)v6 != v5);
    *(uint32_u *)&local_a8[44] = v7;
    if (v7 == 0) {
        return 0;
    }
    v12 = (uint64_t)v7 << 3;
    v13 = 0;
    v14 = 0x7fffffff;
    v15 = NULL;
    do {
        v16 = *(ptr_u *)(local_a8 + v13 + 48);
        v17 = v16->f0x46_8 - a4;
        v18 = v17 < v14;
        v14 = v18 ? v17 : v14;
        v15 = v18 ? v16 : v15;
        v13 = v13 + 8;
    } while (v12 != v13);
    if (v15 == NULL) {
        return 0;
    }
    v19 = v15->f0xc_32;
    if (v19 == 0) {
        return 0;
    }
    v20 = v15->f0x10_64;
    v21 = 0x7fffffff;
    v22 = 0;
    v23 = (uint64_t)v19 * 176;
    do {
        if (*(uint8_t *)(v20 + 173) == 0 && *(uint32_u *)(v20 + 120) == a3) {
            v24 = *(uint8_t *)(v20 + 168) - v4;
            v25 = v24 < v21;
            v21 = v25 ? v24 : v21;
            v22 = v25 ? v20 : v22;
        }
        v20 = v20 + 176;
        v23 = v23 - 176;
    } while (v23 != 0);
    if (v22 != 0) {
        *(ptr_u *)v3 = v15;
        v26 = sub_14526b440(a1, a3, *(uint8_t *)(v22 + 168));
        *(uint64_u *)v2 = v26;
        return 1;
    }
    return 0;
}
