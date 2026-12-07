#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a24e00.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"

void sub_145a24e00(uint64_t a1, struct class_146396670 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146396670 *)(a2))->ctor(); return;
}

struct class_146396670 *class_146396670::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146396670_vtbl *)((void *)&g_146396670));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    return this;
}
