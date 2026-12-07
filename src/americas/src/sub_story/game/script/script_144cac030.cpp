#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144cac030.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_14314f080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a5e0 *sub_144cac030(void)
{
    struct class_14671a5e0 *v1;

    v1 = (struct class_14671a5e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671a5e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cac060(uint64_t a1, struct class_14671a5e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a5e0 *)(a2))->ctor(); return;
}

struct class_14671a5e0 *class_14671a5e0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a5e0_vtbl *)((void *)&g_14671a5e0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0xffffff00000000;
    return this;
}
