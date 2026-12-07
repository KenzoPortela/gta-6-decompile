#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f657f0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"

void sub_141f657f0(struct s_141f657f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a1->f0xc_32 > a2) {
        v1 = (uint64_t)a2 << 6;
        sub_14079e350(a1->f0x10_64 + v1, a3);
        v2 = a1->f0x10_64 + v1 + 61;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    }
    return;
}
