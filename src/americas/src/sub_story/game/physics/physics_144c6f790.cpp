#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c6f790.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/animation/animation_144c6f6d0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146711cb0::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint64_t local_28;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_28);
    if (!(a2->f0x474_f32 * a2->f0x470_f32 >= 0.0f)) {
        return;
    }
    v2 = (void *)local_28;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, 0.0)   == 20) {
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 20) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
            v3 = local_20;
            if (v3 != 0) {
                v4 = ((uint64_t)(sub_140c5d260(((void *)(v3 + 448)))));
                this->f0x98_32 = ((uint32_t)*(uint8_t *)(v4 + 650) << 16) | ((uint32_t)*(uint8_t *)(v4 + 649) << 8) | *(uint8_t *)(v4 + 648) | 0xff000000;
            }
        }
    }
    return;
}
