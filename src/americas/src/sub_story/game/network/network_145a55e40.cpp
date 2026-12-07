#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a55e40.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27b10.h"

void sub_145a55e40(uint64_t a1, struct class_146559a00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559a00 *)(a2))->ctor(); return;
}

struct class_146559a00 *class_146559a00::ctor()
{
    this->vt = ((struct class_146559a00_vtbl *)((void *)&g_146559a00));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x3ecccccd3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    this->f0x18_64 = 0x3f8000003f800000;
    this->f0x20_32 = 0x3f800000;
    this->f0x24_8 = 1;
    return this;
}
