#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363c450.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c0780.h"

struct class_1464842f0 *sub_14363c450(void)
{
    struct class_1464842f0 *v1;

    v1 = (struct class_1464842f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        ((struct class_14647f9a0 *)((struct class_14647f9a0 *)v1))->ctor();
        v1->vt = ((struct class_1464842f0_vtbl *)((void *)&g_1464842f0));
    }
    return v1;
}
