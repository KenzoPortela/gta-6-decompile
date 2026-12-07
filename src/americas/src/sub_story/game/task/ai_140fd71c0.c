#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fd71c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void *sub_140fd71c0(struct s_140fd71c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbe024) << 1)) != 0xffff), 0)) {
        v2 = *(ptr_u *)&g_14abbe040;
        if (*(uint64_u *)v2 != 0) {
            return v2;
        }
    }
    v3 = *(ptr_u *)*(uint64_u *)&g_14abbe018;
    return VCALL(v3, 1)(v3, a1, v1, 0);
}
