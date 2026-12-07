#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d312d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146375530 *sub_142d312d0(void)
{
    struct class_146375530 *v1;

    v1 = (struct class_146375530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146375530;
    }
    return v1;
}
