#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146d9d0.h"

void sub_14146d9d0(uint64_t a1, struct class_14637fea8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637fea8 *)(a2))->ctor(); return;
}

struct class_14637fea8 *class_14637fea8::ctor()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14637fea8_vtbl *)((void *)&g_14637fea8));
    this->f0x30_64 = 0;
    return this;
}
