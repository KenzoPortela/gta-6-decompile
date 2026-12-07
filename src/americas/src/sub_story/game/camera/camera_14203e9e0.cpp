#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203e9e0.h"
#include "americas/src/sub_story/game/scene/scene_1400702f0.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"

void class_14647b780::vf4(uint64_t a2, uint64_t a3)
{
    struct s_14203e9e0_32 *v1;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    v1 = (struct s_14203e9e0_32 *)this->f0x28_64;
    if (v1 != NULL) {
        if (this->f0x8_64 != 0) {
            sub_144ed01b0(v1->f0x8_8, ((void *)(v1->f0x10_64)), this); return;
        }
    }
    return;
}
