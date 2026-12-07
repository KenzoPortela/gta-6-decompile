#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82070.h"
#include "americas/src/sub_story/game/text/text_1432c2950.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a82070(uint64_t a1, struct class_1463e5aa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5aa0 *)(a2))->ctor(); return;
}

struct class_1463e5aa0 *class_1463e5aa0::ctor()
{
    this->vt = ((struct class_1463e5aa0_vtbl *)((void *)&g_1463e5aa0));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0x3e4ccccd;
    this->f0x1c_32 = 0x3ecccccd;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}
