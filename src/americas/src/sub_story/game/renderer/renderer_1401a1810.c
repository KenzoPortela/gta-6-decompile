#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"

void *sub_1401a1810(uint32_t a1)
{
    struct s_1401a1810_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v23, v24, v26, v27, v32;
    void *v3, *v4, *v10, *v11, *v19, *v20, *v25, *v28, *v29;
    uint64_t v5, v6, v12, v13, v21, v22, v30, v31;
    struct s_1401a1810_33 *v8;
    uint32_t v9, v18;
    struct s_1401a1810_34 *v17;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a922fc0;
    if (v1 != NULL) {
        if (__builtin_expect(!!(v1->f0x20_8 != 1 || v1->f0x21_8 == 1), 1)) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_1401a18ca;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v3 + v6);
                v8 = v4 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
                v6 = v6 + 4;
                if (v5 == v6) goto L_1401a18ca;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_1401a18ca;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                v8 = v11 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_1401a18ca;
            }
        }
        if (v8 != NULL) {
            return (void *)v8->f0x28_64;
        }
    }
L_1401a18ca:
    v17 = *(ptr_u *)&g_148568318;
    if (v17 == NULL) {
        return NULL;
    }
    if (v17->f0x20_8 == 1 && v17->f0x21_8 != 1) {
        v18 = v17->f0x14_32 - 1;
        if (v18 < 0) {
            return NULL;
        }
        v19 = (void *)v17->f0x18_64;
        v20 = *(ptr_u *)&g_14ab83ec0;
        v21 = 0;
        v22 = (uint32_t)v18;
        do {
            v23 = (uint32_t)(v21 + v22) >> 1;
            v24 = *(uint32_u *)(v19 + ((uint64_t)v23 << 2));
            v25 = v20 + v24;
            v26 = *(uint32_u *)((v24 != 0 ? (uint64_t)v25 : (uint64_t)v24) + 32);
            if (v26 == a1) {
                return v25;
            }
            if (v26 > a1) {
                v22 = v23 - 1;
            } else {
                v21 = v23 + 1;
            }
        } while ((int32_t)v21 <= (int32_t)v22);
        return NULL;
    }
    v27 = v17->f0x14_32;
    if (v27 != 0) {
        v28 = (void *)v17->f0x18_64;
        v29 = *(ptr_u *)&g_14ab83ec0;
        v30 = (uint64_t)v27 << 2;
        v31 = 0;
        do {
            v32 = *(uint32_u *)(v28 + v31);
            v25 = v29 + v32;
            if (*(uint32_u *)((v32 != 0 ? (uint64_t)v25 : (uint64_t)v32) + 32) == a1) {
                return v25;
            }
            v31 = v31 + 4;
        } while (v30 != v31);
    }
    return NULL;
}
