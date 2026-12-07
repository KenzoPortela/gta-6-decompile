#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c4660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d7c30 *sub_1431c4660(void)
{
    struct class_1463d7c30 *v1;

    v1 = (struct class_1463d7c30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463d7c30;
        sub_1405d1570((void *)v1 + 8);
    }
    return v1;
}
