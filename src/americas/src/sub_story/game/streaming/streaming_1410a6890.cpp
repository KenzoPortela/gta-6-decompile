#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a6890.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/system/system_14087d530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

struct class_146706dd0 *class_146706dd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

void class_146706dd0::dtor()
{
    this->vt = ((struct class_146706dd0_vtbl *)((void *)&g_146706dd0));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 376)));
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)this + 248)))->dtor();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)this + 184)))->dtor_7();
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 168)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
