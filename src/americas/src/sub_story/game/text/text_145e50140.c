#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e50140.h"
#include "americas/src/sub_story/game/peds/peds_1420ecd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146602750 *sub_145e50140(void)
{
    struct class_146602750 *v1;

    v1 = (struct class_146602750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146602750;
        v1->f0x10_32 = 0;
    }
    return v1;
}
