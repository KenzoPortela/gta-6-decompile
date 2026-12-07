#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca3300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671e320 *sub_144ca3300(void)
{
    struct class_14671e320 *v1;

    v1 = (struct class_14671e320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
        v1->vt = (void *)&g_14671e320;
    }
    return v1;
}
