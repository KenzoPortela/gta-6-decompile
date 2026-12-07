#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a2260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14582edd0.h"

void sub_1456a2260(struct s_1456a2260_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    sub_14582ee50(a1->f0xb0_64, a1->f0xb8_64, __noarg, a4);
    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x70_64;
    if (v2 == 0) {
        ((fn_t)v1)(a1, a2); return;
    }
    ((fn_t)v1)(v2, a1, a2); return;
}
