#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ff73c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"

int8_t sub_144ff73c0(struct s_144ff73c0_0 *a1)
{
    return sub_144ff73d0(a1->f0x9c_32);
}

int8_t sub_144ff73d0(uint32_t a1)
{
    uint8_t v1;
    struct s_144ff73d0_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x80000 || *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 21) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe040;
        v1 = v2->f0x150_64 != 0;
    }
    return v1;
}
