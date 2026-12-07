#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af4e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140af4eb0.h"

void sub_140af4e50(struct s_140af4e50_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    if (a1->f0x138_64 == 0) {
        sub_140af4e90(a1);
        sub_140af4eb0((void *)a1 + 544, __noarg, __noarg, a4);
        a1->f0x4e4_8 = 0;
        a1->f0x4e0_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_140af4e90(struct s_140af4e90_0 *a1)
{
    a1->f0x1e8_32 = 0x1ffff;
    if (a1->f0x218_16 != 0) {
        a1->f0x218_16 = 0;
    }
    return;
}
