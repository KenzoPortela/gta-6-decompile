#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400fda80.h"
#include "americas/src/sub_story/game/renderer/renderer_14497d2b0.h"

uint64_t sub_1400fda80(struct s_1400fda80_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v6, *v20;
    uint32_t v3, v4, v7, v9, v10, v11, v12, v14, v15, v17, v19, v22, v23;
    struct s_1400fda80_32 *v5;
    uint64_t v8;
    int32_t v13, v16;
    int64_t v18, v21;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = *(uint32_u *)a3;
    if (v4 >= a4) {
        return v4;
    }
    v5 = (struct s_1400fda80_32 *)a1->f0x1b0_64;
    v6 = (void *)v5 + 16;
    v7 = v3;
    v8 = v4;
    for (;;) {
        if (*(uint32_u *)v2 >= v7) break;
        v9 = v5->f0x64_32;
        v10 = a4 - (uint32_t)v8;
        v11 = a1->f0x12c_32 - v9;
        v12 = v11 >= v10 ? v10 : v11;
        VCALL(&a1->f0x1c8_64, 1)(a1, a2 + ((uint64_t)(uint32_t)v8 << 3), v6, v9, v12);
        *(uint32_u *)a3 = *(uint32_u *)a3 + v12;
        v13 = v5->f0x64_32 + v12;
        v5->f0x64_32 = v13;
        v14 = v5->f0x60_32;
        v15 = v14 - v12;
        v5->f0x60_32 = v15;
        v16 = a1->f0x12c_32;
        if (v14 == v12 && v13 < v16) {
            if ((int32_t)a1->f0x4c_32 < 1) {
                v17 = v16;
            } else {
                v18 = 0;
                do {
                    sub_14497d680(*(uint64_u *)((void *)v5 + (v18 << 3) + 16), a1->f0x30_32, v5->f0x64_32, a1->f0x12c_32);
                    v18 = v18 + 1;
                } while (v18 < (int32_t)a1->f0x4c_32);
                v17 = a1->f0x12c_32;
            }
            v5->f0x64_32 = v17;
        } else if (v13 != v16) {
            v19 = v15;
            goto L_b6;
        }
        VCALL(&a1->f0x1d0_64, 1)(a1, v6, 0, v1, *(uint32_u *)v2);
        v5->f0x64_32 = 0;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        v19 = v5->f0x60_32;
    L_b6:
        if (v19 != 0 || *(uint32_u *)v2 >= v7) goto continue_1400fdb5c;
        if ((int32_t)a1->f0x4c_32 >= 1) {
            v20 = (void *)(a1->f0x58_64 + 28);
            v21 = 0;
            do {
                v22 = *(uint32_u *)(v20 - 16);
                sub_14497d680(*(uint64_u *)(v1 + (v21 << 3)), *(uint32_u *)v20 << 3, v22 * *(uint32_u *)v2, v22 * v7);
                v21 = v21 + 1;
                v20 = v20 + 96;
            } while (v21 < (int32_t)a1->f0x4c_32);
        }
        *(uint32_u *)v2 = v7;
        return (uint64_t)v2;
    continue_1400fdb5c:
        v23 = *(uint32_u *)a3;
        if (v23 >= a4) {
            v8 = v23;
            break;
        }
        v7 = v7;
        v8 = v23;
    }
    return v8;
}
