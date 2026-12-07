#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a55b00.h"
#include "americas/src/sub_story/game/weapons/weapons_1432dfed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a55b00(uint64_t a1, struct class_1463e12d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e12d0 *)(a2))->ctor(); return;
}

struct class_1463e12d0 *class_1463e12d0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e12d0_vtbl *)((void *)&g_1463e12d0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0x40a0000040400000;
    this->f0x38_16 = 0;
    return this;
}
