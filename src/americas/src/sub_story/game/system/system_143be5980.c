#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143be5980.h"
#include "americas/src/sub_story/game/task/ai_143bde540.h"

void sub_143be5980(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)&g_1492a7ffc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        (void)(atomic_xchg32((uint64_t)&g_1492a7ffc, 0));
        return;
    }
    v2 = (uint64_t)v1 * 168;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(g_1492a80a0 + v3);
        if (v4 != 0) {
            ((fn_t)v4)((v3 + (uint64_t)&g_1492a800f) & 0xfffffffffffffff0);
        }
        v3 = v3 + 168;
        if (v2 == v3) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_1492a7ffc, 0));
    return;
}
