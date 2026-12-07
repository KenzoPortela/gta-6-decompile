#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141feeef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

void sub_141feeef0(struct s_141feeef0_0 *a1, void *a2)
{
    struct s_141feeef0_32 *v1;
    struct s_141feeef0_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_141feeef0_34 *v6;
    struct s_141feeef0_35 *v7;
    void *v8;
    uint128_t v9, v10;
    uint128_t local_a8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141feeef0_32 *)VCALL(a2, 94)(a2);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1454387b0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct s_141feeef0_33 *)a1->f0x38_64;
    if (v2 != NULL && (v2->f0x1c_8 & 0x40) != 0) {
        local_a8 = 0;
        sub_1430170d0(a2, 0, 8, 0, __unset(stack_28), __unset(stack_30), 0);
    } else {
        v3 = a1->f0x4_32;
        if (v3 == 0) {
            return;
        }
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            v6 = (struct s_141feeef0_34 *)sub_144f1f810(*(uint32_u *)((void *)a1 + v5 + 8));
            if (v6 == NULL) goto continue_b9;
            v7 = (struct s_141feeef0_35 *)sub_144f93d60(v6->f0x24_32, v6->f0x28_64, 49);
            if (v7 == NULL || (v7->f0x1c_8 & 0x40) == 0) goto continue_b9;
            VCALL(a2, 72)(a2, &local_88);
            v8 = (void *)v6->f0x18_64;
            if (v8 == NULL) goto continue_b9;
            v9 = *(uint128_t *)((void *)v6 + 144);
            v10 = local_88;
            local_58 = *(uint128_t *)((void *)v6 + 160);
            local_48 = v9;
            local_68 = v10;
            local_78 = v10;
            if ((uint8_t)sub_144ea88c0(&local_48, &local_58, &local_68, &local_78) == 0) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 8))(v8, &local_88, &local_68, &local_78)   != 0) {
                local_a8 = 0;
                sub_1430170d0(a2, 0, 8, 0, __unset(stack_28), __unset(stack_30), 0);
            }
        continue_b9:
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    return;
}
