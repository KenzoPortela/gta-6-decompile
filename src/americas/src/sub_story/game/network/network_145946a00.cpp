#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946a00.h"
#include "americas/src/sub_story/game/physics/physics_141c6e730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a070 *sub_145946a00(void)
{
    struct class_14647a070 *v1;

    v1 = (struct class_14647a070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1464854c0 *)((struct class_1464854c0 *)v1))->ctor();
        v1->vt = ((struct class_14647a070_vtbl *)((void *)&g_14647a070));
    }
    return v1;
}
