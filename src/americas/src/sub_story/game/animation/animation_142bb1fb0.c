#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb1fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633d660 *sub_142bb1fb0(void)
{
    struct class_14633d660 *v1;

    v1 = (struct class_14633d660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14633d660;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}

void sub_142bb1fe0(uint64_t a1, struct class_14633d660 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14633d660;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
