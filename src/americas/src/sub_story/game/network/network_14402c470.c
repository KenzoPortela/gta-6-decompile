#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402c470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146598740 *sub_14402c470(void)
{
    struct class_146598740 *v1;

    v1 = (struct class_146598740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146598740;
    }
    return v1;
}

void sub_14402c4a0(uint64_t a1, struct class_146598740 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146598740;
    }
    return;
}
