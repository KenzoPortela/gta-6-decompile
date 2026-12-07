#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e505d0.h"
#include "americas/src/sub_story/game/peds/peds_1420ed940.h"
#include "americas/src/sub_story/game/animation/animation_14442ad40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146601790 *sub_145e505d0(void)
{
    struct class_146601790 *v1;

    v1 = (struct class_146601790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146601790;
    }
    return v1;
}
