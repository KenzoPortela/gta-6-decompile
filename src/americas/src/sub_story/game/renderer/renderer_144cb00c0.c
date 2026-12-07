#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb00c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146720728 *sub_144cb00c0(void)
{
    struct class_146720728 *v1;

    v1 = (struct class_146720728 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_146720728;
    }
    return v1;
}

void sub_144cb00f0(uint64_t a1, struct class_146720728 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->vt = (void *)&g_146720728;
    }
    return;
}
