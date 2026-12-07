#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_1400f1670.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/physics/physics_140129c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/audio/audio_1412cdfe0.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1420335d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/scene/scene_14509df70.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/peds/peds_1456a6600.h"

void sub_144f80f00(struct s_144f80f00_0 *a1)
{
    struct s_144f80f00_32 *v1;
    struct s_144f80f00_33 *v2;
    uint8_t v3, v4, v5, v6;

    v1 = (struct s_144f80f00_32 *)a1->f0x100_64;
    if (v1->f0x30_8 == 4) {
        v2 = (struct s_144f80f00_33 *)sub_144dd11e0(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x205_8 & 4) != 0), 0)) {
            sub_14509df70(a1, 0);
        }
    }
    sub_144f80fc0(a1);
    v3 = a1->f0x10c_8;
    if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
        class_1462e68f0__vf52((struct class_1462e68f0 *)a1);
        v4 = a1->f0x10c_8 & 0xfd;
        a1->f0x10c_8 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    if (__builtin_expect(!!((v5 & 0x40) != 0), 0)) {
        sub_1400f1670(a1);
        v6 = a1->f0x10c_8 & 0xbf;
        a1->f0x10c_8 = v6;
        v5 = v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f80fb0() != 0 && (v5 & 0x30) == 48), 0)) {
        sub_144f812a0(a1);
        a1->f0x10c_8 = a1->f0x10c_8 & 0xdf;
    }
    return;
}

int8_t sub_144f80fb0(void)
{
    return *(uint8_t *)&g_148968174;
}

int32_t sub_144f80fc0(struct s_144f80fc0_0 *a1)
{
    uint32_t v1, v27;
    uint8_t v2, v22;
    void *v3, *v4, *v5, *v7;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25;
    uint64_t v14, v26;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = a1->f0xf4_32;
    v2 = a1->f0x10c_8;
    if (__builtin_expect(!!(((v1 != 0) & v2) == 1), 0)) {
        v3 = (void *)a1->f0x20_64;
        v4 = (void *)a1 + 272;
        v5 = (void *)a1 + 288;
        v6 = *(uint128_t *)v5;
        v7 = (void *)a1->f0xf8_64;
        v8 = *(uint128_t *)(v3 + 48);
        v9 = *(uint128_t *)(v3 + 64);
        local_118 = *(uint128_t *)v4;
        *(uint64_u *)v4 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v4 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)v5 = 0xff7fffffff7fffff;
        *(uint64_u *)(v5 + 8) = 0xff7fffffff7fffff;
        v10 = v_fmul32x4(v_fadd32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = v_fmul32x4(v_fsub32x4(v9, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = (uint32_t)v10;
        v13 = (uint32_t)v11;
        v14 = v1;
        v15 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v16 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            sub_144f81250(v7, local_108);
            v17 = *(uint128_t *)local_108;
            v18 = *(uint128_t *)&local_108[16];
            v19 = *(uint128_t *)&local_108[32];
            v20 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v19, v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v18, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v17, *(uint128_u *)&local_108[48])));
            v21 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v15 = v_fmin_x86_32x4(v_fsub32x4(v20, v21), v15);
            v16 = v_fmax_x86_32x4(v_fadd32x4(v21, v20), v16);
            *(uint128_t *)v4 = v15;
            *(uint128_t *)v5 = v16;
            v7 = v7 + 80;
            v14 = v14 - 1;
        } while (v14 != 0);
        v22 = v2 & 2;
        a1->f0x10c_8 = (v2 & 0xfc) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, v16) & v_fcmp_oeq32x4(v15, local_118)) & 7) == 0 ? (uint32_t)v22 : 2);
        v23 = v_fmul32x4(v_fadd32x4(v16, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v23));
        v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        *(uint128_t *)((void *)a1 + 112) = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v26 << 64) | v26, 0, 1, 2, 4);
        v27 = v22;
    } else {
        v27 = v1;
    }
    return v27;
}

void sub_144f81250(void *a1, void *a2)
{
    uint128_t v1, v2;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    *(uint128_t *)(a2 + 16) = *(uint128_t *)(a1 + 16);
    *(uint128_t *)(a2 + 32) = *(uint128_t *)(a1 + 32);
    v1 = *(uint128_t *)(a1 + 48);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    return;
}

void sub_144f812a0(struct s_144f812a0_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0xf4_32 != 0) {
        v1 = 0;
        do {
            sub_144f81320(a1, v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0xf4_32);
    }
    return;
}

