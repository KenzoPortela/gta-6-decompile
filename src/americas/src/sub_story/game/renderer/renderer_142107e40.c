#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142107e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b85e0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142107e40(struct s_142107e40_0 *a1, struct s_142107e40_1 *a2)
{
    void *v1, *v2, *v3, *v5, *v18, *v19, *v21;
    int32_t v4, v20;
    uint32_t v6, v7, v10, v11, v12, v14, v17, v23;
    struct s_1450caf90_0 *v8, *v9, *v13;
    uint64_t v15, v16;
    struct s_1450cb0e0_0 *v22;

    v1 = (void *)a1 + 8;
    v2 = (void *)a1 + ((uint64_t)(a1->f0x4_32 - 1) << 4);
    v3 = v2 + 8;
    if (v3 != a2) {
        a2->f0x0_32 = *(uint32_u *)v3;
        v4 = a2->f0x4_32;
        v5 = v2 + 12;
        v6 = *(uint32_u *)v5 & 0x7fffffff;
        v7 = ((uint32_t)v4 & 0x80000000) | v6;
        a2->f0x4_32 = v7;
        if (*(int32_u *)v5 < 0) {
            v8 = *(ptr_u *)(v2 + 16);
            v9 = (struct s_1450caf90_0 *)a2->f0x8_64;
            if (v4 > -1 || v9 != v8) {
                if (v4 < 0) {
                    if (v9 == NULL) {
                        v10 = v6;
                    } else {
                        sub_1450cb0e0(v9, (void *)a2 + 8);
                        v10 = a2->f0x4_32 & 0x7fffffff;
                    }
                    a2->f0x4_32 = v10;
                    v11 = v10;
                } else {
                    v11 = v7;
                }
                a2->f0x8_64 = (uint64_t)v8;
                if (v8 == NULL) {
                    a2->f0x4_32 = v11 | 0x80000000;
                } else {
                    sub_1450caf90(v8, (void *)a2 + 8);
                    v12 = a2->f0x4_32;
                    a2->f0x4_32 = v12 | 0x80000000;
                }
            }
        } else if (v4 < 0) {
            v13 = (struct s_1450caf90_0 *)a2->f0x8_64;
            if (v13 != NULL) {
                sub_1450cb0e0(v13, (void *)a2 + 8);
                v14 = a2->f0x4_32 & 0x7fffffff;
            } else {
                v14 = v6;
            }
            a2->f0x8_64 = 0;
            a2->f0x4_32 = v14;
            v15 = *(uint64_u *)(v2 + 16);
            a2->f0x8_64 = v15;
        } else {
            v16 = *(uint64_u *)(v2 + 16);
            if (a2->f0x8_64 != v16) {
                a2->f0x8_64 = v16;
            }
        }
    }
    v17 = a1->f0x4_32 - 1;
    a1->f0x4_32 = v17;
    v18 = v1 + ((uint64_t)v17 << 4);
    v19 = v18 + 4;
    v20 = *(uint32_u *)v19;
    if (v20 < 0) {
        v21 = v18 + 8;
        v22 = *(ptr_u *)v21;
        if (v22 == NULL) {
            v23 = v20;
        } else {
            sub_1450cb0e0(v22, v21);
            v23 = *(uint32_u *)v19;
        }
        *(uint64_u *)v21 = 0;
        *(uint32_u *)v19 = v23 & 0x7fffffff;
    }
    return;
}
