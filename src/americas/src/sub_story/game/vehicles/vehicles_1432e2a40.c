#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e6640 *sub_1432e2a40(void)
{
    struct class_1463e6640 *v1;

    v1 = (struct class_1463e6640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463e6640;
        v1->f0x10_32 = 0;
    }
    return v1;
}
