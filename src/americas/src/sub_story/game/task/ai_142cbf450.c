#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbf450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146368750 *sub_142cbf450(void)
{
    struct class_146368750 *v1;

    v1 = (struct class_146368750 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368750;
        v1->f0x10_32 = 0;
    }
    return v1;
}