void sub_144f812d0(struct s_144f812d0_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3, v4;

    v1 = a1->f0x10c_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 0x10) == 0), 1)) {
        return;
    }
    if (a1->f0xf4_32 != 0) {
        v3 = 0;
        do {
            sub_144f819a0(a1, v3);
            v4 = v3 + 1;
            v3 = v4;
        } while (v3 < a1->f0xf4_32);
        v2 = a1->f0x10c_8;
    }
    a1->f0x10c_8 = v2 | 0x20;
    return;
}

void sub_144f81320(struct s_144f81320_0 *a1, uint32_t a2)
{
    struct s_144f81320_32 *v1;
    uint16_t v2, v20, v25;
    uint64_t v3, v16, v18, v23, v30, v31, v38, v43, v46;
    uint128_t v4, v24;
    bool v5, v6, v10;
    uint8_t v7, v39;
    uint32_t v8, v9, v13, v19, v21, v22, v27, v29, v34, v35, v37, v41, v45, v48, v49;
    struct s_144f81320_33 *v11, *v12;
    struct s_144f81320_34 *v14;
    void *v15, *v17, *v32, *v33, *v36, *v40, *v42, *v44, *v47, *v50, *v51, *v52, *v53, *v54, *v55, *v56;
    struct s_144f81320_35 *v26;
    struct s_144f81320_36 *v28;
    uint8_t local_bc[12];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    sub_140004b40(&g_148968178);
    v1 = *(ptr_u *)&g_14a9ec960;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    *(uint32_u *)local_bc = 0;
    v3 = (uint64_t)a2 * 80 + a1->f0xf8_64;
    v4 = sub_144f81820(a1, a2, local_bc);
    v5 = (int8_t)a1->f0x10c_8 < 0;
    v6 = a1->f0x10e_8 < 4;
    if (__builtin_expect(!!((uint8_t)sub_144f81800(a1->f0xe4_32, a1->f0xe8_64, a2) == 0), 1)) {
        sub_144d9dab0(&g_148968178);
        return;
    }
    v7 = *(uint8_t *)(v3 + 68);
    if (__builtin_expect(!!((v7 & 8) != 0), 0)) {
        sub_144d9dab0(&g_148968178);
        return;
    }
    if ((((v5 & v6) ^ 1) & v7) != 0) {
        sub_144d9dab0(&g_148968178);
        return;
    }
    v8 = *(uint32_u *)&g_1499a9fd0;
    v9 = v2 | (a2 << 16);
    v10 = v8 == 0;
    if (!v10) {
        v11 = *(ptr_u *)(*(uint64_u *)&g_1499a9fc8 + ((uint64_t)(v9 % v8) << 3));
        v12 = v11;
        while (v12 != NULL) {
            if (v12->f0x0_32 != v9) goto continue_144f81604;
            v13 = v12->f0x4_32;
            if (v13 == -1) break;
            v14 = *(ptr_u *)&g_1499a9fb8;
            v15 = (void *)v14 + (uint64_t)*(uint8_t *)&g_1499a9fc0 * 40;
            v16 = *(uint32_u *)(v15 + 20);
            v17 = *(ptr_u *)(v15 + 8);
            v18 = *(uint16_u *)(v15 + 24);
            if (*(uint32_u *)(v17 + v13 * v16 + v18) != v9) break;
            v19 = *(uint32_u *)local_bc;
            v20 = a1->f0x88_16;
            v21 = a1->f0x96_16;
            local_78 = *(uint128_t *)(v3 + 48);
            sub_144dc3790(&local_78, &local_98);
            for (;;) {
                if (v11->f0x0_32 != v9) goto continue_144f8166c;
                v22 = v11->f0x4_32;
                if (v22 == -1) {
                    v23 = v14->f0x4_32;
                    break;
                }
                if (*(uint32_u *)(v17 + v16 * v22 + v18) == v9) {
                    v23 = v22;
                    break;
                }
                v23 = v14->f0x4_32;
                break;
            continue_144f8166c:
                v11 = (struct s_144f81320_33 *)v11->f0x8_64;
                if (v11 == NULL) {
                    v23 = v14->f0x4_32;
                    break;
                }
            }
            v24 = local_98;
            goto L_b14;
        continue_144f81604:
            v12 = (struct s_144f81320_33 *)v12->f0x8_64;
        }
    }
    v19 = *(uint32_u *)local_bc;
    v25 = a1->f0x88_16;
    v21 = a1->f0x96_16;
    local_88 = *(uint128_t *)(v3 + 48);
    sub_144dc3790(&local_88, &local_a8);
    if (!v10) {
        v26 = *(ptr_u *)(*(uint64_u *)&g_1499a9fc8 + ((uint64_t)(v9 % v8) << 3));
        for (; v26 != NULL; v26 = v26->f0x8_64) {
            if (v26->f0x0_32 != v9) continue;
            v27 = v26->f0x4_32;
            if (v27 == -1) break;
            v23 = v27;
            v14 = *(ptr_u *)&g_1499a9fb8;
            v24 = local_a8;
            v20 = v25;
            goto L_b14;
        }
    }
    v28 = *(ptr_u *)&g_1499a9fb8;
    v29 = *(uint32_u *)&g_1499a9fb4;
    v23 = v28->f0x4_32;
    if (v29 != 0) {
        v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 5);
        v31 = 0;
        do {
            v32 = (void *)v28 + v31;
            v33 = v32 + 4;
            v34 = *(uint32_u *)v33;
            if (v34 != *(uint32_u *)v32) {
                v35 = v34;
                goto continue_b28;
            }
            v36 = v32 + 20;
            v37 = *(uint32_u *)v36;
            v38 = (v34 > 1 ? v34 >> 1 : 1) + v34;
            if (v37 <= 15) {
                v39 = 16 / (uint16_t)(uint8_t)v37;
                v38 = -(uint32_t)v39 & (uint32_t)(v38 + v39 - 1);
            }
            v40 = (void *)sub_144d9c140(*(uint32_u *)(v32 + 16), (uint32_t)v38 * (uint64_t)v37);
            v41 = *(uint32_u *)v33;
            *(ptr_u *)&local_bc[4] = v40;
            if (v41 != 0) {
                memcpy(v40, *(uint64_u *)(v32 + 8), *(uint32_u *)v36 * (uint64_t)v41);
            }
            v42 = v32 + 8;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            v44 = *(ptr_u *)&local_bc[4];
            *(ptr_u *)v42 = v44;
            *(uint32_u *)v32 = v38;
            v45 = *(uint32_u *)v33;
            v46 = *(uint32_u *)v36;
            memset(v44 + v46 * v45, 0, ((uint32_t)v38 - v45) * v46);
            v35 = *(uint32_u *)v33;
        continue_b28:
            *(uint32_u *)v33 = v35 + 1;
            v31 = v31 + 40;
        } while (v30 != v31);
        v28 = *(ptr_u *)&g_1499a9fb8;
    }
    v47 = (void *)v28 + (uint64_t)*(uint8_t *)&g_1499a9fc0 * 40;
    *(uint32_u *)(*(uint16_u *)(v47 + 24) + (*(uint32_u *)(v47 + 20) * v23 + *(uint64_u *)(v47 + 8))) = v9;
    v48 = *(uint32_u *)(*(uint64_u *)&g_1499a9fb8 + 4);
    if (v48 == 0) {
        sub_1420335d0(v9);
        v14 = *(ptr_u *)&g_1499a9fb8;
        v24 = local_a8;
        v20 = v25;
    } else {
        v49 = v48 - 1;
        local_ac = v9;
        *(uint32_u *)sub_1400f1680(&g_1499a9fc8, &local_ac) = v49;
        v14 = *(ptr_u *)&g_1499a9fb8;
        v24 = local_a8;
        v20 = v25;
    }
