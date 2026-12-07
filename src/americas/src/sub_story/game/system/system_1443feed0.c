#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443feed0.h"
#include "americas/src/sub_story/game/system/system_141457b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146616a70 *sub_1443feed0(void)
{
    struct class_146616a70 *v1;

    v1 = (struct class_146616a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146616a70;
    }
    return v1;
}
