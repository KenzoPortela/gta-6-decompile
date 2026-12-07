#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142006cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_142006cc0(struct s_142006cc0_0 *a1)
{
    struct s_142006cc0_34 *v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_148011521 == 1 && a1->f0x42ef_8 == 1 && *(uint64_u *)(a1->f0x158_64 + 112) != 0), 0)) {
        v1 = (struct s_142006cc0_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v1->f0x18_32 == 0) {
            return v1->f0x14_32 == 0;
        }
    }
    return 0;
}
