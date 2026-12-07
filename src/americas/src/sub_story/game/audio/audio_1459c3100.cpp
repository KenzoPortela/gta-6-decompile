#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c3100.h"
#include "americas/src/sub_story/game/text/text_14432d260.h"

void sub_1459c3100(uint64_t a1, struct class_1465c4e20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4e20 *)(a2))->ctor(); return;
}

struct class_1465c4e20 *class_1465c4e20::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c4e20_vtbl *)((void *)&g_1465c4e20));
    this->f0x10_64 = 0;
    return this;
}
