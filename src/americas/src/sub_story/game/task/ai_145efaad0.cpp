#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145efaad0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146535150::ctor_3()
{
    uint64_t v1, v2;

    this->f0x84_32 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->vt = ((struct class_146535150_vtbl *)((void *)&g_146535150));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
