#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d65350.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f8f0.h"

void *sub_141d65350(struct s_141d65350_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14588f8f0)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    v5 = v4 + ((uint64_t)(uint32_t)v3 << 4);
    if (v4 != NULL) {
        *(uint128_u *)v5 = 0;
    }
    return v5;
}
