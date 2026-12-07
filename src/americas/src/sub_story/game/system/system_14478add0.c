#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14478add0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146679d60 *sub_14478add0(void)
{
    struct class_146679d60 *v1;

    v1 = (struct class_146679d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146679d60;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}

void sub_14478ae00(uint64_t a1, struct class_146679d60 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146679d60;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
