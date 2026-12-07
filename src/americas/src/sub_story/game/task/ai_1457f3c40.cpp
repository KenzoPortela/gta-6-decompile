#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f3c40.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_141d02240.h"

void class_1465b5a10::vf0()
{
    uint8_t v1, v2;

    v1 = this->f0x30_8;
    ((struct class_146719cd0 *)((struct class_146719cd0 *)this))->vf0();
    v2 = this->f0x30_8;
    if (v2 != v1) {
        ((fn_t)this->f0x88_64)(((uint64_t)this + 71) & 0xfffffffffffffff0, v2); return;
    }
    return;
}
