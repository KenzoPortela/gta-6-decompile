#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81620.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_14540e280.h"

void sub_141f81620(struct s_141f81620_0 *a1, struct s_141f81620_1 *a2)
{
    uint8_t local_28[16];

    a1->f0x38_8 = 0;
    sub_14051b850(a2, local_28);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)local_28;
    sub_14540e280(*(uint32_u *)(a2->f0x1160_64 + 156), a2->f0x11ae_16, local_28);
    a1->f0x8_64 = *(uint64_u *)local_28;
    a1->f0x3c_32 = 0;
    return;
}
