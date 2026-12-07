#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145869250.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acefe0.h"
#include "americas/src/sub_story/game/scene/scene_1456eadc0.h"
#include "americas/src/sub_story/game/audio/audio_145bb6960.h"

void class_146683090::vf4()
{
    struct s_145869250_32 *v1;

    v1 = (struct s_145869250_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x18_8 != 1) {
        v1->f0xcc_32 = 0x1ffff;
        v1->f0xe8_32 = 0;
        sub_145bb6960(*(uint32_u *)(this->f0x10_64 + 244), 1, *(uint32_u *)(this->f0x8_64 + 16));
    } else {
        sub_141acefe0(((struct class_146683730 *)(&g_14a9ecd60)), v1);
    }
    this->f0x10_64 = 0;
    return;
}
