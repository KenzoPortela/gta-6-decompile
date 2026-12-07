#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420587e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142058930.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cbc90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t class_146509f00::vf11(struct s_140506590_37 *a2)
{
    struct s_140b89dc0_32 *v1;
    uint32_t v2;
    struct s_140b89dc0_33 *v3;
    struct s_140b89dc0_34 *v4;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (struct s_140b89dc0_32 *)this->f0x38_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140b89dc0_33 *)sub_144da6540(v2);
    if (v3 == NULL || v3->f0x10c0_64 == 0) {
        return 0;
    }
    if (sub_1401a2310(v2) != 0) {
        v4 = (struct s_140b89dc0_34 *)sub_1437cbc90(((struct s_14006e770_32 *)(a2)));
        if (v4 != NULL && (v4->f0x2f_8 & 4) != 0) {
            return 0;
        }
    }
    sub_142058930(a2, local_58);
    local_68 = *(uint128_t *)&local_58[48];
    if ((uint8_t)sub_1420587e0(*(uint32_u *)(this->f0x38_64 + 156), &local_68) != 0) {
        return 20;
    }
    return 0;
}
