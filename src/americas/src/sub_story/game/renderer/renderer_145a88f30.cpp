#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88f30.h"
#include "americas/src/sub_story/game/peds/peds_1432d61d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a88f30(uint64_t a1, struct class_1463e2bb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e2bb0 *)(a2))->ctor(); return;
}

struct class_1463e2bb0 *class_1463e2bb0::ctor()
{
    this->vt = ((struct class_1463e2bb0_vtbl *)((void *)&g_1463e2bb0));
    this->f0x8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    this->f0x20_64 = 0x3f8000003f800000;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}
