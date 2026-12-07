#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6dce0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"

int32_t class_14641ad50::vf1(struct s_142d6dce0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140aa1b70_0 *v4;

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(a2->f0x410_64 + 192))) & 7) != 0) {
        v1 = *(uint32_u *)(a2->f0x3f8_64 + 156);
        v2 = sub_145451d40(v1, 173);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        v4 = (struct s_140aa1b70_0 *)sub_145311f50(v1);
        if (v4 != NULL) {
            if ((uint8_t)sub_140aa1b70(v4, this->f0x10_32) == 0) {
                return v3;
            }
        }
    }
    return 0;
}
