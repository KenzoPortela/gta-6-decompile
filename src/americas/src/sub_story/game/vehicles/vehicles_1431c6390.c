#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6390.h"
#include "americas/src/sub_story/game/weapons/weapons_141d463e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d21f0 *sub_1431c6390(void)
{
    struct class_1465d21f0 *v1;

    v1 = (struct class_1465d21f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d21f0;
        sub_141d463e0((void *)v1 + 8);
    }
    return v1;
}
