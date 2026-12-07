#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454aa570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88c30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c88f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454aa570(void)
{
    int32_t v1, v6, v13, v20, v42, v44, v51, v52, v53, v54, v60, v63;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v19, v21, v23, v24, v25, v26, v27, v28, v31, v37, v56,
        v57, v62, v64;
    void *v12, *v14, *v30, *v32, *v33, *v35, *v43, *v45, *v50, *v58;
    v256_t v15, v16, v61;
    uint32_t v17, v18, v38, v41, v46, v47;
    uint8_t v22, v34, v49;
    struct s_1454aa570_33 *v29;
    float v36, v39;
    struct s_1454aa570_36 *v40;
    uint128_t v48;
    uint16_t v55;
    int64_t v59;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)&g_14a210d10;
    v2 = (int64_t)v1 * 16816;
    v3 = (uint64_t)(v1 == 0) * 0x41b0;
    v4 = v2 + (uint64_t)g_148f11080;
    *(uint32_u *)v4 = 0;
    v5 = v2 + (uint64_t)g_148f12348;
    *(uint32_u *)v5 = 0;
    v6 = *(uint32_u *)(g_148f08d20 + v3);
    if (v6 >= 1) {
        v7 = (int64_t)v6 * 60;
        v8 = v2 + (uint64_t)g_148f0e1a0;
        v9 = v3 + (uint64_t)g_148f05e40;
        v10 = v2 + (uint64_t)&g_148f11088;
        v11 = 0;
        v12 = (void *)&g_148f08d38 + v3;
        do {
            v13 = *(uint32_u *)v4;
            v14 = (void *)(v9 + v11);
            v15 = *(v256_u *)v14;
            v16 = *(v256_u *)(v14 + 28);
            v17 = *(uint32_u *)(v12 - 8);
            v18 = *(uint32_u *)(v12 - 4);
            v11 = v11 + 60;
            *(uint32_u *)v4 = v13 + 1;
            v19 = v8 + (int64_t)v13 * 60;
            *(v256_u *)(v19 + 28) = v16;
            *(v256_u *)v19 = v15;
            v20 = *(uint32_u *)v5;
            *(uint32_u *)v5 = v20 + 1;
            v21 = v10 + (int64_t)v20 * 24;
            *(uint32_u *)(v21 + 8) = v17;
            *(uint64_u *)v21 = *(uint64_u *)(v12 - 16);
            v22 = *(uint8_t *)v12;
            *(uint32_u *)(v21 + 12) = v18;
            *(uint8_t *)(v21 + 16) = v22;
            v12 = v12 + 24;
        } while (v7 != v11);
    }
    v23 = (int64_t)v1 * 5016;
    v24 = (int64_t)v1 * 21616;
    v25 = v2 + (uint64_t)g_148f08d20;
    *(uint32_u *)v25 = 0;
    v26 = v2 + (uint64_t)g_148f05e40;
    v27 = v2 + (uint64_t)g_148f09fe8;
    *(uint32_u *)v27 = 0;
    local_c0 = (uint64_t)&g_148f16500;
    *(uint32_u *)(g_148f16cd0 + v23) = 0;
    v28 = v24 + (uint64_t)g_148f1cdd0;
    *(uint32_u *)v28 = 0;
    *(uint32_u *)(g_148f17890 + v23) = 0;
    *(uint32_u *)(g_148f1e098 + v24) = 0;
    v29 = (struct s_1454aa570_33 *)sub_140c88c30();
    if (v29->f0x4_32 != 0) {
        local_c0 = local_c0 + v23;
        v30 = (void *)v29 + 16;
        v31 = 0;
        v32 = (void *)v29 + 128;
        do {
            v33 = v30 + v31 * 304;
            if (*(uint8_t *)(v33 + 44) != 1) goto continue_b6;
            v34 = *(uint8_t *)(v33 + 4);
            if ((v34 & 1) != 0) {
                if (*(int32_u *)(local_c0 + 2000) > 124) goto continue_b6;
                v35 = v33 + 24;
                v36 = *(float_u *)v35;
                v37 = *(uint128_t *)(v33 + 64);
                v38 = *(uint32_u *)(v33 + 72);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v39 = *(float_u *)v35;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v39 = v36;
                }
                v40 = (struct s_1454aa570_36 *)local_c0;
                v41 = *(uint32_u *)(v33 + 8);
                v42 = v40->f0x7d0_32;
                v40->f0x7d0_32 = v42 + 1;
                v43 = (void *)v40 + ((int64_t)v42 << 4);
                *(uint64_u *)v43 = v37;
                *(uint32_u *)(v43 + 8) = v38;
                *(float_u *)(v43 + 12) = v36 * v36;
                v44 = v40->f0x1390_32;
                v40->f0x1390_32 = v44 + 1;
                v45 = (void *)v40 + (int64_t)v44 * 24;
                *(uint64_u *)(v45 + 2008) = 0;
                *(float_u *)(v45 + 2016) = v39;
                *(uint32_u *)(v45 + 2020) = v41;
                *(uint8_t *)(v45 + 2024) = 0;
            } else {
                if ((v34 & 0x12) == 0) goto continue_b6;
                if (*(int32_u *)v25 <= 199) {
                    v46 = *(uint32_u *)(v33 + 260);
                    v47 = *(uint32_u *)(v33 + 256);
                    v48 = *(uint32_u *)(v33 + 252);
                    v49 = *(uint8_t *)(v33 + 48);
                    local_98 = *(uint128_t *)(v33 + 64);
                    sub_140c88c60(v33, (uint32_t)v1, &local_98, v48, v47, v46, v49);
                }
                if (*(uint8_t *)(v33 + 45) == 1 && *(int32_u *)v28 <= 199) {
                    sub_140c88f00(v33, (uint32_t)v1);
                }
                v50 = v33 + 40;
                v51 = *(uint32_u *)v50;
                if (v51 < 1) goto continue_b6;
                v52 = *(uint32_u *)v25;
                if (v52 > 199) goto continue_b6;
                local_b8 = (uint64_t)v32;
                local_b0 = 1;
                v53 = v52;
                v54 = v51;
                for (;;) {
                    if (v53 <= 199) {
                        local_a8 = *(uint128_t *)local_b8;
                        sub_140c88c60(v33, (uint32_t)v1, &local_a8, 0.3f, 0x3e19999a, 0x3f800000, 1);
                        v54 = *(uint32_u *)v50;
                    }
                    if ((int64_t)local_b0 >= v54) break;
                    v53 = *(uint32_u *)v25;
                    local_b0 = local_b0 + 1;
                    local_b8 = local_b8 + 16;
                }
            }
        continue_b6:
            v31 = v31 + 1;
            v32 = v32 + 304;
        } while (v31 < v29->f0x4_32);
    }
    v55 = *(uint16_u *)&g_14ab83e58;
    if (v55 == 0) {
        return;
    }
    if (*(int32_u *)v25 > 199) {
        return;
    }
    v56 = (uint32_t)v55 - 1;
    v57 = v2 + (uint64_t)&g_148f08d28;
    v58 = (void *)((v56 << 7) + *(uint64_u *)&g_14ab83e50 + 80);
    v59 = v56 + 1;
    for (;;) {
        v60 = *(uint32_u *)v25;
        if (v60 <= 199) {
            *(uint32_u *)v25 = v60 + 1;
            v61 = *(v256_u *)(v58 - 80);
            v62 = v26 + (int64_t)v60 * 60;
            *(v256_u *)(v62 + 28) = *(v256_u *)(v58 - 52);
            *(v256_u *)v62 = v61;
            v63 = *(uint32_u *)v27;
            *(uint32_u *)v27 = v63 + 1;
            v64 = v57 + (int64_t)v63 * 24;
            *(uint32_u *)(v64 + 8) = *(uint32_u *)(v58 - 8);
            *(uint64_u *)v64 = *(uint64_u *)(v58 - 16);
            *(uint32_u *)(v64 + 12) = *(uint32_u *)(v58 - 4);
            *(uint8_t *)(v64 + 16) = *(uint8_t *)v58;
        }
        if (v59 > 1) {
            v58 = v58 - 128;
            v59 = v59 - 1;
        } else {
            break;
        }
    }
    return;
}
