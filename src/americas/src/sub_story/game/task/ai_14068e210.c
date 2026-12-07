#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14068e210.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

uint64_t sub_14068e210(struct s_14068e210_0 *a1)
{
    uint32_t v1;

    if (*(uint32_u *)&g_1474f7468 < 2) {
        v1 = 0;
    } else {
        v1 = a1->f0xe0_32;
    }
    a1->f0xe4_32 = v1;
    return sub_14042d000(a1);
}
