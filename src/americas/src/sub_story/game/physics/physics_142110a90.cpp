#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142110a90.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141044f70.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146679130 *class_146679130::deleting_dtor(uint32_t a2)
{
    this->f0x30_64 = 20;
    ((struct class_146675860 *)((struct class_146675860 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
