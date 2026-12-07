#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

void *sub_14523b630(uint32_t a1)
{
    uint16_t v1;
    struct s_14523b630_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) == 0x80000), 0)) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 9) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbe040;
            return (void *)(v1 * v2->f0x98_64 + v2->f0x90_64);
        }
    }
    return NULL;
}
