#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141733500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_141733500(struct s_141733500_0 *a1, struct s_1417338a0_1 *a2)
{
    int32_t v1, v2, v5, v7, v8, v11, v12, v17, v20, v22, v24, v26, v27, v28, v30, v31, v32;
    uint64_t v3, v4, v6, v9, v10, v13, v15, v18, v19, v21, v23, v25, v29, v33;
    bool v14;
    uint8_t v16;
    uint64_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1417338a0(&local_58, a2, local_38);
    sub_140004b40(&g_147c340b0);
    v1 = a1->f0x128_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 127) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_147c3336c;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            v6 = v3 + (uint64_t)g_147c33360;
            if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
                if (*(uint32_u *)(g_147c33368 + v3) == v1) {
                    sub_144d9dab0(&g_147c340b0);
                    v7 = a1->f0x128_32;
                    v8 = v7 & 0x3fffff;
                    if (v8 <= 127) {
                        v9 = (uint64_t)v8 * 24;
                        if (*(uint32_u *)(g_147c33368 + v9) == v7) {
                            v10 = v9 + (uint64_t)g_147c33360;
                            sub_140004b40(&g_147c340b0);
                            *(uint128_u *)v10 = 0;
                            sub_144d9dab0(&g_147c340b0);
                        }
                    }
                    a1->f0x128_32 = 0;
                    goto L_b6;
                }
            } else {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)v6 = 0;
            }
        }
    }
    a1->f0x128_32 = 0;
    sub_144d9dab0(&g_147c340b0);
L_b6:
    sub_140004b40(&g_147c340b0);
    v11 = *(uint32_u *)&g_14abbef40;
    v12 = *(uint32_u *)g_147c3336c;
    if (v11 == 0) {
        v13 = local_58;
        v14 = v12 != 0;
        v15 = 36;
        v16 = v12 == 0;
        v17 = 1;
        v18 = v14;
        v19 = (*(uint64_u *)g_147c33360 == v13) & v14;
        v20 = 0;
        do {
            v21 = v15 + (uint64_t)g_147c33360;
            v22 = *(uint32_u *)v21;
            if (__builtin_expect(!!(v22 != 0), 0)) {
                if (v22 == -1 || v22 > v11) {
                    v18 = (uint32_t)v18 + 1;
                    v19 = (uint32_t)v19 + (*(uint64_u *)(g_147c33354 + v15) == v13);
                    goto continue_b31;
                }
                *(uint32_u *)v21 = 0;
                *(uint64_u *)(g_147c33354 + v15) = 0;
            }
            if (__builtin_expect(!!((v16 & 1) == 0), 0)) {
                v16 = 1;
                v20 = v17;
            }
        continue_b31:
            v15 = v15 + 24;
            v17 = v17 + 1;
        } while (v15 != 3084);
    } else {
        v16 = 1;
        if (__builtin_expect(!!(v12 != 0), 1)) {
            if (v12 == -1 || v12 > v11) {
                v16 = 0;
                v18 = 1;
                v19 = *(uint64_u *)g_147c33360 == local_58;
            } else {
                *(uint32_u *)g_147c3336c = 0;
                *(uint64_u *)g_147c33360 = 0;
                v18 = 0;
                v19 = 0;
            }
        } else {
            v18 = v12;
            v19 = v12;
        }
        v13 = local_58;
        v23 = 36;
        v24 = 1;
        v20 = 0;
        do {
            v25 = v23 + (uint64_t)g_147c33360;
            v26 = *(uint32_u *)v25;
            if (v26 != 0) {
                if (v26 == -1 || v26 > v11) {
                    v18 = (uint32_t)v18 + 1;
                    v19 = (uint32_t)v19 + (*(uint64_u *)(g_147c33354 + v23) == v13);
                    goto continue_b12;
                }
                *(uint32_u *)v25 = 0;
                *(uint64_u *)(g_147c33354 + v23) = 0;
            }
            if ((v16 & 1) == 0) {
                v16 = 1;
                v20 = v24;
            }
        continue_b12:
            v23 = v23 + 24;
            v24 = v24 + 1;
        } while (v23 != 3084);
    }
    if ((v16 & 1) != 0) {
        if ((uint8_t)sub_141733870(&local_58, v19, v18) != 0) {
            v27 = *(uint32_u *)&g_147c33f60;
            v28 = v27 + 1 + (v27 == -1);
            *(uint32_u *)&g_147c33f60 = v28;
            v29 = (uint64_t)v20 * 24;
            *(uint32_u *)(g_147c3336c + v29) = 0xffffffff;
            *(uint64_u *)(g_147c33360 + v29) = v13;
            v30 = (v28 << 22) | v20;
            *(uint32_u *)(g_147c33368 + v29) = v30;
            sub_144d9dab0(&g_147c340b0);
            a1->f0x128_32 = v30;
            if (v30 == 0) {
                return 0;
            }
            v31 = v20 & 0x3fffff;
            v32 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v31 > 127) {
                return v32;
            }
            v33 = (uint64_t)v31 * 24;
            if (*(uint32_u *)(g_147c33368 + v33) != v30) {
                return v32;
            }
            sub_140004b40(&g_147c340b0);
            *(uint32_u *)(g_147c3336c + v33) = *(uint32_u *)&g_14abbef40 + 250;
            sub_144d9dab0(&g_147c340b0);
            return v32;
        }
    }
    sub_144d9dab0(&g_147c340b0);
    a1->f0x128_32 = 0;
    return 0;
}

int8_t sub_141733870(struct s_141733870_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    return (v1 > a3) & (((a1->f0x6_8 & 2) != 0 ? v2 : v1 - v2) > a2);
}

struct s_1417338a0_0 *sub_1417338a0(struct s_1417338a0_0 *a1, struct s_1417338a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    a1->f0x8_64 = 0x800000020;
    a1->f0x0_64 = ((uint64_t)a2->f0x10_32 << 17) | (a2->f0x90_32 & 0x1ffff);
    VCALL(a2, 72)(a2, &local_28);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 900.0f), 0)) {
        a1->f0x6_8 = a1->f0x6_8 | 2;
    }
    return a1;
}
