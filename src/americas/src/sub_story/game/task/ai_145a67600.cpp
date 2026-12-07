#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67600.h"
#include "americas/src/sub_story/game/task/ai_144ca2b40.h"

void sub_145a67600(uint64_t a1, struct class_146719d90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719d90 *)(a2))->ctor(); return;
}

struct class_146719d90 *class_146719d90::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146719d90_vtbl *)((void *)&g_146719d90));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0x43480000;
    *(uint64_u *)(((char *)((void *)this)) + 68) = 0;
    return this;
}
