#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9e270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533b00 *sub_143b9e270(void)
{
    struct class_146533b00 *v1;

    v1 = (struct class_146533b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146533b00;
    }
    return v1;
}

void sub_143b9e2a0(uint64_t a1, struct class_146533b00 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146533b00;
    }
    return;
}
