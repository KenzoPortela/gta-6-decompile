#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25ea0.h"
#include "americas/src/sub_story/game/audio/audio_1432c6e00.h"

void sub_145a25ea0(uint64_t a1, struct class_1463e4d20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e4d20 *)(a2))->ctor(); return;
}

struct class_1463e4d20 *class_1463e4d20::ctor()
{
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463e4d20_vtbl *)((void *)&g_1463e4d20));
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f80000000000000;
    return this;
}
