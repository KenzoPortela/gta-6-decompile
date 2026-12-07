#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e507c0.h"
#include "americas/src/sub_story/game/peds/peds_1420ed9f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14442ba30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146601190 *sub_145e507c0(void)
{
    struct class_146601190 *v1;

    v1 = (struct class_146601190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146601190;
    }
    return v1;
}
