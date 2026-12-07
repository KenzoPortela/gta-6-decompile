#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a8200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

uint128_t sub_1446a8200(struct s_1446a8200_0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_1452cd0d0_0 *v2;
    struct s_1446a8200_32 *v3;
    struct s_1446a8200_33 *v5;
    struct s_1446a8200_34 *v7;
    uint128_t v8, v9, v10, v12, v13, v15, v16, v17, v18;
    float v11;
    struct s_1446a8200_35 *v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1452cd0d0_0 *)sub_145311f50(v1);
    if (v2 == NULL) {
        return 0x7f7fffff;
    }
    v3 = (struct s_1446a8200_32 *)sub_1452cd0d0(v2);
    if (v3 == NULL) {
        return 0x7f7fffff;
    }
    v4 = v3->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) == 0) {
        return 0x7f7fffff;
    }
    v5 = (struct s_1446a8200_33 *)sub_144edb7b0(v1);
    if (v5 == NULL) {
        v6 = v1;
    } else {
        if ((uint32_t)sub_1404cbce0((void *)v5 + 4256) == 1) {
            return 0x7f7fffff;
        }
        v7 = (struct s_1446a8200_34 *)v5->f0x1be8_64;
        if (v7 != NULL) {
            v8 = *(uint128_t *)((void *)v7 + 16);
            local_98 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_98, &local_68);
            v9 = v_fsub32x4(local_68, v8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v7->f0x24_f32;
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = (uint128_t)as_u32(v11 * v11);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0x7f7fffff;
            }
        }
        v14 = (struct s_1446a8200_35 *)v5->f0x1b80_64;
        if (v14 == NULL || (v14->f0x18_8 & 1) == 0) {
            v6 = v1;
        } else {
            if ((uint8_t)sub_1418a5ce0(v3, v14) == 0) {
                return 0x7f7fffff;
            }
            v6 = a1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_1410211a0(v6, 52) != 0) {
        v15 = 0;
    } else {
        local_a8 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_a8, &local_78);
        local_b8 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_b8, &local_88);
        v16 = v_fsub32x4(local_88, local_78);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    }
    return v15;
}
