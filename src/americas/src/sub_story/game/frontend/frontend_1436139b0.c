#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1436139b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478fc0 *sub_1436139b0(void)
{
    struct class_146478fc0 *v1;

    v1 = (struct class_146478fc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146478fc0;
    }
    return v1;
}

void sub_1436139e0(uint64_t a1, struct class_146478fc0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146478fc0;
    }
    return;
}
