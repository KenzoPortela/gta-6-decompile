#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1459c2a10.h"
#include "americas/src/sub_story/game/weapons/weapons_141a18210.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_1459c2a10(uint64_t a1, struct class_1463e3a60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3a60 *)(a2))->ctor(); return;
}

struct class_1463e3a60 *class_1463e3a60::ctor()
{
    this->vt = ((struct class_1463e3a60_vtbl *)((void *)&g_1463e3a60));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
