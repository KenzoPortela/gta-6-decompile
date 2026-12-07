#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd6620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635f9d0 *sub_142cd6620(void)
{
    struct class_14635f9d0 *v1;

    v1 = (struct class_14635f9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635f9d0;
        v1->f0x14_64 = 0;
    }
    return v1;
}
