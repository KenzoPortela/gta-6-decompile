#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b2bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

void sub_1438b2bf0(void *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1438b2bf0_32 *v2;
    void *v7, *v8;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149e24cc0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        v6 = v4 & v5;
        if (v6 == v5) {
            v7 = (void *)v2->f0x0_64;
            if (v7 != NULL) {
                v8 = v7 + v3 * v2->f0x8_32;
                VCALL(v8, 0)(v8, 1, v6); return;
            }
        }
    }
    return;
}
