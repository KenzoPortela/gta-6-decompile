#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_140513990.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/peds/peds_1414db190.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d9e50.h"
#include "americas/src/sub_story/game/audio/audio_141ae5250.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/scene/scene_142c11450.h"
#include "americas/src/sub_story/game/scene/scene_142c11f70.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/peds/peds_143ccb990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722e80.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"

int32_t class_146398bf0::vf11(struct s_141ae3a80_1 *a2, struct s_14034f950_33 *a3, struct s_141ae3f20_0 *a4, uint64_t a5, uint32_t a6)
{
    struct s_141ae3a80_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v13, v20, v22, v25, v40;
    bool v3;
    uint64_t v5, v10, v11, v16, v18, v21;
    void *v7;
    int32_t v14;
    uint8_t v15, v23;
    struct s_141ae3a80_33 *v17;
    uint128_t v19, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t local_1c1[5];
    uint8_t local_1bb[11];
    uint32_t local_1ac;
    uint8_t local_1a8[16];
    uint8_t local_198[64];
    uint128_t local_158;
    uint8_t local_148[8];
    uint8_t local_138[128];

    v1 = (struct s_141ae3a80_32 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a3->f0x20_64)));
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   != 12), 1)) {
        return 0xffffffff;
    }
    v2 = v1->f0x30_32;
    v3 = v2 == 4;
    if (__builtin_expect(!!(v3), 1)) {
        if (__builtin_expect(!!(a2->f0xacfc_32 != 0), 1)) {
            return 0xffffffff;
        }
        v4 = a2->f0xb1e0_32;
        v5 = sub_144fd53c0();
        v6 = (uint32_t)sub_144dc06d0(v4, (uint32_t)v5);
        if (v6 <= 0x240c83ff && v6 <= 0x4e1f) {
            return 0xffffffff;
        }
    }
    v7 = (void *)a5;
    *(uint64_u *)local_148 = 8;
    *(uint8_t *)local_1c1 = 0;
    v8 = a6;
    v9 = *(uint32_u *)v7;
    if (__builtin_expect(!!((~v9 & 0x3fffff) == 0), 0)) {
        v10 = 0;
    } else {
        v10 = ((uint64_t)(sub_144e929d0(v9)));
    }
    v11 = sub_141ae3f20(a4, ((struct s_140005030_32 *)(local_148)), local_1c1, v8, v10, ((uint64_t)(a3)));
    if (v11 == 0) {
        return 0xffffffff;
    }
    *(uint64_u *)&local_1bb[3] = v11;
    v12 = *(uint32_u *)&local_148[4];
    if (v2 != 2) {
        v13 = v8;
    } else {
        v14 = (int32_t)v8 >= (int32_t)v12 ? v12 : v8;
        v13 = v14 > 1 ? 2 : v14;
    }
    if (v13 > v12) {
        return 0xffffffff;
    }
    if (a2->f0x2b58_32 != 1 || a2->f0xac9c_8 != 1) {
        v15 = 0;
    } else {
        v15 = a2->f0xac84_32 != 0;
    }
    *(uint32_u *)&local_1c1[1] = 0xffffffff;
    if (v15 == 0 && *(uint8_t *)local_1c1 != 0) {
        v16 = sub_141ae5250(((struct s_141ae5250_0 *)(a4)), *(uint32_u *)v7, ((struct class_146398cb0 *)(*(uint64_u *)&local_1bb[3])), 1, 1, ((uint64_t)(local_198)), ((uint64_t)(local_1a8)));
        *(uint32_u *)&local_1c1[1] = 0xffffffff;
        if ((uint8_t)v16 != 0) {
            v17 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&local_1bb[3]));
            *(uint32_u *)&local_1c1[1] = -(int32_t)(((uint32_t (*)(FD_ANYARGS))this->vt->vf12)(this, a2, a3, v7, 0, 0, local_198, v17->f0x20_32, v17->f0x24_32, *(uint8_t *)local_1a8)   == -1);
        }
    }
    v18 = sub_144de7c70(a2->f0x2a78_32);
    if (__builtin_expect(!!(v18 == 0), 0)) {
        sub_140d141e0(a2, local_1a8);
    } else {
        local_158 = *(uint128_t *)(v18 + 112);
        sub_144dc3790(&local_158, local_1a8);
    }
    if (__builtin_expect(!!((int32_t)v13 < 1), 1)) {
        return 0xffffffff;
    }
    v19 = *(uint128_t *)local_1a8;
    v20 = (v2 & 0xfffffffd) != 1 ? (uint32_t)v3 : 7;
    *(ptr_u *)&local_1bb[3] = ((char *)((void *)a2)) + 9536;
    v21 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    v22 = 0xffffffff;
    for (;;) {
        *(uint16_u *)&local_1bb[1] = 0;
        local_1ac = 0x1ffff;
        v23 = v21 - 1;
        *(uint8_t *)local_1bb = v23;
        v24 = *(uint128_t *)(local_138 + ((uint32_t)v23 << 4));
        v25 = *(uint32_u *)&local_1c1[1];
        v26 = v_fsub32x4(v19, v24);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        v31 = v_fcmp_olt32x4(0, v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
        v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
        v34 = v_fmuladd32x4(v33, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v32));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        v39 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
        *(uint128_t *)local_198 = v39;
        *(uint128_t *)&local_198[16] = v31;
        *(uint128_t *)&local_198[32] = v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), v33));
        *(uint128_t *)&local_198[48] = v24;
        v40 = (uint32_t)((struct class_1463985b0 *)(this))->sub_142f2c740(((struct s_142f2c740_1 *)(a2)), a3, local_198, v20, v25, ((uint64_t)(local_1bb)), 1, ((uint64_t)(&local_1ac)), 0xffffffff, 0);
        if (__builtin_expect(!!(v40 == -1), 1)) {
            return 0xffffffff;
        }
        v22 = v22 == -1 ? v40 : v22;
        *(uint8_t *)(*(uint64_u *)&local_1bb[3] + (uint64_t)v23 * 40 + 38) = 1;
        if (v13 > (uint8_t)v21) {
            v21 = (v21 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v21 + 1);
        } else {
            break;
        }
    }
    return v22;
}

