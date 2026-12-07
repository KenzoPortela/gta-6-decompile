#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec220.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/audio/audio_144618e20.h"
#include "americas/src/sub_story/game/audio/audio_1458f7010.h"

void sub_1459ec220(uint64_t a1, struct class_146640680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640680 *)(a2))->ctor(); return;
}

struct class_146640680 *class_146640680::ctor()
{
    ((struct class_1466406a0 *)((struct class_1466406a0 *)this))->ctor();
    this->vt = ((struct class_146640680_vtbl *)((void *)&g_146640680));
    this->f0x40_8 = 0;
    return this;
}
