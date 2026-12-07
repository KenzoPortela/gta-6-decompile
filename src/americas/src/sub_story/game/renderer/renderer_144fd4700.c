#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t sub_144fd4700(struct s_144fd4700_0 *a1)
{
    return sub_144fd4710(a1->f0x9c_32);
}

int8_t sub_144fd4710(uint32_t a1)
{
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x80000 || *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe040;
        v1 = *(uint64_u *)v2 != 0;
    }
    return v1;
}
