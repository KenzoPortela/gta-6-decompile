#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150acb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int32_t sub_14150acb0(struct s_14150acb0_0 *a1, struct s_14150acb0_1 *a2, struct s_14150acb0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v9;
    uint32_t v2, v8, v10;
    struct s_14150acb0_34 *v3;
    uint128_t v4, v5;
    struct s_14150acb0_32 *v6;
    int32_t v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_14041e210(a1->f0x10_64);
    v2 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    if ((void *)a2 == a3) {
        v3 = (struct s_14150acb0_34 *)sub_144dd7510(a2->f0x9c_32);
        if (v3 != NULL) {
            if ((int32_t)sub_140d660f0(v3, 1) < 2) {
                return v2;
            }
            if (v3->f0xfa_8 == 8) {
                return v2;
            }
        }
    } else {
        if ((uint32_t)sub_1403e8d80(a1) == 0) {
            return v2;
        }
        local_68 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_68, &local_48);
        local_78 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_78, &local_58);
        v4 = v_fsub32x4(local_48, local_58);
        v5 = v_fmul32x4(v4, v4);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1225.0f) {
            return v2;
        }
        v6 = (struct s_14150acb0_32 *)sub_144dd7510(a3->f0x9c_32);
        if (v6 != NULL) {
            v7 = (uint32_t)sub_140d660f0(v6, 1);
            if (v7 < 1) {
                return v2;
            }
            v8 = 0;
            for (;;) {
                v9 = sub_1410eabc0(v6->f0x9c_32, v8, 0, 0);
                if (((v9 != 0) & (v9 != (uint64_t)a2)) == 0) break;
                v10 = v8 + 1;
                if ((uint32_t)v7 == v10) {
                    return v2;
                }
                v8 = v10;
            }
        }
        if ((*(uint8_t *)(sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32) + 249) & 1) != 0) {
            if ((uint8_t)sub_144f12450(a2->f0x9c_32) == 0) {
                v2 = (uint32_t)sub_14150ae70(a1->f0x10_64, a1->f0x328_32, a2, a3);
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_14150ae70(struct s_1403ed6b0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4;
    struct s_14150ae70_32 *v2;
    void *v5;
    uint64_t v6, v26;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    float v25;
    uint8_t local_b9[1];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v1 * v2->f0x8_32;
    local_88 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(a4 + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(v5 + v6 + 112);
    sub_144dc3790(&local_a8, &local_b8);
    v7 = local_68;
    v8 = local_78;
    v9 = v_fsub32x4(v8, v7);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = local_b8;
    v14 = v_fsub32x4(v13, v7);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(rsqrtps(v17), v14), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(rsqrtps(v12), v9));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.6f) {
        v19 = v_fsub32x4(v7, v13);
        v20 = v_fsub32x4(v7, v8);
        v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (!(v25 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))) || !(v25 > 100.0f)) {
            return 0;
        }
        v26 = sub_1403ed6b0(a1, &local_b8, 2.5f, local_b9);
        return v26;
    }
    return 0;
}
