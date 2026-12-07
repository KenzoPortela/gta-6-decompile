#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e790.h"
#include "americas/src/sub_story/game/renderer/renderer_1432e1830.h"

void sub_145a2e790(uint64_t a1, struct class_1463e0b20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0b20 *)(a2))->ctor(); return;
}

struct class_1463e0b20 *class_1463e0b20::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0b20_vtbl *)((void *)&g_1463e0b20));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    this->f0x30_32 = 0xbf800000;
    return this;
}
