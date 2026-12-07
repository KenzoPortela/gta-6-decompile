#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14007a940.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

struct class_14667af70 *class_14667af70::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_14667af70_vtbl *)((void *)&g_14667af70));
    if (!(this->f0x2c_f32 >= 0.0f)) {
        this->f0x2c_32 = 0x3d23d70a;
    }
    return this;
}
