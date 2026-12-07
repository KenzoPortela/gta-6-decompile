#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cc9580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146364130 *sub_142cc9580(void)
{
    struct class_146364130 *v1;

    v1 = (struct class_146364130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146364130;
        v1->f0x10_32 = 0;
    }
    return v1;
}
