#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143506db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641a870 *sub_143506db0(void)
{
    struct class_14641a870 *v1;

    v1 = (struct class_14641a870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14641a870;
        v1->f0x8_64 = 0xffffffff00000000;
    }
    return v1;
}

void sub_143506df0(uint64_t a1, struct class_14641a870 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14641a870;
        a2->f0x8_64 = 0xffffffff00000000;
    }
    return;
}
