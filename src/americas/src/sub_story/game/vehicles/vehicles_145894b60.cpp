#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894b60.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143606520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a010 *sub_145894b60(void)
{
    struct class_14647a010 *v1;

    v1 = (struct class_14647a010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        ((struct class_1464856f0 *)((struct class_1464856f0 *)v1))->ctor();
        v1->vt = ((struct class_14647a010_vtbl *)((void *)&g_14647a010));
    }
    return v1;
}
