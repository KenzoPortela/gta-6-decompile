#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e740.h"
#include "americas/src/sub_story/game/text/text_144604710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a3e740(uint64_t a1, struct class_146645a10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645a10 *)(a2))->ctor(); return;
}

struct class_146645a10 *class_146645a10::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645a10_vtbl *)((void *)&g_146645a10));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x58_64 = 0;
    return this;
}
