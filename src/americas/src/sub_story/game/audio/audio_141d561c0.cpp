#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_143ebf910.h"

struct class_14630bae0 *class_14630bae0::ctor(uint32_t a2)
{
    this->vt = ((struct class_14630bae0_vtbl *)((void *)&g_14630bae0));
    this->f0x8_32 = 0xe3afc5bd;
    this->f0xc_32 = a2;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->sub_143ebf910();
    return this;
}