L_b14:
    v50 = (void *)v14 + (uint64_t)*(uint8_t *)&g_1499a9fc1 * 40;
    *(uint32_u *)(*(uint16_u *)(v50 + 26) + (*(uint32_u *)(v50 + 20) * v23 + *(uint64_u *)(v50 + 8))) = v24;
    v51 = (void *)v14 + (uint64_t)*(uint8_t *)&g_1499a9fc2 * 40;
    *(uint32_u *)(*(uint16_u *)(v51 + 28) + (*(uint32_u *)(v51 + 20) * v23 + *(uint64_u *)(v51 + 8))) = (uint32_t)(v24 >> 32);
    v52 = (void *)v14 + (uint64_t)*(uint8_t *)&g_1499a9fc3 * 40;
    *(uint32_u *)(*(uint16_u *)(v52 + 30) + (*(uint32_u *)(v52 + 20) * v23 + *(uint64_u *)(v52 + 8))) = (uint32_t)(v24 >> 64);
    v53 = (void *)v14 + (uint64_t)*(uint8_t *)&g_1499a9fc4 * 40;
    *(float_u *)(*(uint16_u *)(v53 + 32) + (*(uint32_u *)(v53 + 20) * v23 + *(uint64_u *)(v53 + 8))) = as_f32((uint32_t)v4) * as_f32((uint32_t)v4);
    v54 = (void *)v14 + (uint64_t)*(uint8_t *)&g_1499a9fc5 * 40;
    *(uint32_u *)(*(uint16_u *)(v54 + 34) + (*(uint32_u *)(v54 + 20) * v23 + *(uint64_u *)(v54 + 8))) = v19;
    v55 = (void *)v14 + (uint64_t)*(uint8_t *)&g_1499a9fc6 * 40;
    *(float_u *)(*(uint16_u *)(v55 + 36) + (*(uint32_u *)(v55 + 20) * v23 + *(uint64_u *)(v55 + 8))) = (float)(int32_t)(uint32_t)v20;
    v56 = (void *)v14 + (uint64_t)*(uint8_t *)&g_1499a9fc7 * 40;
    *(uint32_u *)(*(uint16_u *)(v56 + 38) + (*(uint32_u *)(v56 + 20) * v23 + *(uint64_u *)(v56 + 8))) = v21 & 0xf;
    sub_144d9dab0(&g_148968178);
    return;
}

