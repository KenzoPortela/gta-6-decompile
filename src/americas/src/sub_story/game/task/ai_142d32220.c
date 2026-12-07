#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d32220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146375030 *sub_142d32220(void)
{
    struct class_146375030 *v1;

    v1 = (struct class_146375030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146375030;
    }
    return v1;
}
