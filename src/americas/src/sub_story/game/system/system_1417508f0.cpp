#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1417508f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/camera/camera_14080a710.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"

struct class_1465b0700 *class_1465b0700::ctor_2(struct s_140f31930_1 *a2)
{
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1465b0700_vtbl *)((void *)&g_1465b0700));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 34) = 0;
    return this;
}
