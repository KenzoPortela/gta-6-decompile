#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"

int8_t sub_14553f3e0(struct s_14553f3e0_0 *a1, void *a2)
{
    uint128_t local_28;

    sub_14051b850(a1, &local_28);
    *(uint128_t *)a2 = local_28;
    return (a1->f0x1194_8 & 0x40) >> 6;
}
