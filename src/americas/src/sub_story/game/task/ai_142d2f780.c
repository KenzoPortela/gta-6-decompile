#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2f780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146375b70 *sub_142d2f780(void)
{
    struct class_146375b70 *v1;

    v1 = (struct class_146375b70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146375b70;
        v1->f0x28_64 = 0;
    }
    return v1;
}

void sub_142d2f7c0(uint64_t a1, struct class_146375b70 *a2)
{
    if (a2 != NULL) {
        a2->f0xc_64 = 0;
        a2->vt = (void *)&g_146375b70;
        a2->f0x28_64 = 0;
    }
    return;
}
