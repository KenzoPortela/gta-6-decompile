#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbd350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463695f0 *sub_142cbd350(void)
{
    struct class_1463695f0 *v1;

    v1 = (struct class_1463695f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463695f0;
    }
    return v1;
}

void sub_142cbd380(uint64_t a1, struct class_1463695f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1463695f0;
    }
    return;
}
