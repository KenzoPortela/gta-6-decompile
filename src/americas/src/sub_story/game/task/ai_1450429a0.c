#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450429a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14018a480.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

uint64_t sub_1450429a0(uint32_t a1, struct s_144f64640_0 *a2, uint32_t a3, void *a4)
{
    uint64_t r11;
    uint64_t v1;

    v1 = *(uint64_u *)(g_146724f58 + ((uint64_t)a1 << 3));
    if (v1 == (uint64_t)sub_1450429f0) {
        return sub_1450429f0(240, __noarg, a4);
    }
    if (v1 != (uint64_t)sub_14018a480) {
        __indirect_jump(v1,   v1,   a2,   a3,   a4,   a4,   g_146724f58,   r11);
    }
    return sub_14018a480(a2, a3, a4);
}

uint128_t sub_1450429f0(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint64_u *)a3 = 0;
    *(uint64_u *)(a3 + 8) = 0x3f80000000000000;
    *(uint128_t *)(a3 + 16) = 0;
    return 0;
}
