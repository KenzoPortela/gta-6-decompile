#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443f9040.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1410.h"
#include "americas/src/sub_story/game/scene/scene_142c16090.h"
#include "americas/src/sub_story/game/system/system_1443f8fb0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int8_t class_146618a30::vf4(struct s_1420e1410_1 *a2)
{
    struct s_1443f9040_32 *v1;
    struct s_1443f9040_33 *v2;
    int32_t v3;
    uint64_t v4, v7;
    struct s_1443f9040_34 *v5;
    struct s_1443f9040_35 *v6;
    uint128_t v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21;
    float v12, v17;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1443f9040_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL || (v1->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v2 = (struct s_1443f9040_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x3c1_8 & 0x10) != 0) {
        v3 = v2->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0xc0000) break;
                v4 = v4 + 1;
                if ((uint64_t)v3 == v4) goto L_b4;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 12) != 0) {
                return 0;
            }
        }
    }
L_b4:
    v5 = (struct s_1443f9040_34 *)a2->f0x50_64;
    if (v5 == NULL || v5->f0x10_32 != 184) {
        return 0;
    }
    if (sub_145245780(v5) == 0) {
        return 0;
    }
    v6 = (struct s_1443f9040_35 *)sub_145403e20(((struct class_14625ec90 *)(v5)));
    if (v6 == NULL || v6->f0x30_8 != 4) {
        return 0;
    }
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_28, &local_48);
    local_38 = *(uint128_t *)(((char *)((void *)v6)) + 112);
    sub_144dc3790(&local_38, &local_58);
    v7 = sub_142c16090((uint16_t)v6->f0xa0_32, (uint16_t)v1->f0xa0_32);
    if ((uint8_t)v7 == 0) {
        v8 = local_48;
        v9 = local_58;
        v10 = v_fsub32x4(v8, v9);
        if (as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2) & 0x7fffffff) > this->f0x14_f32) {
            return 0;
        }
        v11 = v_fsub32x4(v9, v8);
        v12 = this->f0x18_f32;
        v13 = v_fmul32x4(v11, v11);
        v14 = (uint128_t)as_u32(v12 * v12);
        v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = v_fcmp_uge32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 0, 0, 0, 0));
    } else {
        v17 = this->f0x1c_f32;
        v18 = v_fsub32x4(local_48, local_58);
        v19 = (uint128_t)as_u32(v17 * v17);
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v16 = v_fcmp_uge32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    }
    if ((v16 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 1;
    }
    return 0;
}
