#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e32e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145812900.h"

struct class_14655b9d0 *sub_143e32e50(void)
{
    struct class_14655b9d0 *v1;

    v1 = (struct class_14655b9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465585d8 *)((struct class_1465585d8 *)v1))->ctor();
        v1->vt = ((struct class_14655b9d0_vtbl *)((void *)&g_14655b9d0));
    }
    return v1;
}
