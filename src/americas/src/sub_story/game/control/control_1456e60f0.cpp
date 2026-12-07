#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1456e60f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

struct class_146401620 *class_146401620::ctor(struct class_146401200 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_16 = 0;
    this->f0x12_8 = 0;
    this->vt = ((struct class_146401620_vtbl *)((void *)&g_146401620));
    this->f0x18_16 = 0xfe03;
    this->f0x1a_8 = 0;
    return this;
}
