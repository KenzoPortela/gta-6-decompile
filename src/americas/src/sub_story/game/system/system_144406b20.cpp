#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144406b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/renderer/renderer_142977730.h"
#include "americas/src/sub_story/game/system/system_144406ab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146612a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144406b20_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144406b20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
        if (v2 != 0) {
            v3 = ((uint64_t)(sub_140aa1550(v1->f0x9c_32)));
            if (v3 != 0) {
                v4 = (void *)(v3 + 32);
                local_38 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_38, local_28);
                v5 = sub_142977730(((struct s_14003eee0_32 *)(v4)), local_28);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
