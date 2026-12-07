#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144caa960.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_143152ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671ddb0 *sub_144caa960(void)
{
    struct class_14671ddb0 *v1;

    v1 = (struct class_14671ddb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->vt = ((struct class_14671ddb0_vtbl *)((void *)&g_14671ddb0));
        v1->f0x10_64 = (uint64_t)&g_146720420;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_144caa9b0(uint64_t a1, struct class_14671ddb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)a2))->ctor();
        a2->vt = ((struct class_14671ddb0_vtbl *)((void *)&g_14671ddb0));
        a2->f0x10_64 = (uint64_t)&g_146720420;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14671ddb0 *class_14671ddb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671ddb0_vtbl *)((void *)&g_14671ddb0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
