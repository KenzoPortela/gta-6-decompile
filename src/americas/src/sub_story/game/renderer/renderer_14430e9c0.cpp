#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd010.h"

struct class_1465d3c30 *sub_14430e9c0(void)
{
    struct class_1465d3c30 *v1;

    v1 = (struct class_1465d3c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14647d050 *)((struct class_14647d050 *)v1))->ctor();
        v1->vt = ((struct class_1465d3c30_vtbl *)((void *)&g_1465d3c30));
        v1->f0x48_32 = 0;
    }
    return v1;
}
