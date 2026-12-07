#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce6b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635a450 *sub_142ce6b30(void)
{
    struct class_14635a450 *v1;

    v1 = (struct class_14635a450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635a450;
    }
    return v1;
}

void sub_142ce6b60(uint64_t a1, struct class_14635a450 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635a450;
    }
    return;
}
