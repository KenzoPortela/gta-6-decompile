#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b71a0.h"
#include "americas/src/sub_story/game/audio/audio_1443e3fe0.h"

void sub_1459b71a0(uint64_t a1, struct class_1465ff8d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ff8d0 *)(a2))->ctor(); return;
}

struct class_1465ff8d0 *class_1465ff8d0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff8d0_vtbl *)((void *)&g_1465ff8d0));
    this->f0x10_32 = 0;
    return this;
}
