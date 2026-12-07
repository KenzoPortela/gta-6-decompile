#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b7420.h"
#include "americas/src/sub_story/game/audio/audio_142103030.h"

void sub_1459b7420(uint64_t a1, struct class_146645260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645260 *)(a2))->ctor(); return;
}

struct class_146645260 *class_146645260::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146645260_vtbl *)((void *)&g_146645260));
    this->f0x10_32 = 0x3db2b884;
    return this;
}
