#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4aed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319950 *sub_142a4aed0(void)
{
    struct class_146319950 *v1;

    v1 = (struct class_146319950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319950;
    }
    return v1;
}

void sub_142a4af00(uint64_t a1, struct class_146319950 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146319950;
    }
    return;
}
