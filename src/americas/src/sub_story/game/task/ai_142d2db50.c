#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2db50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146375df0 *sub_142d2db50(void)
{
    struct class_146375df0 *v1;

    v1 = (struct class_146375df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146375df0;
    }
    return v1;
}

void sub_142d2db80(uint64_t a1, struct class_146375df0 *a2)
{
    if (a2 != NULL) {
        a2->f0xc_64 = 0;
        a2->vt = (void *)&g_146375df0;
    }
    return;
}
