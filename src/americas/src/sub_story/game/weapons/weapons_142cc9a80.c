#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc9a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146363e70 *sub_142cc9a80(void)
{
    struct class_146363e70 *v1;

    v1 = (struct class_146363e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146363e70;
    }
    return v1;
}

void sub_142cc9ab0(uint64_t a1, struct class_146363e70 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146363e70;
    }
    return;
}