uint64_t sub_141ae3f20(struct s_141ae3f20_0 *a1, struct s_141ae3f20_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141ae3f20_32 *v1;
    uint64_t v2;
    struct s_141ae3f20_33 *v3;
    int32_t v4, v6;
    struct s_1409a6040_0 *v5;
    uint128_t local_48;

    v1 = (struct s_141ae3f20_32 *)a6;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a5;
    v3 = (struct s_141ae3f20_33 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(v1->f0x20_64)));
    if (v3 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3)   != 12) {
        return 0;
    }
    v4 = v3->f0x30_32 - 1;
    if (v4 > 3) {
        return 0;
    }
    switch ((uint64_t)v4) {
    case 0:
        if (v2 != 0 && (a1->f0x4012_8 & 2) != 0) {
            v5 = (struct s_1409a6040_0 *)sub_142f30110(((struct class_146398cd8 *)(a1)), a3, v2, v1);
            goto L_b15;
        }
        break;
    case 1:
        if (v2 != 0 && (~a1->f0x4010_32 & 0x1800) == 0) {
            return sub_142f2fb90(((struct class_146398cd8 *)(a1)), a2, a3, a4, a5, a6);
        }
        break;
    case 2:
        if ((a1->f0x4012_8 & 0x10) != 0) {
            v5 = (struct s_1409a6040_0 *)sub_142f303d0(((struct class_146398cd8 *)(a1)), v1);
            goto L_b15;
        }
        break;
    case 3:
        return sub_141ae4060(((struct s_141ae4060_0 *)(a1)), a2, v1);
    default:
        __unreachable();
    }
    return 0;
