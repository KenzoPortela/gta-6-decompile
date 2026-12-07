#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cdab50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635db60 *sub_142cdab50(void)
{
    struct class_14635db60 *v1;

    v1 = (struct class_14635db60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635db60;
    }
    return v1;
}

void sub_142cdab80(uint64_t a1, struct class_14635db60 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635db60;
    }
    return;
}
