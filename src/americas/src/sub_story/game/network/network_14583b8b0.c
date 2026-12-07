#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583b8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111f970.h"
#include "americas/src/sub_story/game/physics/physics_1432c69b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e61b0 *sub_14583b8b0(struct class_1463e61b0 *a1, uint64_t a2)
{
    uint64_t v1;

    a1->vt = (void *)&g_1463e61b0;
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}
