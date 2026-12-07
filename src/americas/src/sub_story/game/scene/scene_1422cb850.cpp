#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cb850.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15260.h"
#include "americas/src/sub_story/game/network/network_142261560.h"
#include "americas/src/sub_story/game/scene/scene_1422cb7a0.h"
#include "americas/src/sub_story/game/control/control_1423334b0.h"
#include "americas/src/sub_story/game/scene/scene_14235b6c0.h"
#include "americas/src/sub_story/game/scene/scene_14235b6d0.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

void class_14619d780::vf4(struct s_1422cb850_1 *a2)
{
    uint32_t v1;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[4];

    VCALL(a2, 1)(a2, &local_30);
    sub_142261640(&local_34);
    v1 = local_30;
    if (v1 != local_34) {
        sub_1422616f0(&local_38);
        if (v1 != local_38) {
            sub_141b15260(local_2c);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_2c)   != 0) {
                sub_1422cb910(((struct class_1461b96a0 *)(this->f0x28_64)), a2);
            }
        } else {
            sub_14235b6d0(((struct class_1461b9460 *)(a2->f0x8_64)));
        }
    } else {
        sub_14235b6c0(((struct class_1461b9460 *)(a2->f0x8_64)), this);
    }
    return;
}

void class_14619d780::vf5()
{
    sub_14583f2f0(((struct s_141b151d0_0 *)(this->f0x18_64))); return;
}

void class_14619d780::vf6()
{
    sub_142a53bd0(((struct s_141b151d0_0 *)(this->f0x18_64))); return;
}

void sub_1422cb910(struct class_1461b96a0 *a1, struct s_142333570_1 *a2)
{
    ((struct class_1461b96a0 *)(a1))->vf19(a2); return;
}
