#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d376d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146373d70 *sub_142d376d0(void)
{
    struct class_146373d70 *v1;

    v1 = (struct class_146373d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = (void *)&g_146373d70;
    }
    return v1;
}

void sub_142d37700(uint64_t a1, struct class_146373d70 *a2)
{
    if (a2 != NULL) {
        a2->f0xc_64 = 0;
        a2->vt = (void *)&g_146373d70;
    }
    return;
}