int8_t sub_144f81800(uint32_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_144f81800_33 *v2;

    if (__builtin_expect(!!(a1 <= a3), 0)) {
        v1 = 1;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)(a2 + ((uint64_t)a3 << 3)) + 72);
        v1 = v2->f0x34_8 ^ 1;
    }
    return v1 & 1;
}

float sub_144f81820(struct s_144f81820_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f81820_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    float v8, v9, v10, v13, v14;
    int16_t v11;
    uint32_t v12;
    uint8_t local_78[48];

    v1 = (struct s_144f81820_32 *)a1->f0x20_64;
    v2 = v_fsub32x4(*(uint128_t *)((void *)v1 + 64), *(uint128_u *)((void *)v1 + 48));
    sub_144f81250((uint64_t)a2 * 80 + a1->f0xf8_64, local_78);
    v3 = v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = (uint32_t)v3;
    v5 = v_fmuladd32x4(*(uint128_u *)&local_78[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(*(uint128_u *)&local_78[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(*(uint128_u *)local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
    if (a3 != NULL) {
        *(float_u *)a3 = v10;
    }
    if ((a1->f0x10d_8 & 0x40) == 0 || (v1->f0x51_8 & 4) == 0) {
        v11 = a1->f0x88_16;
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v12 = a1->f0xa0_32;
            if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16) != 0), 0)) {
                if (v11 < 21) {
                    v13 = 20.0f;
                    v14 = f32_min_x86(v13, (float)(int32_t)(uint32_t)(uint16_t)(v11 + 5));
                    return v14 + v10;
                }
                v14 = 20.0f;
                return v14 + v10;
            }
        }
        if (__builtin_expect(!!(v11 < 21), 0)) {
            v13 = 30.0f;
            v14 = f32_min_x86(v13, (float)(int32_t)(uint32_t)(uint16_t)(v11 + 5));
            return v14 + v10;
        }
        v14 = 30.0f;
        return v14 + v10;
    }
    return (float)(int32_t)(uint32_t)a1->f0x88_16;
}

