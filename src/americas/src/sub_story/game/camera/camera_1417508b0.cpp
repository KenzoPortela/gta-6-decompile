#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417508b0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141750880.h"
#include "americas/src/sub_story/game/system/system_1417508f0.h"

struct class_1465b08e0 *class_1465b08e0::ctor(struct class_1466481a0 *a2)
{
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor_2(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b08e0_vtbl *)((void *)&g_1465b08e0));
    this->f0x38_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
