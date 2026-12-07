#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ccd980.h"
#include "americas/src/sub_story/game/peds/peds_14143a7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146362a20 *sub_142ccd980(void)
{
    struct class_146362a20 *v1;

    v1 = (struct class_146362a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146362a20;
        v1->f0x8_32 = 0;
    }
    return v1;
}
