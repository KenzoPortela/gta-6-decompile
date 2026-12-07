#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adb8e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_141038990.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1466d0b10 *class_1466d0b10::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1466d0b10;
    sub_144fb0750(this->f0x58_64);
    this->vt = (void *)&g_146209118;
    sub_144faf870(this);
    if (a2 != 0) {
        sub_1400bc0e0(this);
    }
    return this;
}
