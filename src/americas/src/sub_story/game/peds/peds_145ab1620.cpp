#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab1620.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/camera/camera_14178ad10.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"

void sub_145ab1620(uint64_t a1, struct class_14638b170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b170 *)(a2))->ctor(); return;
}

struct class_14638b170 *class_14638b170::ctor()
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->ctor();
    this->vt = ((struct class_14638b170_vtbl *)((void *)&g_14638b170));
    this->f0x28_16 = 257;
    this->f0x2a_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x40a000003f000000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f0000003f000000;
    this->f0x40_64 = 0x4080000041f00000;
    this->f0x48_32 = 0x40866666;
    return this;
}
