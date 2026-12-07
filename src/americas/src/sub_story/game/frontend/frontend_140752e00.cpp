#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140752e00.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/camera/camera_140188170.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/scene/scene_14534b5a0.h"

struct class_146536e00 *sub_140752e00(struct class_146536e00 *a1, uint32_t a2)
{
    ((struct class_146536e00 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

void class_146536e00::dtor()
{
    this->vt = ((struct class_146536e00_vtbl *)((void *)&g_146536e00));
    if ((uint8_t)sub_144d9db40(((void *)(this->f0x38_64))) != 0 || (this->f0x48_32 & 5) != 0) {
        sub_140629cf0(this);
    }
    this->vt = ((struct class_146536e00_vtbl *)((void *)&g_146712d60));
    this->f0x20_64 = (uint64_t)&g_146712db0;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)this)) + 32)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 56)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}
