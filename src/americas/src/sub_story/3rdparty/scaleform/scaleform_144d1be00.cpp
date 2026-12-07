#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1be00.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/network/network_141a2f3d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void class_1467287d0::vf12(struct s_14041fc70_0 *a2, void *a3, struct s_1401a0620_0 *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_144d1be00_33 *v2;

    v1 = a6;
    if (*(uint32_u *)a3 == 1) {
        v2 = (struct s_144d1be00_33 *)sub_1453f0c50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(this->f0x28_64 + 152))), a4->f0x0_32, ((void *)(a4->f0x10_64)));
        if (v2->f0x90_32 == 17 && (v2->f0x88_8 & 0x20) == 0) {
            sub_145490090(a2, ((struct s_140d5fa90_0 *)(a4))); return;
        }
    }
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->vf12(a2, a3, a4, 0, v1);
    return;
}
