#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422517e0.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"
#include "americas/src/sub_story/game/task/ai_141442050.h"

uint64_t class_146196140::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_146196140_vtbl *)((void *)&g_146196140));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = (uint64_t)&g_146196140;
    } else {
        v2 = VCALL(v1, 4)(v1, 1);
        this->f0x8_64 = 0;
    }
    return v2;
}
