#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14635ed70 *sub_142cd7cf0(void)
{
    struct class_14635ed70 *v1;

    v1 = (struct class_14635ed70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635ed70;
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142cd7d20(uint64_t a1, struct class_14635ed70 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635ed70;
        a2->f0x8_32 = 0;
    }
    return;
}
