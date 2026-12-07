#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720808 *sub_144cae570(void)
{
    struct class_146720808 *v1;

    v1 = (struct class_146720808 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146720808;
    }
    return v1;
}

void sub_144cae5a0(uint64_t a1, struct class_146720808 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146720808;
    }
    return;
}
