#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e4b380.h"
#include "americas/src/sub_story/game/system/system_1420e3750.h"
#include "americas/src/sub_story/game/renderer/renderer_144404580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146613d30 *sub_145e4b380(void)
{
    struct class_146613d30 *v1;

    v1 = (struct class_146613d30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146613d30;
    }
    return v1;
}
