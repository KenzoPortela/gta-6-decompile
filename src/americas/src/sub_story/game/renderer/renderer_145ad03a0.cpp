#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad03a0.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b9e900.h"

void sub_145ad03a0(uint64_t a1, struct class_14638b110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b110 *)(a2))->ctor(); return;
}

struct class_14638b110 *class_14638b110::ctor()
{
    v256_t v1;

    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->ctor();
    v1 = *(v256_t *)&g_146168b00;
    this->vt = ((struct class_14638b110_vtbl *)((void *)&g_14638b110));
    this->f0x28_8 = 1;
    this->f0x2c_32 = 0x41100000;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 60) = v1;
    this->f0x5c_32 = 0x3fe00000;
    return this;
}
