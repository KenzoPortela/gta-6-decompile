#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435ba30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ead20 *sub_145e0d920(void)
{
    struct class_1465ead20 *v1;

    v1 = (struct class_1465ead20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465ead20;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
