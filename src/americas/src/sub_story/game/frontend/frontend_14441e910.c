#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e910.h"
#include "americas/src/sub_story/game/network/network_1420e97c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146607f10 *sub_14441e910(void)
{
    struct class_146607f10 *v1;

    v1 = (struct class_146607f10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146607f10;
    }
    return v1;
}
