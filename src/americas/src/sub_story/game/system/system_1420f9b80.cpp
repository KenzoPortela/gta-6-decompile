#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420f9b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409c8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141786dd0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"

void class_14662d490::vf33()
{
    void *v1;
    struct s_140835bc0_0 *v2;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_140835bc0_0 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(v1, 45)(v1))), 0x172feb5a);
    if (v2 != NULL) {
        sub_140835bc0(v2);
    }
    ((struct class_1461d9250 *)((struct class_1461d9250 *)((uint64_t)this + 112)))->vf1(); return;
}
