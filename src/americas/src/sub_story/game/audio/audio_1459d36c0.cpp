#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d36c0.h"
#include "americas/src/sub_story/game/peds/peds_1431c1610.h"

void sub_1459d36c0(uint64_t a1, struct class_1463d6250 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d6250 *)(a2))->ctor(); return;
}

struct class_1463d6250 *class_1463d6250::ctor()
{
    this->vt = ((struct class_1463d6250_vtbl *)((void *)&g_1463d6250));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x4120000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x4120000040a00000;
    this->f0x18_32 = 0;
    return this;
}
