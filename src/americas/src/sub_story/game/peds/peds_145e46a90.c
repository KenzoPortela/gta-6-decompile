#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e46a90.h"
#include "americas/src/sub_story/game/animation/animation_1443e4be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146621c70 *sub_145e46a90(void)
{
    struct class_146621c70 *v1;

    v1 = (struct class_146621c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146621c70;
    }
    return v1;
}
