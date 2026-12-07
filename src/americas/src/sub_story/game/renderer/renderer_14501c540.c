#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int32_t sub_14501c540(struct s_14501c540_0 *a1, void *a2, int16_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v12;
    void *v2, *v14, *v15, *v17;
    uint64_t v3, v5, v7, v9, v10, v13, v16, v19, v21;
    uint32_t v4;
    uint32_t v6;
    uint16_t v8, v11, v18, v20;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a1->f0x18_64 + (uint64_t)(uint32_t)a3 * 56;
    v4 = *(uint32_u *)(v3 + 36);
    if (v4 >= 1) {
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v5 = 0;
            v6 = 0;
            for (;;) {
                v7 = a1->f0x8_64 + (uint64_t)(uint32_t)*(int16_u *)(*(uint64_u *)(v3 + 40) + (v5 << 1)) * 6;
                v8 = *(uint16_u *)v7;
                if (__builtin_expect(!!(v8 != (uint16_t)a3), 1)) {
                    v9 = 5;
                    v10 = 4;
                    v11 = v8;
                } else {
                    v9 = 4;
                    v10 = 5;
                    v11 = *(uint16_u *)(v7 + 2);
                }
                v12 = *(uint8_t *)(v7 + v9);
                if ((a4 == 0 || (v12 & a4) != 0) && (v1 == 0 || (*(uint8_t *)(v7 + v10) & v1) != 0)) {
                    if (__builtin_expect(!!((int32_t)v6 > 31), 1)) {
                        return v6;
                    }
                    v13 = (int32_t)v6;
                    *(uint16_u *)(a2 + (v13 << 1)) = v11;
                    *(uint8_t *)(v2 + v13) = v12;
                    v6 = v6 + 1;
                }
                v5 = v5 + 1;
                if (__builtin_expect(!!((uint64_t)v4 == v5), 1)) {
                    return v6;
                }
            }
        }
        v14 = *(ptr_u *)(v3 + 40);
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        v6 = 0;
        for (;;) {
            v17 = v15 + (uint64_t)(uint32_t)*(int16_u *)(v14 + (v16 << 1)) * 6;
            v18 = *(uint16_u *)v17;
            if (v18 != (uint16_t)a3) {
                if (__builtin_expect(!!(a4 == 0), 1)) {
                    v19 = 4;
                    v20 = v18;
                    goto L_b10;
                }
                v21 = 5;
                v19 = 4;
                v20 = v18;
            } else {
                v20 = *(uint16_u *)(v17 + 2);
                if (a4 == 0) {
                    v19 = 5;
                    goto L_b10;
                }
                v21 = 4;
                v19 = 5;
            }
            if ((*(uint8_t *)(v17 + v21) & a4) != 0) {
            L_b10:
                if (__builtin_expect(!!(v1 == 0 || (*(uint8_t *)(v17 + v19) & v1) != 0), 0)) {
                    if ((int32_t)v6 > 31) {
                        return v6;
                    }
                    *(uint16_u *)(a2 + ((int64_t)(int32_t)v6 << 1)) = v20;
                    v6 = v6 + 1;
                }
            }
            v16 = v16 + 1;
            if ((uint64_t)v4 == v16) {
                return v6;
            }
        }
    }
    return 0;
}
