#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1434f5c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1434f5c40(struct class_146416460 *a1, struct s_1434f5c40_1 *a2)
{
    uint64_t v1;
    uint128_t local_28;

    local_28 = *(uint128_t *)((void *)a1 + 560);
    if ((uint8_t)sub_1434f5d50(a1->f0x10_64, &local_28) == 0) {
        sub_14546c910(a1, 2); return;
    }
    v1 = sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    sub_1409c7a00(v1 + 5296, 0.0); return;
}

void sub_1434f5cb0(struct class_146416460 *a1, struct s_1434f5cb0_1 *a2)
{
    uint64_t v1;

    *(uint8_t *)(sub_144e371c0(a2->f0x9c_32) + 98) = 1;
    v1 = sub_14074f4f0(a2->f0x9c_32);
    if (v1 != 0) {
        sub_140424c20(v1);
    }
    if (!(a1->f0xd4_f32 > 0.0f)) {
        return;
    }
    sub_14546c910(a1, 2); return;
}

int8_t sub_1434f5d20(struct class_146416460 *a1, uint32_t a2)
{
    *(uint8_t *)(sub_144e371c0(a2) + 98) = 1;
    return a1->f0xd4_f32 > 0.0f;
}

int32_t sub_1434f5d50(void *a1, void *a2)
{
    struct s_1434f5d50_32 *v1;
    uint32_t v2, v11, v13, v14, v19, v21, v22;
    struct s_1434f5d50_33 *v3;
    uint128_t v4, v6, v7, v8, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29;
    uint64_t v5, v12, v20;
    struct s_1434f5d50_34 *v9;
    struct s_1434f5d50_35 *v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1434f5d50_33 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_68, &local_58);
    local_78 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_78, &local_88);
    v4 = local_58;
    v5 = ((uint64_t)&local_88 & 0xffffffffffffff00) | 1;
    v6 = v_fsub32x4(local_88, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 12.25f || (v3->f0xe45_8 & 4) == 0) {
        v9 = NULL;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v9);
    }
    v9 = (struct s_1434f5d50_34 *)sub_144da10f0(v2);
    if (v9 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v9);
    }
    v9 = (struct s_1434f5d50_34 *)sub_144f3ea40(v9->f0x668_64, 61);
    if (v9 == NULL) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v9);
    }
    v10 = (struct s_1434f5d50_35 *)v9->f0x488_64;
    v11 = v10->f0x328_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        local_98 = *(uint128_t *)((void *)v10 + 48);
    } else {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            local_98 = *(uint128_t *)((void *)v10 + 48);
        } else {
            v13 = *(uint32_u *)(v9->f0x28_64 + (v12 << 2));
            if (((v13 >> 17) & 0x3ff) != v11 >> 22) {
                local_98 = *(uint128_t *)((void *)v10 + 48);
            } else {
                v14 = v9->f0x30_32;
                if ((v13 & v14) != v14) {
                    local_98 = *(uint128_t *)((void *)v10 + 48);
                } else if (v9->f0x0_64 == 0) {
                    local_98 = *(uint128_t *)((void *)v10 + 48);
                } else {
                    local_88 = *(uint128_t *)((void *)v10 + 96);
                    ((void (*)(FD_ANYARGS))sub_1417b1710)(v11, v10->f0x330_64, &local_98, &local_88,   &v9);
                }
            }
        }
    }
    v15 = local_98;
    v16 = v_fsub32x4(*(uint128_t *)a2, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.122499995f) {
        v9 = NULL;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v9);
    }
    v19 = v10->f0x328_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 == 0x1ffff) {
        local_a8 = *(uint128_t *)((void *)v10 + 64);
    } else {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            local_a8 = *(uint128_t *)((void *)v10 + 64);
        } else {
            v21 = *(uint32_u *)(v9->f0x28_64 + (v20 << 2));
            if (((v21 >> 17) & 0x3ff) != v19 >> 22) {
                local_a8 = *(uint128_t *)((void *)v10 + 64);
            } else {
                v22 = v9->f0x30_32;
                if ((v21 & v22) != v22) {
                    local_a8 = *(uint128_t *)((void *)v10 + 64);
                } else if (v9->f0x0_64 == 0) {
                    local_a8 = *(uint128_t *)((void *)v10 + 64);
                } else {
                    local_88 = *(uint128_t *)((void *)v10 + 112);
                    ((void (*)(FD_ANYARGS))sub_141b40fc0)(v19, v10->f0x330_64, &local_a8, &local_88,   &v9);
                }
            }
        }
    }
    v23 = v_shuffle32x4(local_a8 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 0, 1, 6, 3);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(v4, v15), v23), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v9 = (struct s_1434f5d50_34 *)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 0.25f));
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)(uint64_t)v9);
}