L_b15:
    if (v5 != NULL) {
        if ((uint8_t)sub_1409a6040(v5, &local_48) != 0) {
            v6 = a2->f0x4_32;
            a2->f0x4_32 = v6 + 1;
            *(uint128_t *)(((char *)((void *)a2)) + ((uint64_t)v6 << 4) + 16) = local_48;
        }
    }
    return (uint64_t)v5;
}

uint64_t sub_141ae4060(struct s_141ae4060_0 *a1, struct s_141ae4060_1 *a2, struct s_141ae4060_2 *a3)
{
    uint64_t v1, v6, v7, v14, v15;
    uint32_t v2, v4, v5, v10, v12;
    struct s_1409a5640_2 *v3;
    struct s_1409a6040_0 *v8, *v11;
    uint128_t v9;
    void *v13;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[39];

    v1 = sub_141ae4430(a1);
    v2 = a1->f0x3bb4_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return 0;
        }
        v3 = (struct s_1409a5640_2 *)a3->f0x20_64;
        *(uint64_u *)&local_88[16] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint16_u *)&local_88[28] = 257;
        *(uint8_t *)&local_88[30] = 1;
        *(uint64_u *)&local_88[31] = 0;
        sub_1409a5640(((struct class_146398cd8 *)(a1)), ((struct s_1409a55f0_1 *)(local_88)), v3);
        v4 = *(uint32_u *)&g_147ed6090;
        *(uint64_u *)local_c8 = 0x3fa666663f000000;
        *(uint32_u *)&local_88[24] = v4;
        *(uint32_u *)&local_c8[8] = 0x3e800000;
        v5 = a1->f0x3bb4_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 6;
            local_d8 = 0;
            local_d0 = (uint64_t)a2 + 16;
            v7 = 0x3bc0;
            for (;;) {
                v8 = ((struct class_146398cb0 *)(((char *)((void *)a1)) + v7));
                if ((uint8_t)sub_1409a6040(v8, &local_b8) == 0) goto continue_b13;
                if ((uint8_t)sub_1409a68d0(((struct class_146398cd8 *)(a1)), v8, ((struct s_1409a68d0_2 *)(local_88)), a3, 0) == 0) goto continue_b13;
                v9 = local_b8;
                local_98 = v9;
                if ((uint8_t)sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_98, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) == 0) goto continue_b13;
                local_a8 = v9;
                if ((uint8_t)sub_1414db240(&local_a8, ((struct s_140005a50_0 *)(local_c8))) != 0) {
                    v10 = a2->f0x4_32;
                    a2->f0x4_32 = v10 + 1;
                    *(uint128_t *)(local_d0 + ((uint64_t)v10 << 4)) = local_b8;
                    v11 = (struct s_1409a6040_0 *)local_d8;
                    local_d8 = v11 == NULL ? (uint64_t)v8 : (uint64_t)v11;
                }
            continue_b13:
                if (__builtin_expect(!!(v7 - v6 != 0x3b80), 0)) {
                    v7 = v7 + 64;
                } else {
                    break;
                }
            }
            if (local_d8 != 0) {
                return local_d8;
            }
        }
        v12 = a1->f0x3ec4_32;
        local_d8 = 0;
        a1->f0x3ec8_32 = v12;
        return local_d8;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v13 = ((char *)((void *)a1)) + 0x3bc0;
        v14 = (uint64_t)v2 << 6;
        for (;;) {
            VCALL(v13, 0)(v13, 0);
            v13 = ((char *)(v13)) + 64;
            v15 = v14 - 64;
            if (v14 == 64) break;
            v14 = v15;
        }
    }
    a1->f0x3bb4_32 = 0;
    return 0;
}

