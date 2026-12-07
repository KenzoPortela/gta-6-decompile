#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ed00e0.h"

int32_t sub_145ed00e0(struct s_145ed00e0_0 *a1)
{
    uint16_t v1, v7, v13;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18;
    uint64_t v3, v9, v15;
    int32_t v5, v11, v17, v19;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            v5 = *(uint32_u *)v4;
            v6 = v4 + 4;
            if (__builtin_expect(!!(*(int32_u *)v6 < v5), 0)) {
                *(uint32_u *)v6 = v5;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v7 = a1->f0x20_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x18_64;
        v9 = 0;
        do {
            v10 = v8 + (v9 << 3);
            v11 = *(uint32_u *)v10;
            v12 = v10 + 4;
            if (__builtin_expect(!!(*(int32_u *)v12 < v11), 0)) {
                *(uint32_u *)v12 = v11;
            }
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    v13 = a1->f0x30_16;
    if (v13 != 0) {
        v14 = (void *)a1->f0x28_64;
        v15 = 0;
        do {
            v16 = v14 + (v15 << 3);
            v17 = *(uint32_u *)v16;
            v18 = v16 + 4;
            if (__builtin_expect(!!(*(int32_u *)v18 < v17), 0)) {
                *(uint32_u *)v18 = v17;
            }
            v15 = v15 + 1;
        } while (v13 != v15);
    }
    v19 = a1->f0x38_32;
    if ((int32_t)a1->f0x3c_32 < v19) {
        a1->f0x3c_32 = v19;
    }
    return v19;
}
