#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b810.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"

void class_146481530::vf4(struct s_140003fc0_0 *a2)
{
    struct s_14203b810_32 *v1, *v2;

    v1 = (struct s_14203b810_32 *)this->f0xc8_64;
    sub_1408e3980(((struct class_1464801c0 *)(this)), v1->f0x1c_32, ((void *)(v1->f0x20_64)), a2);
    v2 = (struct s_14203b810_32 *)this->f0xc8_64;
    sub_1408e1b00(this, v2->f0x8c_32, ((void *)(v2->f0x90_64)));
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0xc8_64 + 56))); return;
}
