#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144caba90.h"
#include "americas/src/sub_story/game/script/script_14196bbf0.h"
#include "americas/src/sub_story/game/animation/animation_14314edd0.h"

struct class_14671a580 *class_14671a580::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14671a580_vtbl *)((void *)&g_14671a580));
    return this;
}
