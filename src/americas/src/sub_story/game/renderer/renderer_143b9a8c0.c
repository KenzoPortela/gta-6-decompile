#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534b30 *sub_143b9a8c0(void)
{
    struct class_146534b30 *v1;

    v1 = (struct class_146534b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146534b30;
    }
    return v1;
}

void sub_143b9a8f0(uint64_t a1, struct class_146534b30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146534b30;
    }
    return;
}
