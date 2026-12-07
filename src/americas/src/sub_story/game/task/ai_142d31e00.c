#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d31e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146375170 *sub_142d31e00(void)
{
    struct class_146375170 *v1;

    v1 = (struct class_146375170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146375170;
    }
    return v1;
}
