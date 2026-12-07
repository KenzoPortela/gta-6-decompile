#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"
#include "americas/src/sub_story/game/audio/audio_140635310.h"

void sub_1406352c0(uint64_t a1, struct class_14652a438 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14652a438 *)(a2))->ctor(); return;
}

struct class_14652a438 *class_14652a438::ctor()
{
    ((struct class_14652a428 *)((struct class_14652a428 *)this))->ctor();
    this->vt = ((struct class_14652a438_vtbl *)((void *)&g_14652a438));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    this->f0x58_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)this)) + 92) = v256(0, 0, 0, 0);
    return this;
}
