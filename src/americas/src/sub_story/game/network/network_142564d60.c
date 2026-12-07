#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142564d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413457d0.h"

void sub_142564d60(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_142564d60_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            sub_141345970(v3, sub_140081790(v3->f0x28_32));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
