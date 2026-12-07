#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ff66f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int8_t sub_144ff66f0(struct s_144ff66f0_0 *a1)
{
    return sub_144ff6700(a1->f0x9c_32);
}

int8_t sub_144ff6700(uint32_t a1)
{
    uint8_t v1;
    struct s_144ff6700_32 *v2;

    if ((a1 & 0x3e0000) != 0x80000 || *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 12) << 1)) == 0xffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe040;
        v1 = v2->f0xc0_64 != 0;
    }
    return v1;
}
