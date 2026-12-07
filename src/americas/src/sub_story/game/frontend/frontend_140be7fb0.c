#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140be7fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140955d50.h"

void sub_140be7fb0(struct s_140be7fb0_0 *a1, struct s_140be7fb0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v6, v9, v12, v14, v17, v20, v22;
    void *v2, *v8, *v10, *v16, *v18, *v24;
    uint64_t v3, v7, v11, v15, v19, v23;
    struct s_140be7fb0_32 *v5;
    struct s_140be7fb0_33 *v13;
    struct s_140be7fb0_34 *v21;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 116;
        v3 = 0;
        v4 = v1;
        do {
            if (*(uint32_u *)v2 != a3) goto continue_b3;
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = a2->f0x9c_32;
            v7 = *(uint64_u *)(v2 - 36) + ((uint64_t)(uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) << 3);
            v8 = (void *)(v7 + 8);
            if (__builtin_expect(!!(v6 == *(uint32_u *)v8 && (*(uint8_t *)(v7 + 12) & 0x15) != 0), 0)) {
                *(uint32_u *)v8 = v6 | 0x1ffff;
                v4 = a1->f0x4_32;
            }
        continue_b3:
            v3 = v3 + 1;
            v2 = v2 + 128;
        } while (v3 < v4);
    }
    v9 = a1->f0x1014_32;
    if (v9 != 0) {
        v10 = (void *)a1 + 4228;
        v11 = 0;
        v12 = v9;
        do {
            if (*(uint32_u *)v10 != a3) goto continue_b11;
            v13 = *(ptr_u *)&g_14abb6918;
            v14 = a2->f0x9c_32;
            v15 = *(uint64_u *)(v10 - 36) + ((uint64_t)(uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) << 3);
            v16 = (void *)(v15 + 8);
            if (__builtin_expect(!!(v14 == *(uint32_u *)v16 && (*(uint8_t *)(v15 + 12) & 0x15) != 0), 0)) {
                *(uint32_u *)v16 = v14 | 0x1ffff;
                v12 = a1->f0x1014_32;
            }
        continue_b11:
            v11 = v11 + 1;
            v10 = v10 + 128;
        } while (v11 < v12);
    }
    v17 = a1->f0x2024_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)a1 + 8340;
    v19 = 0;
    v20 = v17;
    do {
        if (*(uint32_u *)v18 != a3) goto continue_b19;
        v21 = *(ptr_u *)&g_14abb6918;
        v22 = a2->f0x9c_32;
        v23 = *(uint64_u *)(v18 - 36) + ((uint64_t)(uint32_t)(((uint64_t)a2 - v21->f0x0_64) / v21->f0x8_32) << 3);
        v24 = (void *)(v23 + 8);
        if (__builtin_expect(!!(v22 == *(uint32_u *)v24 && (*(uint8_t *)(v23 + 12) & 0x15) != 0), 0)) {
            *(uint32_u *)v24 = v22 | 0x1ffff;
            v20 = a1->f0x2024_32;
        }
    continue_b19:
        v19 = v19 + 1;
        v18 = v18 + 128;
    } while (v19 < v20);
    return;
}
