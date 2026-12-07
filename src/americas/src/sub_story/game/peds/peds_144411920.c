#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144411920.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9cd30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660dc70 *sub_144411920(void)
{
    struct class_14660dc70 *v1;

    v1 = (struct class_14660dc70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660dc70;
        v1->f0x10_32 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
