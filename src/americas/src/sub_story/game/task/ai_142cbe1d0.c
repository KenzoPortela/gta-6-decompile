#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbe1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146368ee0 *sub_142cbe1d0(void)
{
    struct class_146368ee0 *v1;

    v1 = (struct class_146368ee0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368ee0;
        v1->f0x10_32 = 0;
    }
    return v1;
}
