#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e8bd20.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47560.h"

int8_t sub_142e8bd20(struct s_142e8bd20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0x933ccbb) {
        return 0;
    }
    if (v1 != 0x5891fda9) {
        return 1;
    }
    v2 = sub_144dc06c0(a2);
    if ((uint32_t)v2 >= *(uint32_u *)(*(uint64_u *)&g_146dd5860 + 112)) {
        v3 = sub_144f47560(*(uint32_u *)(a1->f0x8_64 + 156));
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}
