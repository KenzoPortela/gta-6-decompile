#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc7730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146364f20 *sub_142cc7730(void)
{
    struct class_146364f20 *v1;

    v1 = (struct class_146364f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146364f20;
    }
    return v1;
}

void sub_142cc7760(uint64_t a1, struct class_146364f20 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146364f20;
    }
    return;
}
