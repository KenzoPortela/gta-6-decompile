#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635bb90 *sub_142ce1a40(void)
{
    struct class_14635bb90 *v1;

    v1 = (struct class_14635bb90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635bb90;
    }
    return v1;
}
