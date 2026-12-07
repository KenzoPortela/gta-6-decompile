#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142646f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146205a70 *sub_142646f70(void)
{
    struct class_146205a70 *v1;

    v1 = (struct class_146205a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146205a70;
        v1->f0x8_32 = 0;
        v1->f0x1c_32 = 0;
    }
    return v1;
}

void sub_142646fa0(uint64_t a1, struct class_146205a70 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146205a70;
        a2->f0x8_32 = 0;
        a2->f0x1c_32 = 0;
    }
    return;
}
