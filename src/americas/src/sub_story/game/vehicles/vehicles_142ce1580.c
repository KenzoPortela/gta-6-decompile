#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635beb0 *sub_142ce1580(void)
{
    struct class_14635beb0 *v1;

    v1 = (struct class_14635beb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635beb0;
    }
    return v1;
}
