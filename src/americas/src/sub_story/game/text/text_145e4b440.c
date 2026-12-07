#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e4b440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144fc2960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1466137f0 *sub_145e4b440(void)
{
    struct class_1466137f0 *v1;

    v1 = (struct class_1466137f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1466137f0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
