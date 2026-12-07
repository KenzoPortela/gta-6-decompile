#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17a00.h"
#include "americas/src/sub_story/game/weapons/weapons_1446044a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a17a00(uint64_t a1, struct class_146645af0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645af0 *)(a2))->ctor(); return;
}

struct class_146645af0 *class_146645af0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146645af0_vtbl *)((void *)&g_146645af0));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    return this;
}
