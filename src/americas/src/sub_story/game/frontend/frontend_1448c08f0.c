#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c08f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694280 *sub_1448c08f0(void)
{
    struct class_146694280 *v1;

    v1 = (struct class_146694280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146694280;
    }
    return v1;
}

void sub_1448c0920(uint64_t a1, struct class_146694280 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146694280;
    }
    return;
}
