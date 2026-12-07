#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6df90.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/script/script_1408a95a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_1466790a0 *class_1466790a0::deleting_dtor(uint32_t a2)
{
    this->f0x30_64 = 17;
    ((struct class_146675860 *)((struct class_146675860 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
