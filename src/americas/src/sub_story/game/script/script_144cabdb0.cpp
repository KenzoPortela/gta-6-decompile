#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cabdb0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_14314f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671da70 *sub_144cabdb0(void)
{
    struct class_14671da70 *v1;

    v1 = (struct class_14671da70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14671da70_vtbl *)((void *)&g_14671da70));
        v1->f0x18_64 = 0;
    }
    return v1;
}

void sub_144cabdf0(uint64_t a1, struct class_14671da70 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_14671da70_vtbl *)((void *)&g_14671da70));
        a2->f0x18_64 = 0;
    }
    return;
}
