#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449500a0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"

uint64_t sub_1449500a0(uint64_t a1, struct s_1449500a0_1 *a2)
{
    struct s_1449500a0_32 *v1;
    uint32_t v2;

    a2->f0x30_64 = (uint64_t)&g_14669b8d0;
    v1 = (struct s_1449500a0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            return VCALL(v1, 0)(v1, 1);
        }
    }
    return (uint64_t)&g_14669b8d0;
}
