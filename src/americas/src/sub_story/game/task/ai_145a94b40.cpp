#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a94b40.h"
#include "americas/src/sub_story/game/task/ai_1432de490.h"

void sub_145a94b40(uint64_t a1, struct class_1463e1b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1b60 *)(a2))->ctor(); return;
}

struct class_1463e1b60 *class_1463e1b60::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1b60_vtbl *)((void *)&g_1463e1b60));
    this->f0x10_64 = 0x300000000;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_32 = 0;
    this->f0x3c_64 = 0x3f8000003f800000;
    this->f0x44_8 = 1;
    return this;
}
