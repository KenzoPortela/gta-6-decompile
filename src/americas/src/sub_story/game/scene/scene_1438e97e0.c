#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e97e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/task/ai_140ed2310.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedfc0.h"
#include "americas/src/sub_story/game/scene/scene_1438e9c20.h"

int32_t sub_1438e97e0(struct s_1438e97e0_0 *a1, float a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v3;
    float v2, v5, v6, v7, v8, v9, v17, v25;
    struct s_1438e9c20_0 *v4;
    uint32_t v10, v11, v12, v13, v15, v20, v21, v23, v29, v30, v31, v32, v34, v35;
    uint64_t v14, v18, v22, v26;
    uint128_t v16, v24, v27;
    bool v19, v28, v33;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a6;
    if (v1 < 1) {
        return 0;
    }
    if ((int32_t)a4 < 1) {
        return 0;
    }
    v2 = (float)v1;
    v3 = a5;
    v4 = (struct s_1438e9c20_0 *)a1->f0x90_64;
    v5 = v2 * a2;
    v6 = f32_fma(0.5f, (float)(int32_t)a4, 0.5f) * a2;
    v7 = f32_fma(v2, 0.5f, 0.5f) * a2;
    v8 = v6 * v6;
    v9 = v7 * v7;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    do {
        if (v3 < 1) goto continue_b10;
        if ((uint32_t)a3 == 2) {
            local_f8 = 0;
            local_ec = a3;
            local_e8 = (uint64_t)a1;
            local_f0 = a4;
            do {
                v14 = a1->f0x0_64;
                local_f4 = v12;
                local_e0 = v14;
                v15 = v3;
                do {
                    sub_140ed2310(*(uint64_u *)(local_e8 + 144), local_d8, v11);
                    v16 = *(uint128_t *)local_d8;
                    v17 = *(float_u *)&local_d8[8];
                    local_c8 = v16;
                    v18 = sub_1438e9c20(v4, &local_c8, 1);
                    if (f32_fma(v17, v17, as_f32((uint32_t)v16) * as_f32((uint32_t)v16)) > v9 || 0.0f > v17 || v17 > v5 || (uint32_t)v18 != v11) {
                        local_f4 = local_f4 + 1;
                        *(uint32_u *)(((uint64_t)v11 << 4) + local_e0 + ((uint64_t)v10 << 2)) = 0xbf800000;
                    }
                    v19 = v10 == 3;
                    v10 = v19 ? 0 : v10 + 1;
                    v11 = v11 + v19;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v20 = local_f0;
                a3 = local_ec;
                a1 = (struct s_1438e97e0_0 *)local_e8;
                v21 = local_f8 + 1;
                local_f8 = v21;
                v12 = local_f4;
            } while (v21 != v20);
            a4 = v20;
        } else if ((uint32_t)a3 == 1) {
            local_f8 = 0;
            local_ec = a3;
            local_e8 = (uint64_t)a1;
            local_f0 = a4;
            do {
                v22 = a1->f0x0_64;
                local_f4 = v12;
                local_e0 = v22;
                v23 = v3;
                do {
                    sub_140ed2310(*(uint64_u *)(local_e8 + 144), local_d8, v11);
                    v24 = *(uint128_t *)local_d8;
                    v25 = *(float_u *)&local_d8[8];
                    local_b8 = v24;
                    v26 = sub_1438e9c20(v4, &local_b8, 1);
                    v27 = v_fmul32x4(v24, v24);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v8 || 0.0f > v25 || v25 > v5 || (uint32_t)v26 != v11) {
                        local_f4 = local_f4 + 1;
                        *(uint32_u *)(((uint64_t)v11 << 4) + local_e0 + ((uint64_t)v10 << 2)) = 0xbf800000;
                    }
                    v28 = v10 == 3;
                    v10 = v28 ? 0 : v10 + 1;
                    v11 = v11 + v28;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v29 = local_f0;
                a3 = local_ec;
                a1 = (struct s_1438e97e0_0 *)local_e8;
                v30 = local_f8 + 1;
                local_f8 = v30;
                v12 = local_f4;
            } while (v30 != v29);
            a4 = v29;
        } else {
            v31 = 0;
            do {
                v32 = v3;
                do {
                    v33 = v10 == 3;
                    v10 = v33 ? 0 : v10 + 1;
                    v11 = v11 + v33;
                    v32 = v32 - 1;
                } while (v32 != 0);
                v34 = v31 + 1;
                v31 = v34;
            } while (v31 != (uint32_t)a4);
        }
    continue_b10:
        v35 = v13 + 1;
        v13 = v35;
    } while (v13 != (uint32_t)v1);
    return v12;
}
