#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c31c0.h"
#include "americas/src/sub_story/game/script/script_1443fb830.h"

void sub_1459c31c0(uint64_t a1, struct class_1465fd000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fd000 *)(a2))->ctor(); return;
}

struct class_1465fd000 *class_1465fd000::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fd000_vtbl *)((void *)&g_1465fd000));
    this->f0x10_64 = 0;
    return this;
}
