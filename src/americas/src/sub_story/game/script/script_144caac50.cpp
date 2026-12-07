#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144caac50.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_14314fbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a910 *sub_144caac50(void)
{
    struct class_14671a910 *v1;

    v1 = (struct class_14671a910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14671a910 *)(v1))->ctor();
    }
    return v1;
}

void sub_144caac80(uint64_t a1, struct class_14671a910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a910 *)(a2))->ctor(); return;
}

struct class_14671a910 *class_14671a910::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671a910_vtbl *)((void *)&g_14671a910));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}