void sub_144f819a0(struct s_144f819a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v19, v22, v26, v27, v28, v87;
    void *v2, *v12, *v23, *v54, *v56;
    uint32_t v3, v5, v6, v7, v8, v9, v20;
    struct s_144f819a0_32 *v4;
    uint8_t v10;
    bool v11;
    struct class_1462e6510 *v13;
    struct s_144f819a0_33 *v14;
    struct s_144f819a0_34 *v15, *v16, *v24;
    uint128_t v17, v18, v21, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v88;
    v256_t v25;
    uint8_t local_148[64];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    v1 = a2;
    v2 = (void *)(a1->f0xf8_64 + v1 * 80);
    v3 = *(uint32_u *)(v2 + 64);
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0xfffe0000;
    v6 = v3 & 0x1ffff;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
    v8 = ~v7 & v4->f0x30_32;
    v9 = v7 & 0x7fe0000;
    v10 = v9 == v5;
    v11 = v8 == 0;
    if (v8 != 0 || v9 != v5) {
        if ((v11 & v10) != 1) {
            return;
        }
        v12 = (void *)v4->f0x0_64;
        if (v12 == NULL) {
            return;
        }
        v13 = v12 + v6 * v4->f0x8_32;
        v14 = (struct s_144f819a0_33 *)sub_144efd450(*(uint32_u *)((void *)v13 + 156));
        if (v14 == NULL) goto L_b16;
        v15 = *(ptr_u *)(a1->f0xe8_64 + (v1 << 3));
        if ((uint32_t)sub_1412ce4e0(a1, v15->f0x110_32) == -1) {
            v16 = (void *)v15 + 16;
        } else {
            v16 = v15;
        }
        v17 = 0;
        v18 = 0;
        v19 = (uint64_t)local_148;
        v20 = 0x3f800000;
        v21 = *(uint128_t *)v16;
        v22 = (uint64_t)local_e8;
    } else {
        v23 = (void *)v4->f0x0_64;
        if (v23 == NULL) {
            return;
        }
        v13 = v23 + v6 * v4->f0x8_32;
        v14 = (struct s_144f819a0_33 *)sub_144efd450(*(uint32_u *)((void *)v13 + 156));
        if (v14 == NULL) goto L_b16;
        v15 = *(ptr_u *)(a1->f0xe8_64 + (v1 << 3));
        if (__builtin_expect(!!((uint32_t)sub_1412ce4e0(a1, v15->f0x110_32) == -1), 0)) {
            v24 = (void *)v15 + 16;
        } else {
            v24 = v15;
        }
        v17 = 0;
        v18 = 0;
        v19 = (uint64_t)local_148;
        v20 = 0x3f800000;
        v21 = *(uint128_t *)v24;
        v22 = (uint64_t)local_f8;
    }
    v25 = concat256_128(v18, v17);
    *(v256_u *)v19 = v25;
    v26 = v19 + 32;
    *(v256_u *)v26 = v25;
    *(uint32_u *)v19 = v20;
    v27 = v19 + 20;
    *(uint32_u *)v27 = v20;
    v28 = v19 + 40;
    *(uint32_u *)v28 = v20;
    *(uint128_t *)v22 = v21;
    sub_1412ce560(v15, v22, v19);
    v29 = *(uint128_t *)v19;
    v30 = *(uint128_t *)(v19 + 16);
    v31 = *(uint128_t *)v26;
    v32 = v_shuffle32x4(v31, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 6), v_shuffle32x4(v32, v32, 1, 2, 4, 5));
    v34 = v_fadd32x4(v33, v_shuffle32x4(v32, v32, 0, 1, 6, 4));
    v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v32, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v29, 2, 0, 5, 4);
    v38 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v31, 0, 5, 2, 3);
    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
    v40 = v_fadd32x4(v37, v39);
    v41 = v_fsub32x4(v37, v39);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v43 = *(uint32_u *)v28;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
    v46 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
    v47 = (uint32_t)v42;
    v48 = *(uint32_u *)v19;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = *(uint32_u *)v27;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = (uint32_t)v_fcmp_olt32x4(0, v34);
    v53 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v49, v44) & v_fcmp_olt32x4(v51, v44), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v35, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
    v54 = (void *)v14 + 96;
    if (__builtin_expect(!!((v_fcmp_une32x4(v53, *(uint128_u *)v54) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint128_t *)v54 = v53;
        v14->f0x154_8 = v14->f0x154_8 | 2;
    }
    v55 = *(uint128_t *)&local_148[48];
    v56 = (void *)v14 + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v55, *(uint128_u *)v56)) & 7) != 0) {
        *(uint128_t *)v56 = v55;
        v14->f0x154_8 = v14->f0x154_8 | 2;
    }
    return;
L_b16:
    sub_144f81250(v2, local_148);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_148)) & 7) == 0) {
        return;
    }
    v57 = *(uint128_t *)&local_148[32];
    v58 = *(uint128_t *)&local_148[16];
    v59 = *(uint128_t *)&local_148[48];
    v60 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = rsqrtps(v62);
    v64 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v62), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v57), u128(0x3f800000, 0x0));
    v65 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v66 = v_shuffle32x4(v58, v58, 2, 0, 5, 7);
    v67 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
    v68 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v69 = v_fmuladd32x4(v_fneg32x4(v68), v66, v_fmul32x4(v67, v65));
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v72) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v73 = v_fmuladd32x4(u128(0x3f800000, 0x0), v68 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v67, 0x3f800000));
        v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v76) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v77 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v66, v_fmul32x4(0x3f800000, v65));
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v82 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v80), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77), 0x3f800000);
        } else {
            v83 = rsqrtps(v76);
            v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v76, v_fmul32x4(v83, v83)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v73);
        }
    } else {
        v84 = rsqrtps(v72);
        v82 = v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
    }
    sub_1456a6600(a1, &local_108, a2);
    *(uint128_t *)local_d8 = v82;
    v85 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v86 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v85, v85), v59));
    v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    *(uint128_t *)&local_d8[48] = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
    v88 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), local_108);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v82, v82, 1, 2, 4, 7)), v67, v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v68)), v88, 0, 1, 2, 4);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v64, v88, 0, 1, 2, 6);
    class_14633e180__vf46_off1(v13, local_d8, (v1 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    return;
}
