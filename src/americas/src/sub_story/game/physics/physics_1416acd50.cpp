#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416acd50.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671dde8 *class_14671dde8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14671dde8_vtbl *)((void *)&g_14671dde8));
    sub_140c41f70(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 96)));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
