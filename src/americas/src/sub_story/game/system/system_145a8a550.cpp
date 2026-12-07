#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145a8a550.h"
#include "americas/src/sub_story/game/physics/physics_144c7d790.h"
#include "americas/src/sub_story/game/physics/physics_144c89860.h"
#include "americas/src/sub_story/game/system/system_145a8a5c0.h"

struct class_1466fff00 *sub_145a8a550(uint64_t a1, void *a2)
{
    struct class_1466fff00 *v1;

    v1 = ((struct class_1466fff00 *)(*(ptr_u *)a2));
    ((struct class_1466fff00 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 192;
    return v1;
}

struct class_1466fff00 *class_1466fff00::ctor(uint64_t a2)
{
    ((struct class_146701cc0 *)((struct class_146701cc0 *)this))->ctor(a2);
    this->vt = ((struct class_1466fff00_vtbl *)((void *)&g_1466fff00));
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 172) = 0;
    this->f0x98_32 = 348;
    return this;
}
