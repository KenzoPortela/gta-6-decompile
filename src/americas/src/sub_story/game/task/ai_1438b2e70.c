#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b2e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1424dac40.h"

void sub_1438b2e70(uint32_t a1, void *a2)
{
    struct s_1438b2e70_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = a1 & 0x1ffff;
    v1 = *(ptr_u *)&g_149e24cc0;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff) {
        v4 = v1->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                sub_1424dac40(*(uint64_u *)(v5 + v2 * v1->f0x8_32 + 72), a2); return;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}
