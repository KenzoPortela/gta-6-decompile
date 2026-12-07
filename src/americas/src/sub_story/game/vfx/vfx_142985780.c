#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985780.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142985780(void)
{
    uint64_t v1;
    struct s_142985780_32 *v2;

    v1 = *(uint64_u *)&g_148758420;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_148758428;
    if (v2 == NULL) {
        return;
    }
    sub_1401086f0(v2->f0x50_64);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 112); return;
}
