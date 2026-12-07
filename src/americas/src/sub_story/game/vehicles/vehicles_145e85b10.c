#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e85b10.h"
#include "americas/src/sub_story/game/weapons/weapons_144941720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a2490 *sub_145e85b10(void)
{
    struct class_1466a2490 *v1;

    v1 = (struct class_1466a2490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1466a2490;
    }
    return v1;
}
