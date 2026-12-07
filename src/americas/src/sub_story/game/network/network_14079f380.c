#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079f380.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/network/network_14079f3d0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_14516b710.h"

void sub_14079f380(struct s_14079f380_0 *a1, uint32_t a2)
{
    struct s_14516b740_0 *v1;
    struct s_14079f3d0_0 *v2;

    if (__builtin_expect(!!(a1->f0x1a0_32 != a2), 0)) {
        a1->f0x1a0_32 = a2;
    }
    v1 = (struct s_14516b740_0 *)a1->f0x20_64;
    v2 = (struct s_14079f3d0_0 *)sub_141096880(v1, a1->f0x68_32);
    if (v2 == NULL) {
        return;
    }
    sub_14079f3d0(v2, a2); return;
}
