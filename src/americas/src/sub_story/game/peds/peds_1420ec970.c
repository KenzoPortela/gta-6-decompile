#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ec970.h"
#include "americas/src/sub_story/game/peds/peds_1404b8000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146602e70 *sub_1420ec970(void)
{
    struct class_146602e70 *v1;

    v1 = (struct class_146602e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146602e70;
    }
    return v1;
}
