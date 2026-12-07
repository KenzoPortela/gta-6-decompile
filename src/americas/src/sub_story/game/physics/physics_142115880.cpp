#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142115880.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"

struct class_14667a2e0 *class_14667a2e0::ctor(void *a2)
{
    this->vt = ((struct class_14667a2e0_vtbl *)((void *)&g_14667a2e0));
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), ((void *)(*(uint64_u *)a2)));
    return this;
}
