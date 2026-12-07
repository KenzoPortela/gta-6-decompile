#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d021a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"

int8_t sub_142d021a0(struct s_142d021a0_0 *a1, struct s_142d021a0_1 *a2)
{
    uint32_t v1, v6, v8, v13;
    uint64_t v2, v7, v11, v14;
    void *v3, *v4, *v5, *v9, *v10, *v12;

    if (a1->f0x0_8 != a2->f0x0_8) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 != a2->f0x1c_32) {
        return 0;
    }
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x20_64;
        v4 = (void *)a2->f0x20_64;
        v2 = (uint64_t)v1 << 2;
        v5 = v3 + v2;
        do {
            v6 = *(uint32_u *)v3;
            v7 = 0;
            while (*(uint32_u *)(v4 + v7) != v6) {
                v7 = v7 + 4;
                if (v2 == v7) {
                    return 0;
                }
            }
            v3 = v3 + 4;
        } while (v3 != v5);
    }
    v8 = a1->f0xc_32;
    if (v8 != a2->f0xc_32) {
        return 0;
    }
    if (v8 == 0) {
        return 1;
    }
    v9 = (void *)a1->f0x10_64;
    v10 = (void *)a2->f0x10_64;
    v11 = (uint64_t)v8 << 2;
    v12 = v9 + v11;
    do {
        v13 = *(uint32_u *)v9;
        v14 = 0;
        while (*(uint32_u *)(v10 + v14) != v13) {
            v14 = v14 + 4;
            if (v11 == v14) {
                return 0;
            }
        }
        v9 = v9 + 4;
    } while (v9 != v12);
    v2 = 0;
    return 1;
}
