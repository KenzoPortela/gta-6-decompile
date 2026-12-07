#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488d0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/renderer/renderer_141788d70.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"

void class_1466841e0::vf22(struct s_14488d0e0_1 *a2)
{
    uint64_t r8;
    uint128_t v1;
    void *v2;

    ((struct class_146687200 *)((struct class_146687200 *)this))->vf22(__noarg, r8, (uint64_t)(&v1));
    this->f0x214_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 512) = v_eq32x4(v1, v1);
    this->f0x1f4_32 = 0;
    if (a2 != NULL && a2->f0x324_32 != -1) {
        sub_1424435b0();
        v2 = ((char *)((void *)this)) + 320;
        this->f0x108_64 = 0;
        sub_1400fd6e0(((struct s_1400716e0_0 *)(v2)));
        this->f0x134_32 = 0;
        sub_140522430(((struct s_1400716e0_0 *)(v2)));
        this->f0x1f0_32 = a2->f0x32c_32;
    }
    return;
}
