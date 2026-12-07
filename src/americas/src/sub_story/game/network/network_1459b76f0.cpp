#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b76f0.h"
#include "americas/src/sub_story/game/audio/audio_14460a9c0.h"

void sub_1459b76f0(uint64_t a1, struct class_146644180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146644180 *)(a2))->ctor(); return;
}

struct class_146644180 *class_146644180::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644180_vtbl *)((void *)&g_146644180));
    this->f0x10_32 = 0x3fcccccd;
    return this;
}
