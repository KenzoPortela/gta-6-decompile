#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc7b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146364bb0 *sub_142cc7b00(void)
{
    struct class_146364bb0 *v1;

    v1 = (struct class_146364bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146364bb0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
