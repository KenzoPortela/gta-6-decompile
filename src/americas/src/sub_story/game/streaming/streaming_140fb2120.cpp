#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

uint64_t class_1464f4a30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140fb2120_32 *v1;
    struct s_140fb2120_33 *v2, *v3;
    uint64_t v4;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_140fb2120_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fb2120_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        if ((uint8_t)sub_140083270(v2->f0x18c_32) == 0) {
            return 0;
        }
    }
    if (this->f0x15_8 == 1) {
        v3 = (struct s_140fb2120_33 *)sub_140083270(v2->f0x18c_32);
        if ((uint8_t)(uint64_t)v3 == 0) {
            v3 = (struct s_140fb2120_33 *)sub_1408e7d50(v2->f0x184_32);
            if (v3 == NULL || (int32_t)v3->f0x204_32 < 1) {
                return 0;
            }
        }
    } else {
        v3 = v2;
    }
    if (this->f0x16_8 != 1) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_38, local_28);
    v4 = sub_140fb21f0(((struct s_1401b13b0_0 *)(v2)), local_28);
    return v4;
}
