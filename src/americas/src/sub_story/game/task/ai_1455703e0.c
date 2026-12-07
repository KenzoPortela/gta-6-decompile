#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455703e0.h"
#include "americas/src/sub_story/game/peds/peds_141fd70e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/task/ai_14522e220.h"

void sub_1455703e0(struct s_1455703e0_0 *a1)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;
    uint32_t v6;
    uint128_t v7, v8;
    uint8_t local_58[16];

    v1 = a1->f0x9350_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 688;
    v3 = 0;
    v4 = (void *)a1 + 848;
    do {
        if (((uint8_t)(a1->f0x334_32 + (uint32_t)v3) & 3) != 0) goto continue_b3;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 16);
        if (v5 != (uint64_t)class_146661740__vf2) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v4)   == 0) goto continue_b3;
        } else {
            sub_144eae690(v4 + 208);
            if ((*(uint64_u *)(v4 + 264) | *(uint64_u *)(v4 + 272)) == 0) goto continue_b3;
        }
        VCALL(v4, 4)(v4, local_58);
        v6 = (uint32_t)sub_14522e220(v2, local_58, 0, 0);
        if (v6 != -1) {
            v7 = *(uint128_t *)(a1->f0x2c8_64 + (uint64_t)v6 * 80 + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0) {
                *(uint128_t *)(v4 + 192) = v7;
                goto continue_b3;
            }
            v8 = 0;
        } else {
            v8 = 0;
        }
        *(uint128_t *)(v4 + 192) = v8;
    continue_b3:
        v3 = v3 + 1;
        v4 = v4 + 288;
    } while ((uint64_t)v1 != v3);
    return;
}
