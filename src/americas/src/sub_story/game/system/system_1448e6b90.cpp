#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448e6b90.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_140b0aec0.h"

struct class_146699ce0 *class_146699ce0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 160);
    }
    return this;
}
