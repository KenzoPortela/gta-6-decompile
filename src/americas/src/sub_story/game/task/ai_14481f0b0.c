#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14481f0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146680800 *sub_14481f0b0(void)
{
    struct class_146680800 *v1;

    v1 = (struct class_146680800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146680800;
    }
    return v1;
}

void sub_14481f0e0(uint64_t a1, struct class_146680800 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146680800;
    }
    return;
}
