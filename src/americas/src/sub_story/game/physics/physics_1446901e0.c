#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446901e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a51e90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

int8_t sub_1446901e0(struct class_14665a4f0 *a1)
{
    uint32_t v1;
    struct s_1446901e0_33 *v2;
    int32_t v3, v6, v9;
    uint8_t v4;
    uint64_t v5, v7, v10, v11;
    struct s_1446901e0_34 *v8;
    struct s_1446901e0_35 *v12;
    struct s_1446901e0_36 *v13;
    uint128_t v14, v15, v17, v18, v20, v21, v22, v23, v24, v25;
    float v16;
    void *v19;
    uint8_t local_188[32];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;

    v1 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v2 = (struct s_1446901e0_33 *)sub_144f200a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x68_32;
    v4 = 1;
    if (v3 >= 1) {
        v5 = (int64_t)v3 + 1;
        v6 = 0;
        do {
            v7 = *(uint64_u *)((void *)a1 + (v5 << 3) + 16);
            if (v7 != 0) {
                *(uint64_u *)(local_188 + ((int64_t)v6 << 3) + 104) = v7;
                v6 = v6 + 1;
            }
            v5 = v5 - 1;
        } while (v5 > 1);
        if (v6 != 0) {
            for (;;) {
                v8 = *(ptr_u *)(local_188 + ((int64_t)v6 << 3) + 96);
                if ((v8->f0xd0_32 & 0x7ff) == 338) break;
                v9 = v8->f0x68_32;
                v6 = v6 - 1;
                if (v9 < 1) goto continue_b14;
                v10 = (int64_t)v9 + 1;
                do {
                    v11 = *(uint64_u *)((void *)v8 + (v10 << 3) + 16);
                    if (v11 != 0) {
                        *(uint64_u *)(local_188 + ((int64_t)v6 << 3) + 104) = v11;
                        v6 = v6 + 1;
                    }
                    v10 = v10 - 1;
                } while (v10 > 1);
            continue_b14:
                if (v6 == 0) goto L_b17;
            }
            v4 = v8 == NULL;
        }
    }
L_b17:
    v12 = (struct s_1446901e0_35 *)sub_144dd7540(v2->f0x9c_32);
    if (v12 != NULL) {
        if ((v12->f0x11_8 & 8) == 0) {
            v13 = NULL;
        } else {
            v13 = (struct s_1446901e0_36 *)v12->f0x8e8_64;
        }
        if (((v4 ^ 1) | (v13 == NULL)) == 0) {
            sub_144e40a00(sub_1450bb780(v13->f0x9c_32), &local_138);
            v14 = local_138;
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = *(float_u *)&g_14a950730;
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = (uint128_t)as_u32(v16 * v16);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    v19 = (void *)a1->f0x10_64;
    sub_144ff9ee0(sub_145311de0(a1), &local_148, 0);
    local_168 = *(uint128_t *)(v19 + 112);
    sub_144dc3790(&local_168, &local_158);
    v20 = v_fsub32x4(local_158, local_148);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if (v4 != 0) {
        v23 = *(uint32_u *)&g_14a950998;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    } else {
        v25 = *(uint32_u *)&g_14a950920;
        v24 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    }
    return (v_fcmp_uge32x4(v_fmul32x4(v24, v24), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
