#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430f3fe0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405722a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int32_t sub_1430f3fe0(struct s_1430f3fe0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v15;
    float v2, v22;
    uint128_t v3, v7, v8, v11, v12, v13, v18, v19, v20, v21, v23, v24, v25;
    void *v4;
    uint64_t v5, v6, v9, v10, v16, v17;
    int32_t v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14a951d4c;
    if (v1 != 0) {
        v2 = a1->f0x10_f32;
        v3 = *(uint128_t *)a1;
        v4 = *(ptr_u *)&g_14a951d50;
        if (a1->f0x14_8 == 0) {
            v5 = (uint64_t)v1 << 5;
            v6 = 0;
            do {
                v7 = v_fsub32x4(*(uint128_t *)(v4 + v6 + 16), v3);
                v8 = v_fmul32x4(v7, v7);
                if (v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                    return 0;
                }
                v6 = v6 + 32;
            } while (v5 != v6);
        } else {
            v9 = (uint64_t)v1 << 5;
            v10 = 0;
            do {
                v11 = v_fsub32x4(*(uint128_t *)(v4 + v10 + 16), v3);
                v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                if (v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                    return 0;
                }
                v10 = v10 + 32;
            } while (v9 != v10);
        }
    }
    v14 = *(uint32_u *)&g_14a4ac194;
    v15 = (rdi & 0xffffffffffffff00) | 1;
    if (v14 < 1) {
        return v15;
    }
    v16 = 0;
    do {
        v17 = sub_144dd0bd0(*(uint32_u *)(g_14a4ac198 + (v16 << 2)));
        if (v17 == 0) goto continue_b16;
        v18 = *(uint128_t *)(v17 + 112);
        if (a1->f0x14_8 != 1) {
            local_68 = v18;
            sub_144dc3790(&local_68, &local_88);
            v19 = v_fsub32x4(local_88, *(uint128_u *)a1);
            v20 = v_fmul32x4(v19, v19);
            v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        } else {
            local_78 = v18;
            sub_144dc3790(&local_78, &local_88);
            v23 = v_fsub32x4(local_88, *(uint128_u *)a1);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        }
        if (a1->f0x10_f32 > v22) {
            return 0;
        }
    continue_b16:
        v16 = v16 + 1;
    } while ((uint64_t)v14 != v16);
    return v15;
}
