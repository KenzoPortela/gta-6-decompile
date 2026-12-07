#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435b990.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14669d598 *sub_14435b990(void)
{
    struct class_14669d598 *v1;

    v1 = (struct class_14669d598 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669d598;
        v1->f0x8_64 = 0;
    }
    return v1;
}
