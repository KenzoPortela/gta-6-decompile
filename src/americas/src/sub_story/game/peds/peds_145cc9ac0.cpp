#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc9ac0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/text/text_14451bcd0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146250e80 *class_146250e80::ctor(uint32_t a2)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 483;
    this->vt = ((struct class_146250e80_vtbl *)((void *)&g_146250e80));
    this->f0xa8_32 = a2;
    return this;
}
