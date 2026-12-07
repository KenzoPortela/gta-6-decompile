#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb2070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633d600 *sub_142bb2070(void)
{
    struct class_14633d600 *v1;

    v1 = (struct class_14633d600 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14633d600;
        v1->f0x8_64 = 0;
    }
    return v1;
}

void sub_142bb20a0(uint64_t a1, struct class_14633d600 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14633d600;
        a2->f0x8_64 = 0;
    }
    return;
}
