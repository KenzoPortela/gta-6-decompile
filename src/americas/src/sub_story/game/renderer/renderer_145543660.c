#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145543660.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"

uint64_t sub_145543660(struct s_145543660_0 *a1, uint32_t a2)
{
    uint16_t v1, v12;
    void *v2, *v13;
    uint64_t v3, v4, v7, v11, v14, v15;
    uint32_t v5, v6, v16, v17;
    bool v8, v18;
    int32_t v9, v10, v19, v20;

    for (;;) {
        v1 = a1->f0x28_16;
        if (v1 == 0) goto continue_1455436a8;
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        v4 = (uint32_t)v1 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = *(uint32_u *)(v2 + ((uint64_t)v5 << 2));
            if (__builtin_expect(!!(v6 == a2), 1)) {
                v7 = v5;
                return *(uint64_u *)(a1->f0x30_64 + (v7 << 3));
            }
            v8 = v6 < a2;
            v9 = v8 ? (uint32_t)v4 : v5 - 1;
            v10 = v8 ? v5 + 1 : (uint32_t)v3;
            v3 = (uint32_t)v10;
            v4 = (uint32_t)v9;
        } while (v10 <= v9);
    continue_1455436a8:
        a1 = (struct s_145543660_0 *)a1->f0x10_64;
        if (a1 == NULL) {
            a1 = *(ptr_u *)&g_14ab83b08;
            if (a1 == NULL) {
                v11 = 0;
                break;
            }
            v12 = a1->f0x28_16;
            if (v12 == 0) {
                v11 = 0;
                break;
            }
            v13 = (void *)a1->f0x20_64;
            v14 = 0;
            v15 = (uint32_t)v12 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(v13 + ((uint64_t)v16 << 2));
                if (v17 == a2) {
                    v7 = v16;
                    return *(uint64_u *)(a1->f0x30_64 + (v7 << 3));
                }
                v18 = v17 < a2;
                v19 = v18 ? (uint32_t)v15 : v16 - 1;
                v20 = v18 ? v16 + 1 : (uint32_t)v14;
                v14 = (uint32_t)v20;
                v15 = (uint32_t)v19;
            } while (v20 <= v19);
            v11 = 0;
            break;
        }
    }
    return v11;
}
