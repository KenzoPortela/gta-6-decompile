#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e4200.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1420e41c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int32_t class_146612770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e4200_32 *v1, *v2;
    uint128_t v3;
    uint32_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_1420e4200_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v4 = this->f0x14_32;
        if (v1->f0x30_8 != 3) {
            local_38 = v3;
            sub_144dc3790(&local_38, local_28);
            v2 = (struct s_1420e4200_32 *)sub_145289370(local_28, v4);
        } else {
            v5 = v1->f0x9c_32;
            local_48 = v3;
            v2 = (struct s_1420e4200_32 *)sub_144f68bd0(&local_48, v5, v4);
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
