#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145a17d70.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_14314ef20.h"

void sub_145a17d70(uint64_t a1, struct class_14671a5b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671a5b0 *)(a2))->ctor(); return;
}

struct class_14671a5b0 *class_14671a5b0::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->vt = ((struct class_14671a5b0_vtbl *)((void *)&g_14671a5b0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
