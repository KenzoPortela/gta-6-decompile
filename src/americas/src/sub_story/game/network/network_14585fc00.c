#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585fc00.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"

int8_t sub_14585fc00(struct class_146698380 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x2a8_32 != 1 && a1->f0x708_32 != 1 && a1->f0xb68_32 != 1) {
        v1 = a1->f0xfc8_32 == 1;
    }
    return v1;
}
