#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143505c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641aa10 *sub_143505c00(void)
{
    struct class_14641aa10 *v1;

    v1 = (struct class_14641aa10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_14641aa10;
    }
    return v1;
}

void sub_143505c40(uint64_t a1, struct class_14641aa10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0xffffffff00000000;
        a2->vt = (void *)&g_14641aa10;
    }
    return;
}
