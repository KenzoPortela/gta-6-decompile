#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141613ab0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14631d270::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14631d270_vtbl *)((void *)&g_14631d270));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 416)));
    if (this->f0x162_16 != 0) {
        v1 = this->f0x158_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146307460 *)((struct class_146307460 *)this))->dtor(); return;
}
