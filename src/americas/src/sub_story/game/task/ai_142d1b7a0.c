#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1b7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358ae0.h"
#include "americas/src/sub_story/game/text/text_1446a0590.h"
#include "americas/src/sub_story/game/task/ai_1446a9680.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

int32_t class_1463766a0__vf11(uint64_t a1, void *a2, uint64_t a3, struct s_142d1b7a0_3 *a4)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1453a7b60_0 *v3;
    struct s_1446a0f30_0 *v5;
    uint128_t v6, v7, v8, v9;
    int32_t v10;
    uint128_t local_78;
    uint128_t local_68;

    if ((a4->f0x54_8 & 8) == 0) {
        return 0;
    }
    v1 = VCALL(a4, 9)(a4);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        return v2;
    }
    v3 = *(ptr_u *)(*(uint64_u *)a2 + 0x2a070);
    if ((int32_t)sub_1453a7b60(v3) < 1) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = (struct s_1446a0f30_0 *)sub_1453a7bd0(v3, v4);
        if (v5 == NULL) goto continue_b9;
        if ((uint8_t)sub_1446a0f30(v5) != 0) {
            sub_1446a9680(&local_68, v5);
            v6 = local_68;
            VCALL(a4, 4)(a4, &local_78);
            v7 = v_fsub32x4(v6, local_78);
            v8 = v_fmul32x4(v7, v7);
            v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v2;
            }
        }
    continue_b9:
        v10 = v4 + 1;
        v3 = *(ptr_u *)(*(uint64_u *)a2 + 0x2a070);
        if (v10 < (int32_t)sub_1453a7b60(v3)) {
            v4 = v10;
        } else {
            break;
        }
    }
    return 0;
}
