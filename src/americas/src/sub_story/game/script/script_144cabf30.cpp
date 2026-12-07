#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cabf30.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_14314f430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671da40 *sub_144cabf30(void)
{
    struct class_14671da40 *v1;

    v1 = (struct class_14671da40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->vt = ((struct class_14671da40_vtbl *)((void *)&g_14671da40));
    }
    return v1;
}

void sub_144cabf70(uint64_t a1, struct class_14671da40 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        a2->vt = ((struct class_14671da40_vtbl *)((void *)&g_14671da40));
    }
    return;
}
