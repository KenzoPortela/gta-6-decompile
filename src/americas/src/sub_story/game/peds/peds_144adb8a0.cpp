#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adb8a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_140673a00.h"
#include "americas/src/sub_story/game/peds/peds_141038990.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"

struct class_1466d0b10 *class_1466d0b10::ctor(void *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1466d0b10_vtbl *)((void *)&g_1466d0b10));
    sub_140673b10(((char *)((void *)this)) + 80);
    sub_144e774d0(((char *)((void *)this)) + 88, ((void *)(*(uint64_u *)a2)));
    return this;
}