void sub_141ae4270(struct s_141ae4270_0 *a1, struct s_141ae4270_1 *a2)
{
    struct s_141ae4270_32 *v1;
    uint128_t v2;
    uint64_t v3, v4, v5;

    if ((uint8_t)sub_1453df180(a1->f0x0_16, ((void *)(a1->f0x8_64))) == 0) {
        return;
    }
    v1 = (struct s_141ae4270_32 *)a1->f0x8_64;
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = v1->f0x990_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)v1 + 2111) & 0xfffffffffffffff0, v3);
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            *(uint128_u *)&v1->f0x980_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v1 + 2111) & 0xfffffffffffffff0) = v4;
            v1->f0x980_64 = (uint64_t)sub_14095eb60;
            v1->f0x988_64 = (uint64_t)sub_145220e00;
        }
        v1->f0x990_64 = 0;
    } else {
        ((fn_t)(uint64_t)v2)(((uint64_t)v1 + 2111) & 0xfffffffffffffff0, v3);
        v1->f0x980_64 = v4;
        *(uint128_u *)&v1->f0x988_64 = v2;
    }
    return;
}

void sub_141ae4350(struct s_141ae4350_0 *a1, struct s_141ae4350_1 *a2, uint64_t a3)
{
    struct s_141ae4350_32 *v1;
    uint128_t v2;
    uint64_t v3, v4, v5;

    if ((uint8_t)sub_1453df180(a1->f0x0_16, ((void *)(a1->f0x8_64))) == 0) {
        return;
    }
    v1 = (struct s_141ae4350_32 *)a1->f0x8_64;
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    v3 = a2->f0x0_64;
    v4 = a2->f0x8_64;
    v5 = v1->f0xaf8_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)v1 + 2471) & 0xfffffffffffffff0, v3);
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            *(uint128_u *)&v1->f0xae8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)v1 + 2471) & 0xfffffffffffffff0) = v4;
            v1->f0xae8_64 = (uint64_t)sub_14095eb60;
            v1->f0xaf0_64 = (uint64_t)sub_145220e00;
        }
        v1->f0xaf8_64 = 0;
    } else {
        ((fn_t)(uint64_t)v2)(((uint64_t)v1 + 2471) & 0xfffffffffffffff0, v3);
        v1->f0xae8_64 = v4;
        *(uint128_u *)&v1->f0xaf0_64 = v2;
    }
    return;
}

