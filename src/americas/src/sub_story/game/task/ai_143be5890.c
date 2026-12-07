#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be5890.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"

void sub_143be5890(struct s_143be5890_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v10;
    void *v2, *v7;
    uint64_t v3, v4, v6, v8, v9;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 24;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + v3 - 4) == a2) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = v3 + 24;
    }
    if ((uint64_t)v2 + (uint64_t)(uint32_t)v4 * 24 + 24 == (uint64_t)v2 + (uint64_t)v1 * 24) {
        v5 = v1;
    } else {
        v6 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            v7 = v2 + v3;
            *(uint32_u *)(v7 - 20) = 0;
            v8 = *(uint64_u *)v7;
            if ((((uint32_t)v8 > 3) | ((uint32_t)(v8 >> 32) == 0)) != 0) {
                v9 = v8;
            } else {
                memcpy(v7 - 16, v7 + 8, (uint64_t)(uint32_t)(v8 >> 32) << 2);
                v9 = *(uint64_u *)v7;
            }
            *(uint64_u *)(v7 - 24) = v9;
            *(uint64_u *)v7 = 3;
            *(uint32_u *)(v7 - 4) = *(uint32_u *)(v7 + 20);
            v3 = v3 + 24;
        } while (v6 != v3);
        v5 = a1->f0x1c_32;
        v2 = (void *)a1->f0x20_64;
    }
    v10 = v5 - 1;
    a1->f0x1c_32 = v10;
    *(uint64_u *)(v2 + (uint64_t)v10 * 24) = 3;
    return;
}
