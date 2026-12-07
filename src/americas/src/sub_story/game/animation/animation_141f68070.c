#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f68070.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141f68070(struct s_141f68070_0 *a1)
{
    uint64_t rbp;
    uint16_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;
    uint32_t v7;
    uint64_t local_8;

    local_8 = rbp;
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_8 - v2;
    v4 = (void *)(a1->f0x0_64 + 8);
    v5 = 0;
    v6 = v1;
    do {
        if (*(uint16_u *)(v4 + 8) == 0) {
            *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v5 << 3)) = v4;
            v5 = (uint32_t)v5 + 1;
        }
        v4 = v4 + 112;
        v6 = v6 - 1;
    } while (v6 != 0);
    v7 = atomic_add32((uint64_t)&a1->f0x10_32, (uint32_t)v1);
    sub_144da40e0(v3, v5);
    return;
}
