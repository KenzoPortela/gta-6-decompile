#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dd0a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_142dd0a50(struct s_142dd0a50_0 *a1)
{
    struct s_142dd0a50_32 *v1;
    uint32_t v2, v4, v5, v6, v16;
    void *v3, *v11, *v12, *v14, *v15;
    uint64_t v7, v8, v9, v10, v13;
    bool v17;

    v1 = (struct s_142dd0a50_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            return 1;
        }
    }
    v2 = a1->f0x70_32;
    v4 = v2 << 4;
    v3 = (void *)a1->f0x78_64;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1808;
    v8 = (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf) * 112;
    if (v8 == v7) {
        return 0;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    for (;;) {
        v11 = v3 + v10;
        v12 = *(ptr_u *)(v11 + 8);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = VCALL(v12, 3)(v12, v8);
            if ((uint8_t)v13 != 0) break;
        }
        v14 = *(ptr_u *)(v11 + 16);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v13 = VCALL(v14, 3)(v14);
            if ((uint8_t)v13 != 0) break;
        }
        v15 = *(ptr_u *)(v11 + 24);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v13 = VCALL(v15, 3)(v15);
            if ((uint8_t)v13 != 0) break;
        }
        if (v5 == v4) {
            v16 = v4;
            goto continue_b23;
        }
        v16 = v5 + 1;
        for (;;) {
            v17 = v16 == v4;
            if (v16 >= v4) {
                if (v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 1808 + (v16 & 0xf)))) goto continue_b23;
            v16 = v16 + 1;
        }
        v16 = v4;
    continue_b23:
        v8 = (v16 & 0xf) * 112;
        v10 = (uint64_t)(v16 >> 4) * 1808 + v8 + 16;
        if (v10 == v9) {
            return 0;
        }
        v5 = v16;
    }
    return 1;
}
