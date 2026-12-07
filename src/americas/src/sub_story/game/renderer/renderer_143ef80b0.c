#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ef80b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb6bf0.h"

void sub_143ef80b0(struct s_143ef80b0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
    if (v1 == 1) {
        sub_142bb6bf0(a1); return;
    }
    return;
}
