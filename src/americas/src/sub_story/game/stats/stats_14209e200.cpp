#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14209e200.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_146209118 *class_146209118::ctor_12()
{
    this->ctor_14();
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    if (this->f0x18_16 < 103) {
        __trap("bp");
    }
    return this;
}
