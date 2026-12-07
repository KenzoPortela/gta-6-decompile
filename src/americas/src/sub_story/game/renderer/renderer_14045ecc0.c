#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"

void *sub_14045ecc0(uint32_t a1, uint32_t a2)
{
    struct s_14045ecc0_32 *v1;
    uint16_t v2, v12;
    void *v3, *v13;
    uint64_t v4, v5, v8, v14, v15;
    uint32_t v6, v7, v16, v17;
    bool v9, v18;
    int32_t v10, v11, v19, v20;

    if ((~a1 & 0x3fffff) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)sub_14003b530(&g_14ab42e88, a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return NULL;
    }
    for (;;) {
        v2 = v1->f0x28_16;
        if (v2 == 0) goto continue_14045ed29;
        v3 = (void *)v1->f0x20_64;
        v4 = (uint32_t)v2 - 1;
        v5 = 0;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = *(uint32_u *)(v3 + ((uint64_t)v6 << 2));
            if (__builtin_expect(!!(v7 == a2), 1)) {
                v8 = v6;
                return *(ptr_u *)(v1->f0x30_64 + (v8 << 3));
            }
            v9 = v7 < a2;
            v10 = v9 ? (uint32_t)v4 : v6 - 1;
            v11 = v9 ? v6 + 1 : (uint32_t)v5;
            v4 = (uint32_t)v10;
            v5 = (uint32_t)v11;
        } while (v11 <= v10);
    continue_14045ed29:
        v1 = (struct s_14045ecc0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            v1 = *(ptr_u *)&g_14ab83b08;
            if (v1 == NULL) break;
            v12 = v1->f0x28_16;
            if (v12 == 0) {
                return NULL;
            }
            v13 = (void *)v1->f0x20_64;
            v14 = (uint32_t)v12 - 1;
            v15 = 0;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(v13 + ((uint64_t)v16 << 2));
                if (v17 == a2) {
                    v8 = v16;
                    return *(ptr_u *)(v1->f0x30_64 + (v8 << 3));
                }
                v18 = v17 < a2;
                v19 = v18 ? (uint32_t)v14 : v16 - 1;
                v20 = v18 ? v16 + 1 : (uint32_t)v15;
                v14 = (uint32_t)v19;
                v15 = (uint32_t)v20;
            } while (v20 <= v19);
            return NULL;
        }
    }
    return NULL;
}
