#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2a90.h"
#include "americas/src/sub_story/game/audio/audio_1413504d0.h"

void sub_1459c2a90(uint64_t a1, struct class_1463e10a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e10a0 *)(a2))->ctor(); return;
}

struct class_1463e10a0 *class_1463e10a0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e10a0_vtbl *)((void *)&g_1463e10a0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
