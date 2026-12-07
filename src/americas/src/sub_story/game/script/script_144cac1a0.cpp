#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac1a0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_14314ed70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671d9b0 *sub_144cac1a0(void)
{
    struct class_14671d9b0 *v1;

    v1 = (struct class_14671d9b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671d9b0_vtbl *)((void *)&g_14671d9b0));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144cac1e0(uint64_t a1, struct class_14671d9b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->vt = ((struct class_14671d9b0_vtbl *)((void *)&g_14671d9b0));
        a2->f0x10_32 = 0;
    }
    return;
}
