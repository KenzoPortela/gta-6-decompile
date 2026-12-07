#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fda820.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1416a3280.h"

int32_t sub_141fda820(struct s_141fda820_0 *a1, uint32_t a2)
{
    uint32_t v1;

    a1->f0xb08_32 = (a1->f0xb08_32 & 0xfffff0ff) | ((a2 & 0xf) << 8);
    v1 = a1->f0x10_32;
    if (!((v1 >> 9) & 1)) {
        a1->f0x10_32 = v1 | 0x200;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 9);
        }
    }
    return sub_1416a3780(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1704), a1);
}