int32_t sub_141ae4430(struct s_141ae4430_0 *a1)
{
    uint32_t v1, v8, v10, v14, v18, v23, v26, v27, v31, v34, v35, v41, v42, v44, v45, v46, v56;
    int64_t v2, v6;
    uint64_t v3, v9, v20, v22, v24, v30, v32, v39, v48, v49, v50, v53, v54, v55;
    void *v4, *v19, *v21, *v28, *v29, *v36, *v37, *v38, *v47, *v51, *v52, *v57;
    uint128_t v5, v11;
    struct s_141ae4430_32 *v7;
    struct s_141ae4430_33 *v12;
    struct s_141ae4430_34 *v13;
    struct s_141ae4430_35 *v15;
    struct s_141ae4430_36 *v16;
    struct s_141ae4430_37 *v17;
    struct s_141ae4430_38 *v25;
    struct s_141ae4430_40 *v33;
    struct s_140513990_0 *v40;
    struct s_141ae4430_39 *v43;
    uint8_t local_248[79];
    uint8_t local_1f9;
    uint32_t local_1f8;
    uint8_t local_1f2;
    uint8_t local_1f1;
    uint8_t local_1f0[16];
    uint32_t local_1e0;
    uint8_t local_1dc[12];
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[96];
    uint128_t local_148;
    uint8_t local_138[112];
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = a1->f0x3fac_32;
    if (__builtin_expect(!!(sub_140f37130(v1) == 0), 0)) {
        return 0;
    }
    sub_140f37030(v1, &local_98);
    *(uint32_u *)local_1dc = 0;
    local_148 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    *(uint64_u *)local_138 = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[8] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[16] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[24] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[32] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[40] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[48] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[56] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[64] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[72] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[80] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[88] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_138[96] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_138[104] = 0xff7fffffff7fffff;
    local_c8 = local_98;
    sub_140e39ab0(&local_c8, 1.0f, 1, local_1dc, 4, ((uint64_t)(local_b8)), 2, 2);
    if (*(int32_u *)local_1dc >= 1) {
        v2 = 0;
        v3 = (uint64_t)local_138;
        do {
            v4 = *(ptr_u *)(local_248 + (v2 << 3) + 400);
            VCALL(v4, 71)(v4, local_1a8);
            v5 = *(uint128_t *)&local_1a8[16];
            v6 = *(int32_u *)local_1dc;
            v2 = v2 + 1;
            *(uint128_t *)(v3 - 16) = *(uint128_t *)local_1a8;
            *(uint128_t *)v3 = v5;
            v3 = v3 + 32;
        } while (v2 < v6);
    }
    local_1e0 = 0;
    local_1f9 = 0;
    local_1c8 = 0;
    v7 = (struct s_141ae4430_32 *)sub_140f3a940(a1->f0x3fac_32);
    if (v7 != NULL) {
        local_1c8 = *(uint128_t *)(((char *)((void *)v7)) + 0x2ad0);
        v8 = v7->f0xb1e4_32;
        v9 = sub_144fd53c0();
        v10 = (uint32_t)sub_144dc06d0(v8, (uint32_t)v9);
        if (__builtin_expect(!!(v10 < 0x240c8400 && v10 <= 0x4e1f), 0)) {
            local_1e0 = v7->f0xacf4_32;
        }
        if (v7->f0xb22c_32 != 1) {
            if ((uint8_t)sub_142f305d0(v7->f0xb1f8_32, v7->f0xb240_64) != 0) {
                local_1f9 = 1;
            }
        } else {
            local_1f9 = 1;
        }
    }
    v11 = v_fcmp_oeq32x4(0, local_1c8);
    *(ptr_u *)local_1a8 = a1;
    *(ptr_u *)&local_1a8[8] = &local_1e0;
    *(ptr_u *)&local_1a8[16] = &local_1f1;
    *(ptr_u *)&local_1a8[24] = &local_1c8;
    *(ptr_u *)&local_1a8[32] = &local_98;
    local_1f2 = 0;
    *(uint64_u *)local_1f0 = 0;
    local_1cc = 0x7f7fffff;
    *(ptr_u *)&local_1a8[40] = &local_1f9;
    *(ptr_u *)&local_1a8[48] = local_1dc;
    local_1f1 = (~(uint8_t)movemask32x4(v11) & 7) != 0;
    *(ptr_u *)&local_1a8[56] = &local_148;
    *(ptr_u *)&local_1a8[64] = &local_1f2;
    *(ptr_u *)&local_1a8[72] = local_1f0;
    *(ptr_u *)&local_1a8[88] = &local_1f8;
    *(ptr_u *)&local_1a8[80] = &local_1cc;
    local_1f8 = 0;
    *(ptr_u *)local_88 = local_1a8;
    *(ptr_u *)&local_88[8] = (void *)sub_142f30600;
    *(ptr_u *)&local_88[16] = (void *)sub_1424f6b80;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_141ae4ba0(((struct s_140007b80_0 *)(local_88)));
    a1->f0x3ec8_32 = 0;
    v12 = ((struct s_141531360_0 *)(*(ptr_u *)local_1f0));
    if (__builtin_expect(!!(v12 == NULL), 1)) {
        return 0;
    }
    v13 = (struct s_141ae4430_34 *)sub_1418d9e50(v12->f0x18_32);
    if (v13 == NULL) {
        v14 = v12->f0x0_32;
        a1->f0x3ec8_32 = v14;
        return 0;
    }
    if (v13->f0x28_16 == 0) {
        v14 = v12->f0x0_32;
        a1->f0x3ec8_32 = v14;
        return 0;
    }
    v15 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_147efff10));
    v16 = (struct s_141ae4430_36 *)sub_142c0ffc0(v12, v15->f0xc_32 != v15->f0x10_32, local_1f8, 0);
    if (v16 == NULL) {
        v14 = *(uint32_u *)*(uint64_u *)local_1f0;
        a1->f0x3ec8_32 = v14;
        return 0;
    }
    sub_142c11450(((struct s_14143b1a0_55 *)(v16)), 0xe704e412, 3, 5.0f, 0, 0);
    if (v16->f0x8_32 != 3) {
        v14 = *(uint32_u *)*(uint64_u *)local_1f0;
        a1->f0x3ec8_32 = v14;
        return 0;
    }
    v17 = (struct s_141ae4430_37 *)sub_145112f30(v16->f0x90_32);
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x1c_32;
    if (v18 != 0) {
        *(uint32_u *)&local_1f0[12] = 0;
        v19 = (void *)v17->f0x20_64;
        v20 = (uint64_t)v18 << 2;
        v21 = ((char *)(v19)) + v20;
        *(ptr_u *)&local_1dc[4] = v19;
        v22 = 0;
        for (;;) {
            v23 = *(uint32_u *)v19;
            v24 = (uint64_t)v23 & 0x1ffff;
            if (__builtin_expect(!!(v24 != 0x1ffff), 0)) {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v25 != NULL) {
                    v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    if (((v26 >> 17) & 0x3ff) == v23 >> 22) {
                        v27 = v25->f0x30_32;
                        if ((v26 & v27) == v27) {
                            v28 = (void *)v25->f0x0_64;
                            if (v28 != NULL) {
                                v29 = ((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32;
                                if (*(uint8_t *)(((char *)(v29)) + 48) == 3) {
                                    *(uint32_u *)&local_1f0[12] = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
                                    if (((uint8_t)v22 & 1) != 0) {
                                        v22 = (v22 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v22 = sub_144e238f0(*(uint32_u *)(((char *)(v29)) + 156));
                                    }
                                    v19 = ((char *)(v19)) + 4;
                                    if (v19 != v21) continue;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            v19 = ((char *)(v19)) + 4;
            if (v19 == v21) {
                if ((*(uint8_t *)&local_1f0[12] & 1) == 0) goto L_141ae48b7;
                break;
            }
        }
        if (((uint8_t)v22 & 1) != 0) {
            v14 = *(uint32_u *)*(uint64_u *)local_1f0;
            a1->f0x3ec8_32 = v14;
            return 0;
        }
        v30 = 0;
        do {
            v31 = *(uint32_u *)(*(uint64_u *)&local_1dc[4] + v30);
            v32 = (uint64_t)v31 & 0x1ffff;
            if (v32 == 0x1ffff) goto continue_b49;
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
            if (v33 == NULL) goto continue_b49;
            v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
            if (((v34 >> 17) & 0x3ff) != v31 >> 22) goto continue_b49;
            v35 = v33->f0x30_32;
            if ((v34 & v35) != v35) goto continue_b49;
            v36 = (void *)v33->f0x0_64;
            if (v36 == NULL) goto continue_b49;
            v37 = ((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32;
            if (*(uint8_t *)(((char *)(v37)) + 48) != 3) goto continue_b49;
            v38 = ((char *)(v37)) + 156;
            v39 = sub_144e23940(*(uint32_u *)v38);
            if ((uint8_t)sub_145125400(((struct s_1400016d0_33 *)(v37)), (uint32_t)v39) == 0) goto continue_b49;
            v40 = (struct s_140513990_0 *)sub_144e591d0(*(uint32_u *)v38);
            if (v40 != NULL) {
                sub_1403f1d70(v40, 1, 5000, 0);
                sub_140513990(v40, 2.0f);
                sub_143ccb990(v40, 2.0f, 10.0f, 0x2710, 3000);
            }
        continue_b49:
            v30 = v30 + 4;
        } while (v20 != v30);
        v14 = *(uint32_u *)*(uint64_u *)local_1f0;
        a1->f0x3ec8_32 = v14;
        return 0;
    }
L_141ae48b7:
    v41 = local_1f8;
    *(uint32_u *)local_1a8 = 0;
    sub_142bed820(((struct s_1401af5d0_0 *)(v16)), v41, 7, 0, ((uint64_t)(local_1a8)), 1, 0);
    v42 = v16->f0x90_32;
    if (v42 == 0x1ffff) {
        return 0;
    }
    v43 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v44 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)(v42 & 0x1ffff) << 2));
    if ((~v44 & v43->f0x30_32) != 0 || (v44 & 0x7fe0000) != (v42 & 0xfffe0000) || v43->f0x0_64 == 0) {
        return 0;
    }
    *(uint128_t *)local_1a8 = 0;
    sub_142c11f70(((struct s_1401af5d0_0 *)(v16)), ((struct s_140003fc0_0 *)(local_1a8)));
    v45 = a1->f0x3bb4_32;
    v46 = *(uint32_u *)&local_1a8[4];
    if (v45 == v46) {
        v47 = *(ptr_u *)&local_1a8[8];
        if (v45 == 0) {
            v48 = v45;
            goto L_b66;
        }
        v49 = (uint64_t)v45 << 4;
        v50 = 0;
        for (;;) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)(v47)) + v50), *(uint128_u *)(((char *)((void *)a1)) + (v50 << 2) + 0x3bd0))) & 7) != 0) break;
            v50 = v50 + 16;
            if (v49 == v50) {
                a1->f0x3ec4_32 = *(uint32_u *)*(uint64_u *)local_1f0;
                a1->f0x400c_32 = local_1f8;
                v48 = v45;
                sub_144d9c130(((uint64_t)(v47)));
                return (v48 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v51 = ((char *)((void *)a1)) + 0x3bc0;
    if (v45 == 0) {
        v48 = v45;
    } else {
        v52 = v51;
        v53 = (uint64_t)v45 << 6;
        for (;;) {
            VCALL(v52, 0)(v52, 0);
            v48 = v53 - 64;
            if (v53 != 64) {
                v52 = ((char *)(v52)) + 64;
                v53 = v48;
            } else {
                break;
            }
        }
    }
    a1->f0x3bb4_32 = 0;
    v47 = *(ptr_u *)&local_1a8[8];
    if (v46 != 0) {
        v54 = (uint64_t)v46 << 4;
        v55 = 0;
        do {
            v56 = a1->f0x3bb4_32;
            if (v56 == a1->f0x3bb0_32) break;
            v57 = ((char *)(v47)) + v55;
            v48 = (uint64_t)v51 + ((uint64_t)v56 << 6);
            a1->f0x3bb4_32 = v56 + 1;
            ((struct class_146398cb0 *)((struct class_146398cb0 *)v48))->ctor();
            *(uint8_t *)(v48 + 50) = 4;
            local_1b8 = *(uint128_t *)v57;
            sub_145722e80(((struct class_146398cb0 *)(v48)), &local_1b8);
            v55 = v55 + 16;
        } while (v54 != v55);
    }
L_b66:
    a1->f0x3ec4_32 = *(uint32_u *)*(uint64_u *)local_1f0;
    a1->f0x400c_32 = local_1f8;
    if (v47 == NULL) {
        return (v48 & 0xffffffffffffff00) | 1;
    }
    sub_144d9c130(((uint64_t)(v47)));
    return (v48 & 0xffffffffffffff00) | 1;
}

void sub_141ae4ba0(struct s_141ae4ba0_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v7, v8, v9, v10, v11;
    struct s_141ae4ba0_32 *v4;

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    do {
        v4 = ((struct s_140085e10_32 *)(*(ptr_u *)v2));
        v5 = v4->f0x48_16;
        if (v5 == 0) goto continue_b8;
        v6 = (void *)v4->f0x40_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(((char *)(v6)) + v8);
            if (v9 == 0) goto continue_b7;
            v10 = a1->f0x0_64;
            v11 = a1->f0x8_64;
            if (__builtin_expect(!!(v10 == 0), 0)) {
                ((fn_t)v11)(v9);
            } else {
                ((fn_t)v11)(v10, v9);
            }
        continue_b7:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b8:
        v2 = ((char *)(v2)) + 16;
    } while ((uint64_t)v2 != v3);
    return;
}
