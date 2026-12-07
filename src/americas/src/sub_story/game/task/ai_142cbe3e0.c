#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbe3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146368cd0 *sub_142cbe3e0(void)
{
    struct class_146368cd0 *v1;

    v1 = (struct class_146368cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146368cd0;
        v1->f0xc_32 = 0;
    }
    return v1;
}
