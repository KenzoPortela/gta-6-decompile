#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946a40.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a040 *sub_145946a40(void)
{
    struct class_14647a040 *v1;

    v1 = (struct class_14647a040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(184, 8);
    if (v1 != NULL) {
        ((struct class_1464856a0 *)((struct class_1464856a0 *)v1))->ctor();
        v1->vt = ((struct class_14647a040_vtbl *)((void *)&g_14647a040));
    }
    return v1;
}
