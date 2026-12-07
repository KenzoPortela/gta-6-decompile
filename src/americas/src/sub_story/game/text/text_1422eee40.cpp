#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422eee40.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/text/text_1422eeda0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1466255f0 *class_1466255f0::vf0(uint32_t a2)
{
    this->vt = (void *)&g_1466255f0;
    this->f0x10_64 = (uint64_t)&g_1466255e0;
    sub_144fb0750(this->f0x18_64);
    this->vt = (void *)&g_146209118;
    sub_144faf870(this);
    if (a2 != 0) {
        sub_1400bc0e0(this);
    }
    return this;
}
