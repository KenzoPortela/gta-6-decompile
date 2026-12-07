#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145217f80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/renderer/renderer_1452179d0.h"

void sub_145217f80(struct s_145217f80_0 *a1, struct s_145217f80_1 *a2)
{
    uint32_t v1, v10, v20;
    void *v2, *v3, *v6, *v7, *v12, *v15, *v16;
    uint64_t v4, v5, v13, v14;
    float v8, v17;
    int32_t v9, v19;
    struct s_145217f80_32 *v11;
    bool v18;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (void *)a2 + 84;
        v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v5 = 0;
        do {
            v6 = v2 + v5;
            v7 = v6 + 4;
            sub_1452179d0(*(uint32_u *)v6, *(uint32_u *)v7, v3);
            v8 = *(float_u *)v7;
            if (v8 != 1.0f) goto continue_b4;
            v9 = a2->f0x50_32;
            if (v9 != 20) {
                v10 = *(uint32_u *)v6;
                a2->f0x50_32 = v9 + 1;
                *(uint32_u *)((void *)a2 + ((int64_t)v9 << 2)) = v10;
            }
        continue_b4:
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    v11 = (struct s_145217f80_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return;
    }
    if (v11->f0x40_8 == 0) {
        return;
    }
    v12 = (void *)a2 + 84;
    v13 = 76;
    v14 = 0;
    do {
        v15 = (void *)v11 + v13;
        sub_1452179d0(*(uint32_u *)(v15 - 8), *(uint32_u *)v15, v12);
        v11 = (struct s_145217f80_32 *)a1->f0x10_64;
        v16 = (void *)v11 + v13;
        v17 = *(float_u *)v16;
        v18 = f32_unordered(v17, 1.0f);
        if (f32_lessgreater(v17, 1.0f) || v18) goto continue_b16;
        v19 = a2->f0x50_32;
        if (v19 != 20) {
            v20 = *(uint32_u *)(v16 - 8);
            a2->f0x50_32 = v19 + 1;
            *(uint32_u *)((void *)a2 + ((int64_t)v19 << 2)) = v20;
        }
    continue_b16:
        v14 = v14 + 1;
        v13 = v13 + 12;
    } while (v14 < v11->f0x40_8);
    return;
}
