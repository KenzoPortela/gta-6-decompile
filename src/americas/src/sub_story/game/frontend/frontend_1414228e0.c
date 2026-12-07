#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1414228e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

int32_t sub_1414228e0(struct s_1414228e0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v13;
    uint64_t v2, v6, v11;
    struct s_1414228e0_32 *v4;
    void *v8, *v10, *v14, *v16;
    int32_t v9, v15;
    struct s_1414228e0_33 *v12;
    int64_t v17;

    v1 = a1->f0x154_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_1414228e0_32 *)sub_1405049f0(*(uint32_u *)(a1->f0x158_64 + (v2 << 2)));
            if (v4 == NULL) goto continue_b9;
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b9;
            v6 = 0;
            v7 = v5;
            do {
                v8 = *(ptr_u *)(v4->f0x10_64 + (v6 << 3));
                if (v8 != NULL) {
                    VCALL(v8, 4)(v8, a1);
                    v7 = v4->f0xc_32;
                }
                v6 = v6 + 1;
            } while (v6 < v7);
            v3 = a1->f0x154_32;
        continue_b9:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v9 = a1->f0x620_32;
    if (v9 < 1) {
        return v9;
    }
    v10 = (void *)a1->f0x618_64;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(v10 + (v11 << 3));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = v9;
            break;
        }
        v11 = v11 + 1;
        if ((uint32_t)v9 == v11) {
            return v9;
        }
    }
    for (;;) {
        v14 = (void *)v12->f0x8_64;
        if (v14 != NULL) {
            VCALL(v14, 4)(v14, a1);
            v13 = a1->f0x620_32;
        }
        v12 = (struct s_1414228e0_33 *)v12->f0x10_64;
        if (v12 == NULL) {
            v15 = v11 + 1;
            if (v15 < (int32_t)v13) {
                v16 = (void *)a1->f0x618_64;
                v17 = (int64_t)v15 + 1;
                for (;;) {
                    v12 = *(ptr_u *)(v16 + (v17 << 3) - 8);
                    if (v12 != NULL) break;
                    if (v17 < (int32_t)v13) {
                        v17 = v17 + 1;
                    } else {
                        break;
                    }
                }
                v11 = v17 - 1;
            }
        }
        if (v12 == NULL) break;
    }
    return v13;
}
