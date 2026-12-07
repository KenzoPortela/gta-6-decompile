#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

int32_t sub_14546d4f0(struct class_146721410 *a1)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14abbd3e9 != 1) {
        v1 = 0;
    } else if (a1->f0x45c_16 == 0xffff || a1->f0x45e_16 == 0xffff) {
        v1 = 0;
    } else {
        v1 = a1->f0x460_16 != 0xffff;
    }
    return v1;
}
