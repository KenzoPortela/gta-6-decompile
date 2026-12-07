#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142107c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/physics/physics_1409e4950.h"
#include "americas/src/sub_story/game/peds/peds_144633560.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_142107c60(struct s_142107c60_0 *a1, void *a2)
{
    struct s_142107c60_32 *v1;
    struct s_142107c60_33 *v2;
    struct s_142107c60_34 *v3;
    uint32_t v4;
    uint64_t v5, v6;
    float v7;
    uint128_t v8, v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142107c60_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144edb730(sub_144fa1860(v1->f0x9c_32), 101) != 0) {
        v2 = (struct s_142107c60_33 *)((uint64_t (*)(FD_ANYARGS))sub_14526f780)(v1->f0x9c_32, 101);
        if (v2 != NULL) {
            v3 = (struct s_142107c60_34 *)v2->f0x1b80_64;
            if (v3 != NULL && (v3->f0x18_8 & 1) != 0) {
                local_48 = *(uint128_t *)(a2 + 192);
                if ((uint8_t)sub_1409e4950(a1, &local_48, 0) != 0) {
                    sub_144633ed0(a1, 0);
                }
            }
        }
    }
    v4 = v1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 53) & 1) != 0 || (*(uint8_t *)(v5 + 193) & 1) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144f47310(v4, 1) == 0) {
        return;
    }
    v6 = a1->f0x9f8_64;
    if (((uint8_t)v6 & 0x20) != 0) {
        return;
    }
    v7 = *(float_u *)&g_14a02d164;
    local_68 = *(uint128_t *)((void *)v1 + 112);
    v8 = (uint128_t)as_u32(v7 * v7);
    sub_144dc3790(&local_68, &local_58);
    v9 = v_fsub32x4(*(uint128_t *)(a2 + 192), local_58);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    a1->f0x9f8_64 = v6 | 0x20;
    return;
}
