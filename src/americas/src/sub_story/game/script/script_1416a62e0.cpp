#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a62e0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/script/script_1416a6350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463537f0 *sub_1416a62e0(struct class_1463537f0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = ((struct class_1463537f0_vtbl *)((void *)&g_1463537f0));
    a1->f0x11c_32 = 0;
    v1 = a1->f0x120_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    ((struct class_146353160 *)((struct class_146353160 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}
