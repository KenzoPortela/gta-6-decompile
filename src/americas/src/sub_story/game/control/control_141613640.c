#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141613640.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"

void sub_141613640(uint64_t a1, struct s_141613650_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141613650(a2); return;
}

struct s_141613650_0 *sub_141613650(struct s_141613650_0 *a1)
{
    a1->f0x0_64 = 0x40a0000000000000;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_64 = 0x3f8000003f800000;
    sub_140e067c0((void *)a1 + 32);
    return a1;
}
