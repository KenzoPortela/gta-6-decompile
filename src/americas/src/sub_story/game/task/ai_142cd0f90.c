#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd0f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146360dc0 *sub_142cd0f90(void)
{
    struct class_146360dc0 *v1;

    v1 = (struct class_146360dc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146360dc0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_142cd0fc0(uint64_t a1, struct class_146360dc0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146360dc0;
        a2->f0x10_32 = 0;
    }
    return;
}
