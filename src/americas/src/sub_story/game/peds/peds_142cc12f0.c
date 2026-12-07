#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc12f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146367960 *sub_142cc12f0(void)
{
    struct class_146367960 *v1;

    v1 = (struct class_146367960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146367960;
    }
    return v1;
}

void sub_142cc1320(uint64_t a1, struct class_146367960 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146367960;
    }
    return;
}
