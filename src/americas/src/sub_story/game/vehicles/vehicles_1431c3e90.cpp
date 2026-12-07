#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c3e90.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c16610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7c70 *sub_1431c3e90(void)
{
    struct class_1463d7c70 *v1;

    v1 = (struct class_1463d7c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(448, 8);
    if (v1 != NULL) {
        ((struct class_1463d5c40 *)((struct class_1463d5c40 *)v1))->ctor();
        v1->vt = ((struct class_1463d7c70_vtbl *)((void *)&g_1463d7c70));
    }
    return v1;
}
