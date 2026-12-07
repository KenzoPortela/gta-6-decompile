#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4a6a0.h"
#include "americas/src/sub_story/game/network/network_1420e2b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146616050 *sub_145e4a6a0(void)
{
    struct class_146616050 *v1;

    v1 = (struct class_146616050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146616050;
    }
    return v1;
}
