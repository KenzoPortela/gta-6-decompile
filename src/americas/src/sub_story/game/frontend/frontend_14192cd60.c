#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14192cd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_14192cd60(struct s_14192cd60_0 *a1, struct s_145224ba0_1 *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    struct s_14192cd60_32 *v4;

    v1 = (void *)a1 + 16;
    if ((uint8_t)sub_145311e80(v1) == 0) {
        sub_145224ba0(v1, a2, 0); return;
    }
    v2 = a1->f0x38_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            if (__builtin_expect(!!(v7 != (uint64_t)a2), 1)) {
                sub_145224ba0(v1, a2, 0); return;
            }
            return;
        }
    }
    v7 = 0;
    if (v7 == (uint64_t)a2) {
        return;
    }
    sub_145224ba0(v1, a2, 0); return;
}
