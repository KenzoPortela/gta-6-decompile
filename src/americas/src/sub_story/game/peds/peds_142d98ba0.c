#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98ba0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"

void sub_142d98ba0(struct s_142d98ba0_0 *a1, void *a2)
{
    struct s_14167eb70_0 *v1;

    v1 = (struct s_14167eb70_0 *)sub_14154dce0(a1->f0x128_32);
    if (v1 == NULL) {
        return;
    }
    sub_1424d1670(v1, a2, a1->f0x8_64 & 0xfffffffffffffff0); return;
}
