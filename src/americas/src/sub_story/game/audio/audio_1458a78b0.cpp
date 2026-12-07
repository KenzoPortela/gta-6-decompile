#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a78b0.h"
#include "americas/src/sub_story/game/audio/audio_14461a330.h"
#include "americas/src/sub_story/game/audio/audio_14461a360.h"
#include "americas/src/sub_story/game/audio/audio_1458a78f0.h"

void sub_1458a78b0(uint64_t a1, struct class_146640058 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640058 *)(a2))->ctor(); return;
}

struct class_146640058 *class_146640058::ctor()
{
    ((struct class_146640038 *)((struct class_146640038 *)this))->ctor();
    this->vt = ((struct class_146640058_vtbl *)((void *)&g_146640058));
    this->f0x60_32 = 0xbf800000;
    this->f0x64_8 = 1;
    return this;
}
