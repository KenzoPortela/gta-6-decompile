#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f9cc0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct class_146627a50 *sub_1418f9cc0(struct class_146627a50 *a1, uint32_t a2)
{
    ((struct class_146627a50 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168);
    }
    return a1;
}

void class_146627a50::dtor()
{
    this->vt = ((struct class_146627a50_vtbl *)((void *)&g_146627a50));
    sub_144ddb0c0(this->f0x90_16);
    ((struct class_146307460 *)((struct class_146307460 *)this))->dtor(); return;
}
