#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145798630.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e5550 *sub_145798630(struct class_1466e5550 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = (void *)&g_1466e5550;
    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}
