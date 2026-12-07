#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb24a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633d4b0 *sub_142bb24a0(void)
{
    struct class_14633d4b0 *v1;

    v1 = (struct class_14633d4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->vt = (void *)&g_14633d4b0;
    }
    return v1;
}

void sub_142bb24d0(uint64_t a1, struct class_14633d4b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->vt = (void *)&g_14633d4b0;
    }
    return;
}
