#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145448150.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_1409d5140.h"

void sub_145448150(struct s_145448150_0 *a1)
{
    uint32_t v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    a1->f0x10_64 = (uint64_t)&g_149edd978;
    v1 = *(uint32_u *)&g_149edd980;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_149edd978;
        v5 = 0;
        for (;;) {
            v3 = *(uint64_u *)(v4 + (v5 << 3));
            if (v3 != 0) break;
            v5 = v5 + 1;
            if ((uint64_t)v1 == v5) {
                v2 = v1;
                v3 = 0;
                goto L_b6;
            }
        }
        v2 = v5;
    }
L_b6:
    a1->f0x0_32 = v2;
    a1->f0x8_64 = v3;
    return;
}
