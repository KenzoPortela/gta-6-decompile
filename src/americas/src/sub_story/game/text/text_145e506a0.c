#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e506a0.h"
#include "americas/src/sub_story/game/peds/peds_1420ed980.h"
#include "americas/src/sub_story/game/weapons/weapons_14442b7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146601310 *sub_145e506a0(void)
{
    struct class_146601310 *v1;

    v1 = (struct class_146601310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146601310;
    }
    return v1;
}
