#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f669d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *sub_140f669d0(struct s_140f669d0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!((a1->f0xb0_8 & 0x10) == 0), 0)) {
        return NULL;
    }
    v1 = sub_140f66a30(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return (void *)(v1 + 16);
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        if (sub_144e8f430(v2 + 16, *(uint32_u *)&g_14999ee14) != 0) {
            v3 = a1->f0x28_64;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                return (void *)(v3 + 2064);
            }
        }
    }
    return NULL;
}

uint64_t sub_140f66a30(uint32_t a1)
{
    uint16_t v1;
    struct s_140f66a30_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 27) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe040;
            return v1 * v2->f0x1b8_64 + v2->f0x1b0_64;
        }
    }
    return 0;
}
