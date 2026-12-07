#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ea50.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93ac0.h"

void sub_145a2ea50(uint64_t a1, struct class_1465cc560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cc560 *)(a2))->ctor(); return;
}

struct class_1465cc560 *class_1465cc560::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cc560_vtbl *)((void *)&g_1465cc560));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3e8000003e4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3d4ccccd00000000;
    this->f0x20_8 = 0;
    this->f0x24_32 = 0x3e800000;
    return this;
}
