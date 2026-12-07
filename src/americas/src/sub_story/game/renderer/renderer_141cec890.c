#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_141cec890(struct s_141cec890_0 *a1, struct s_141cec890_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v4, v5, v6, v12, v14, v19, v20, v22;
    int8_t v2;
    struct s_141cec890_32 *v3;
    uint32_t v7, v8, v9, v13, v15, v16, v17, v18, v21, v23, v24, v25, v26, v29;
    void *v10, *v11, *v27, *v28;

    a2->f0x4_32 = 0;
    v1 = sub_144eb37f0(a1);
    v2 = a1->f0x2_8;
    if (__builtin_expect(!!(v2 < 0), 1)) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (uint64_t)(uint8_t)v2 + 1;
    if (a3 != 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)((void *)a1 + (v5 << 2) + 68);
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v3->f0x30_32) != 0) goto continue_b10;
            if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
            v10 = (void *)v3->f0x0_64;
            if (v10 == NULL) goto continue_b10;
            v11 = v10 + v8 * v3->f0x8_32;
            v12 = sub_144e238f0(*(uint32_u *)(v11 + 156));
            if ((((uint64_t)v11 == v1) & a4) == 0 && (uint8_t)v12 == 0) {
                v13 = v6 + 1;
                a2->f0x4_32 = v13;
                *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v6 << 3) + 8) = v11;
                v6 = v13;
            }
        continue_b10:
            v5 = v5 + 1;
            if (__builtin_expect(!!(v4 == v5), 1)) {
                return;
            }
        }
    }
    if (a4 == 0) {
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = *(uint32_u *)((void *)a1 + (v14 << 2) + 68);
            if (v16 != 0x1ffff) {
                v17 = v16 & 0x1ffff;
                v18 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v3->f0x30_32) == 0 && (v18 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                    v19 = v3->f0x0_64;
                    if (v19 != 0) {
                        v20 = v19 + v17 * v3->f0x8_32;
                        v21 = v15 + 1;
                        a2->f0x4_32 = v21;
                        *(uint64_u *)((void *)a2 + ((uint64_t)v15 << 3) + 8) = v20;
                        v15 = v21;
                    }
                }
            }
            v14 = v14 + 1;
            if (__builtin_expect(!!(v4 == v14), 1)) {
                return;
            }
        }
    } else {
        v22 = 0;
        v23 = 0;
    }
    for (;;) {
        v24 = *(uint32_u *)((void *)a1 + (v22 << 2) + 68);
        if (v24 != 0x1ffff) {
            v25 = v24 & 0x1ffff;
            v26 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v3->f0x30_32) == 0 && (v26 & 0x7fe0000) == (v24 & 0xfffe0000)) {
                v27 = (void *)v3->f0x0_64;
                if (v27 != NULL) {
                    v28 = v27 + v25 * v3->f0x8_32;
                    if ((uint64_t)v28 != v1) {
                        v29 = v23 + 1;
                        a2->f0x4_32 = v29;
                        *(ptr_u *)((void *)a2 + ((uint64_t)v23 << 3) + 8) = v28;
                        v23 = v29;
                    }
                }
            }
        }
        v22 = v22 + 1;
        if (v4 == v22) break;
    }
    return;
}
