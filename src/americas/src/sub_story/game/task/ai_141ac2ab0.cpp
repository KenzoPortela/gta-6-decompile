#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac2ab0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1453fba30.h"

void class_146509f00::ctor()
{
    struct s_141ac2ab0_32 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_146509f00_vtbl *)((void *)&g_146509f00));
    v1 = (struct s_141ac2ab0_32 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1401086f0(((void *)(v1->f0x18_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    this->f0x44_32 = 0;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    sub_1453fba30(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}
