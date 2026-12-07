#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccd9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146362970 *sub_142ccd9f0(void)
{
    struct class_146362970 *v1;

    v1 = (struct class_146362970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146362970;
    }
    return v1;
}
