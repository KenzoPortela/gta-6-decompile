#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f5e5a0.h"
#include "americas/src/sub_story/game/audio/audio_141cbb5f0.h"
#include "americas/src/sub_story/game/audio/audio_142b7c090.h"
#include "americas/src/sub_story/game/audio/audio_1440f3d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_1452c8550.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141160b20(struct s_141160b20_0 *a1)
{
    struct s_14096b6e0_1 *v1;
    void *v2, *v5, *v7, *v8, *v9, *v30, *v31, *v36;
    uint128_t v3, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26, v33, v34, v35;
    int64_t v4;
    struct s_141160b20_34 *v6, *v10;
    uint64_t v11, v12, v13, v15, v17, v18, v29, v37, v38, v39;
    v256_t v27, v32;
    uint32_t v28;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[24];
    uint8_t local_178[112];
    uint8_t local_108[32];
    uint8_t local_e8[64];

    if (__builtin_expect(!!((uint8_t)sub_141160ff0(a1) == 0), 1)) {
        return;
    }
    v1 = (struct s_14096b6e0_1 *)a1->f0x4e0_64;
    if (v1 == NULL) {
        v1 = (struct s_14096b6e0_1 *)a1->f0xf80_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_141161090(a1) != 0), 0)) {
        if ((uint8_t)sub_1411611f0(a1) != 0) {
            sub_141161530(a1);
            return;
        }
        a1->f0x1674_32 = 0;
        if ((int32_t)a1->f0x15e0_32 >= 1) {
            local_1d0 = (uint64_t)v1;
            local_1e0 = (uint64_t)&a1->f0x1670_32;
            v2 = (void *)a1 + 4832;
            local_1d8 = (uint64_t)v2;
            v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v4 = 0;
            do {
                local_1c8 = v4;
                v5 = v2 + v4 * 96;
                v6 = v5 + 48;
                v7 = v5 + 80;
                if (__builtin_expect(!!(*(uint32_u *)v7 != 4), 0)) {
                    sub_144e710b0(v6);
                } else {
                    v8 = v5 + 78;
                    if (*(uint16_u *)v8 == 0) {
                        sub_144e710b0(v6);
                    } else {
                        v9 = v5 + 76;
                        if (*(uint16_u *)v9 != 0) {
                            local_1c0 = (uint64_t)v6;
                            v10 = v6;
                            v11 = 0;
                            for (;;) {
                                v12 = (uint64_t)(uint32_t)v11 << 6;
                                if (sub_14540d1f0(*(uint32_u *)(v10->f0x0_64 + v12 + 32)) != (uint64_t)v1) break;
                                sub_140edeae0(local_108, v1);
                                sub_140252ef0(local_108, local_198, *(uint32_u *)(v5 + 36));
                                if (*(uint64_u *)&local_198[8] == 0 || *(uint64_u *)&local_198[16] == 0) goto continue_b21;
                                v13 = v10->f0x0_64 + v12;
                                v14 = *(uint128_t *)v13;
                                sub_1404c0e20(local_e8);
                                *(uint64_u *)local_178 = *(uint64_u *)(v13 + 32);
                                v15 = sub_1411610f0(local_198, local_178);
                                if (__builtin_expect(!!((uint8_t)sub_1404c0ed0(local_198, local_e8) != 0), 0)) {
                                    sub_14053fbe0(local_198, local_178);
                                    v16 = v_fround_rtz32x4(v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3)));
                                    v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
                                    local_1a8 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
                                    v18 = sub_141161240(local_e8, &local_1a8, local_178);
                                } else {
                                    v18 = 0;
                                }
                                v1 = (struct s_14096b6e0_1 *)local_1d0;
                                v10 = (struct s_141160b20_34 *)local_1c0;
                                if (((uint8_t)v15 | (uint8_t)v18) == 1) {
                                    sub_145071840(local_178);
                                    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
                                    *(uint64_u *)&local_178[96] = 0x7f7fffff;
                                    *(uint32_u *)&local_178[104] = 3;
                                    v19 = *(uint128_t *)((void *)v1 + 112);
                                    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v21 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), *(uint128_u *)(v6->f0x0_64 + v12));
                                    v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v1 + 64)), 0, 0, 1, 2, 7);
                                    v23 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v1 + 80)), 0, 0, 1, 2, 7);
                                    v24 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)((void *)v1 + 96)), 0, 0, 1, 2, 7);
                                    v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
                                    v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
                                    local_1b8 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
                                    sub_14096b6e0(local_178, v1, &local_1b8, 1);
                                    v27 = *(v256_u *)v5;
                                    *(v256_u *)&local_178[80] = *(v256_u *)(v5 + 16);
                                    *(v256_u *)&local_178[64] = v27;
                                    v28 = a1->f0x1674_32;
                                    if (v28 != a1->f0x1670_32) {
                                        v29 = v28;
                                    } else {
                                        sub_141161490(local_1e0, (v28 < 2 ? 1 : v28 >> 1) + v28);
                                        v29 = a1->f0x1674_32;
                                    }
                                    v30 = (void *)a1->f0x1678_64;
                                    a1->f0x1674_32 = v29 + 1;
                                    if (v30 == NULL) break;
                                    v31 = v30 + (uint64_t)(uint32_t)v29 * 112;
                                    sub_145072400(v31, local_178);
                                    v32 = *(v256_u *)&local_178[80];
                                    *(v256_u *)(v31 + 64) = *(v256_u *)&local_178[64];
                                    *(v256_u *)(v31 + 80) = v32;
                                    break;
                                }
                                v33 = v_fsub32x4(v14, *(uint128_u *)(v5 + 16));
                                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.25f) break;
                            continue_b21:
                                v11 = v11 + 1;
                                if (v11 == *(uint16_u *)v9) break;
                            }
                        }
                        sub_144e71130(*(uint32_u *)(v5 + 72));
                        *(uint16_u *)v8 = 0;
                        *(uint32_u *)v7 = 0;
                        v36 = (void *)v6->f0x0_64;
                        if (v36 == NULL) goto continue_b32;
                        memset(v36, 0, (uint32_t)*(uint16_u *)v9 << 6);
                        if (*(uint16_u *)v9 == 0) goto continue_b32;
                        v37 = 0;
                        v38 = 42;
                        do {
                            v37 = v37 + 1;
                            v39 = v6->f0x0_64 + v38;
                            *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v39 = 0;
                            *(uint16_u *)(v39 - 2) = 0xffff;
                            v38 = v38 + 64;
                        } while (v37 < *(uint16_u *)v9);
                    }
                }
            continue_b32:
                v4 = local_1c8 + 1;
                v2 = (void *)local_1d8;
            } while (v4 < (int32_t)a1->f0x15e0_32);
        }
        a1->f0x15e0_32 = 0;
    } else {
        sub_140dd4510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1912), a1);
    }
    sub_141161530(a1);
    return;
}

int8_t sub_141160ff0(struct s_141160ff0_0 *a1)
{
    struct s_141160ff0_32 *v1;
    uint32_t v2;
    struct s_141160ff0_35 *v3;
    struct s_141160ff0_36 *v4;
    struct s_141160ff0_38 *v5;

    v1 = (struct s_141160ff0_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4304) + 24);
    if (v2 == 5 || v2 == 0) {
        sub_141161080(a1);
        return 0;
    }
    v3 = (struct s_141160ff0_35 *)sub_144f3e760(v1, 0);
    if (v3 != NULL) {
        v4 = (struct s_141160ff0_36 *)v3->f0x28_64;
        if (v4 != NULL && *(int8_t *)(v4->f0x10_64 + 842) < 0) {
            sub_141161080(a1);
            return 0;
        }
    }
    v5 = (struct s_141160ff0_38 *)a1->f0x4e0_64;
    if (v5 == NULL) {
        v5 = (struct s_141160ff0_38 *)a1->f0xf80_64;
    }
    if (__builtin_expect(!!(v5 != NULL && v5->f0x30_8 == 2), 0)) {
        return 1;
    }
    sub_141161080(a1);
    return 0;
}

void sub_141161080(struct s_141161080_0 *a1)
{
    a1->f0x1674_32 = 0;
    a1->f0x15e0_32 = 0;
    return;
}

int8_t sub_141161090(struct s_141161090_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint8_t v6;

    v1 = a1->f0x15e0_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        if (a1->f0x1330_32 - 3 < 2) {
            return 1;
        }
        v2 = (int64_t)v1 - 1;
        v3 = 0;
        v4 = (void *)a1 + 5008;
        for (;;) {
            if (__builtin_expect(!!(v2 == v3), 1)) {
                v3 = v1;
                break;
            }
            v5 = v4 + 96;
            v3 = v3 + 1;
            if (*(uint32_u *)v4 - 3 < 2) break;
            v4 = v5;
        }
        v6 = v3 < (uint64_t)v1;
    } else {
        v6 = 0;
    }
    return v6;
}

int8_t sub_1411610f0(struct s_1411610f0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_1411610f0_33 *v2;
    int16_t v3;
    uint8_t local_c8[46];
    uint8_t local_9a[2];
    uint8_t local_98[128];

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return 0;
    }
    if (v1 != *(uint32_u *)(a1->f0x10_64 + 16)) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_98[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
    }
    sub_1452c8550(a1, local_98, local_9a, 0);
    v2 = (struct s_1411610f0_33 *)a1->f0x10_64;
    v3 = (uint16_t)sub_140193d70(v2, *(uint64_u *)a2, 1);
    if (v3 == 0xffff) {
        v4 = 0xffffffff;
    } else {
        v4 = *(int16_u *)(*(uint64_u *)(v2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v3 * 5) << 4) + 72);
    }
    return (*(uint32_u *)(local_c8 + ((uint64_t)(v4 >> 5) << 2) + 48) >> (v4 & 0x1f)) & 1;
}

int8_t sub_1411611f0(struct s_1411611f0_0 *a1)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x15e0_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0;
    } else if (a1->f0x1330_32 == 3) {
        v2 = 1;
    } else {
        v3 = (int64_t)v1 - 1;
        v4 = 0;
        v5 = (void *)a1 + 5008;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v5 == 3) break;
            v5 = v5 + 96;
        }
        v2 = v4 < (uint64_t)v1;
    }
    return v2;
}

uint64_t sub_141161240(struct s_141161240_0 *a1, void *a2, void *a3)
{
    int8_t v1;
    uint128_t v2, v3, v5, v6;
    uint64_t v4;
    int32_t v7;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_1406382f0(v1) != 0), 0)) {
        v2 = *(uint128_t *)a2;
        v3 = *(uint128_t *)a1;
        local_88 = *(uint128_t *)((void *)a1 + 16);
        local_78 = v3;
        local_98 = v2;
        v4 = sub_141161320(&local_78, &local_88, &local_98, a3);
    } else if ((uint8_t)sub_14053f790(v1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1400c71d0(v1) == 0), 0)) {
            v4 = 0;
        } else {
            v5 = *(uint128_t *)a2;
            v6 = *(uint128_t *)a1;
            local_48 = *(uint128_t *)((void *)a1 + 16);
            local_38 = v6;
            local_58 = v5;
            v4 = sub_142b7c090(&local_38, &local_48, &local_58, a3);
        }
    } else {
        local_68 = *(uint128_t *)a2;
        v7 = a1->f0x0_32;
        v4 = sub_1411613c0(v7, &local_68, a3);
    }
    return v4;
}

uint64_t sub_141161320(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;

    v1 = *(uint128_t *)a3;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(uint128_t *)(a4 + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v2, v2, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v4, v4, 1, 3), v_fneg32x4(v3)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a4 + 16)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a4 + 32)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, v11) & v_fcmp_ole32x4(v11, *(uint128_u *)a2));
    return ((uint64_t)v12 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v12 & 7) == 0);
}

int8_t sub_1411613c0(float a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = *(uint128_t *)(a3 + 48);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v2, v2, 1, 3), v1), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v4, v4, 1, 3), v_fneg32x4(v3)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a3 + 16)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)(a3 + 32)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v6, v7, 0, 2, 4, 6), v_shuffle32x4(v6, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    return a1 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14));
}

void sub_141161490(struct s_141161490_0 *a1, uint32_t a2)
{
    struct s_145072400_0 *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5, v7;
    v256_t v6;

    v1 = (struct s_145072400_0 *)sub_144d9c140(16, (uint64_t)a2 * 112);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (struct s_145072400_0 *)a1->f0x8_64;
        v5 = (uint64_t)v2 * 112;
        do {
            if (v3 != NULL) {
                sub_145072400(v3, v4);
                v6 = *(v256_u *)((void *)v4 + 80);
                *(v256_u *)((void *)v3 + 64) = *(v256_u *)((void *)v4 + 64);
                *(v256_u *)((void *)v3 + 80) = v6;
            }
            v4 = (void *)v4 + 112;
            v3 = (void *)v3 + 112;
            v5 = v5 - 112;
        } while (v5 != 0);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_141161530(struct s_141161530_0 *a1)
{
    struct s_141161530_32 *v1;
    uint32_t v2, v5, v7, v8, v11, v17, v24, v27, v29, v30, v31, v36, v38, v41, v43, v46, v47, v50, v55,
        v63, v67;
    struct s_141161530_33 *v3;
    struct s_141161530_34 *v4;
    struct s_141161530_35 *v6;
    void *v9, *v12, *v26, *v33, *v37, *v40, *v49, *v53, *v54, *v61, *v64, *v66, *v72;
    struct s_141161530_36 *v10;
    struct s_141161530_37 *v13;
    struct s_141161530_38 *v14;
    uint64_t v15, v16, v18, v20, v32, v44, v48, v60, v74, v75, v76;
    struct s_141161530_39 *v19;
    uint128_t v21, v22, v23, v57, v58, v59;
    struct s_141161530_41 *v25, *v34;
    uint8_t v28, v35, v39, v52;
    bool v42, v51, v56;
    int32_t v45, v62;
    struct s_141161530_42 *v65;
    int64_t v68;
    struct s_141161530_43 *v69;
    struct s_141161530_44 *v70;
    struct s_140f5e5c0_0 *v71;
    v256_t v73;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;

    if (a1->f0x1674_32 == 0) {
        sub_141cbb5f0(a1); return;
    }
    v1 = (struct s_141161530_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_141cbb5f0(a1); return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141161530_33 *)sub_1450e1520(v2);
    if (v3 == NULL) {
        sub_141cbb5f0(a1); return;
    }
    v4 = (struct s_141161530_34 *)v3->f0x88_64;
    if (v4 == NULL) {
        sub_141cbb5f0(a1); return;
    }
    v5 = v4->f0x18_32;
    if (v5 == 0x1ffff) {
        sub_141cbb5f0(a1); return;
    }
    v6 = *(ptr_u *)&g_14abbe2e8;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        sub_141cbb5f0(a1); return;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        sub_141cbb5f0(a1); return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        sub_141cbb5f0(a1); return;
    }
    v10 = (struct s_141161530_36 *)sub_144eaa5a0(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
    if (v10 == NULL) {
        sub_141cbb5f0(a1); return;
    }
    if (v10->f0x1058_8 == 4) {
        sub_141cbb5f0(a1); return;
    }
    if (__builtin_expect(!!((int32_t)v10->f0x11a0_32 >= 1), 1)) {
        if ((v10->f0x11cb_8 & 2) == 0) {
            sub_141cbb5f0(a1); return;
        }
        v11 = v10->f0x338_32;
        if (*(int32_u *)((v11 < v10->f0x330_16 ? (uint64_t)v11 * 20 + v10->f0x328_64 : 0) + 12) < 1) {
            sub_141cbb5f0(a1); return;
        }
    }
    v12 = (void *)v10->f0x28_64;
    if (v12 != NULL) {
        if ((uint8_t)sub_1450e1330(v12, 1) != 0) {
            v13 = (struct s_141161530_37 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v2, 1);
            if (__builtin_expect(!!(v13 == NULL), 1)) {
                sub_141cbb5f0(a1); return;
            }
            v14 = (struct s_141161530_38 *)v13->f0x10a8_64;
            if (v14 == NULL || (v14->f0xcb2_8 & 4) == 0) {
                sub_141cbb5f0(a1); return;
            }
            goto L_b24;
        }
    }
    v15 = sub_144f3aef0(v2);
    if (v15 == 0) {
        sub_141cbb5f0(a1); return;
    }
    v16 = sub_1450e52e0(v15 + 16, 45);
    if ((uint32_t)v16 == 0) {
        sub_141cbb5f0(a1); return;
    }
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v16, 45)   >= 751) {
        sub_141cbb5f0(a1); return;
    }
L_b24:
    if ((uint32_t)sub_144dc06c0(a1->f0x1690_32) < 100) {
        return;
    }
    if (a1->f0x1108_64 != 0 && (a1->f0xfe5_8 & 4) != 0) {
        v17 = a1->f0xf9c_32;
        if (v17 == 0) {
            return;
        }
        v18 = sub_144dc06c0(v17);
        if ((uint32_t)v18 < a1->f0xfa0_32) {
            return;
        }
    }
    v19 = (struct s_141161530_39 *)a1->f0xf80_64;
    if (v19 == NULL) {
        local_ac = 0;
    } else if (v19->f0x30_8 != 2) {
        local_ac = 0;
    } else {
        v20 = sub_144dd12a0(2, v19->f0x9c_32, local_88);
        if ((uint8_t)v20 == 0) {
            v21 = 0;
        } else {
            v20 = *(uint64_u *)(*(uint64_u *)&g_14a951478 + 8);
            v21 = *(uint128_t *)(v20 + ((uint64_t)*(uint32_u *)local_88 << 4));
        }
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) >= 25.0f) {
            local_ac = (v20 & 0xffffffffffffff00) | 1;
        } else {
            local_ac = 0;
        }
    }
    v24 = a1->f0x1674_32;
    if (v24 == 0) {
        v25 = (struct s_141161530_41 *)a1->f0x1678_64;
        local_a8 = (uint64_t)v25;
        v26 = NULL;
        v27 = a1->f0x1688_32;
        v28 = 1;
    } else {
        v26 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
        v29 = a1->f0x1674_32;
        v25 = (struct s_141161530_41 *)a1->f0x1678_64;
        local_a8 = (uint64_t)v29 * 112 + (uint64_t)v25;
        if (v29 == 0) {
            v27 = a1->f0x1688_32;
            v28 = 1;
        } else {
            v30 = a1->f0x1688_32;
            v31 = v30 - 1;
            if (v30 == 0) goto L_b56;
            v32 = a1->f0x1680_64;
            v33 = (void *)(v32 + ((uint64_t)v30 << 2));
            v34 = v25;
            v35 = __clobbered_r11;
            for (;;) {
                v36 = v34->f0x64_32;
                if (v36 == 0) goto L_b56;
                v37 = (void *)(v32 + ((uint64_t)(v36 & v31) << 2));
                v38 = *(uint32_u *)v37;
                v39 = v38 == 0;
                v35 = v39;
                if (__builtin_expect(!!(((v38 == v36) | v39) == 0), 0)) {
                    do {
                        v40 = v37 + 4;
                        v37 = (void *)(v40 == v33 ? v32 : (uint64_t)v40);
                        v41 = *(uint32_u *)v37;
                        v42 = v41 == 0;
                        v35 = v42;
                    } while (!v42 && v41 != v36);
                }
                if (v35 != 0) goto L_b56;
                v34 = (void *)v34 + 112;
                if ((uint64_t)v34 == local_a8) {
                    v27 = v30;
                    v28 = 0;
                    break;
                }
            }
        }
    }
    if (v27 != 0) {
        memset(a1->f0x1680_64, 0, (uint64_t)v27 << 2);
    }
    a1->f0x168c_32 = 0;
    if (v28 != 0) {
        sub_1440f3d70(v26, v26, 0);
        sub_141cbb5f0(a1);
        goto L_b84;
    }
L_b56:
    local_a0 = (uint64_t)a1 + 5632;
    local_90 = (uint64_t)a1 + 5732;
    local_98 = (uint64_t)&a1->f0x1680_64;
    v43 = 0;
    v44 = v24;
    v45 = 0xffffffff;
    do {
        if ((uint8_t)sub_145311e80(local_a0) != 0) {
            v46 = v25->f0x64_32;
            if (v46 == *(uint32_u *)local_90) goto continue_b74;
            v47 = a1->f0x1688_32;
            if (((v46 == 0) | (v47 == 0)) == 0) {
                v48 = *(uint64_u *)local_98;
                v49 = (void *)(v48 + ((uint64_t)((v47 - 1) & v46) << 2));
                v50 = *(uint32_u *)v49;
                v51 = v50 == 0;
                v52 = v51;
                if (!v51 && v50 != v46) {
                    v53 = (void *)(v48 + ((uint64_t)v47 << 2));
                    do {
                        v54 = v49 + 4;
                        v49 = (void *)(v54 == v53 ? v48 : (uint64_t)v54);
                        v55 = *(uint32_u *)v49;
                        v56 = v55 == 0;
                        v52 = v56;
                    } while (!v56 && v55 != v46);
                }
                if (v52 == 0) goto continue_b74;
            }
            sub_144fa06a0(v25, local_88);
            sub_144fa06a0(local_a0, &local_78);
            v57 = v_fsub32x4(*(uint128_t *)local_88, local_78);
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))) goto continue_b74;
        }
        v60 = v43;
        if (v43 != (uint32_t)v44) {
            v61 = v26;
        } else {
            v44 = (v43 < 2 ? 1 : v43 >> 1) + v43;
            v61 = (void *)sub_144d9c140(8, v44 << 3);
            if (v43 != 0) {
                memcpy(v61, v26, v60 << 3);
            }
            if (v26 != NULL) {
                sub_144d9c130(v26);
            }
        }
        *(ptr_u *)(v61 + (v60 << 3)) = v25;
        v62 = v25->f0x68_32;
        v43 = v43 + 1;
        v26 = v61;
        v45 = v62 > v45 ? v62 : v45;
    continue_b74:
        v25 = (void *)v25 + 112;
    } while ((uint64_t)v25 != local_a8);
    if (((uint8_t)local_ac & (v43 != 0)) == 1) {
        v63 = 0;
        do {
            v64 = v26 + ((uint64_t)v63 << 3);
            v65 = *(ptr_u *)v64;
            if (v65 != NULL && (int32_t)v65->f0x68_32 < v45) {
                v66 = v64 + 8;
                memmove(v64, v66, v26 + ((uint64_t)v43 << 3) - (uint64_t)v66);
                v43 = v43 - 1;
                v63 = v63 - 1;
            }
            v67 = v63 + 1;
            v63 = v67;
        } while (v63 < v43);
    }
    v68 = v43;
    sub_1440f3d70(v26, v26 + (v68 << 3), v68);
    if ((int32_t)v43 < 1) {
        sub_141cbb5f0(a1);
    } else {
        v69 = *(ptr_u *)v26;
        v70 = (struct s_141161530_44 *)local_a0;
        v70->f0xd_64 = v69->f0xd_64;
        *(uint128_t *)v70 = *(uint128_t *)v69;
        sub_1453c60b0((void *)a1 + 5656, (void *)v69 + 24);
        v71 = (struct s_140f5e5c0_0 *)local_98;
        v72 = (void *)local_90;
        a1->f0x1630_64 = v69->f0x30_64;
        v73 = *(v256_u *)((void *)v69 + 64);
        *(v256_u *)((void *)a1 + 5712) = *(v256_u *)((void *)v69 + 80);
        *(v256_u *)((void *)a1 + 5696) = v73;
        sub_140f5e5c0(v71, v72, local_88);
    }
L_b84:
    a1->f0x1690_32 = *(uint32_u *)&g_14abbef40;
    v74 = *(uint64_u *)&g_146df5b88;
    v75 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
    v76 = (uint64_t)(uint32_t)v75 * 0x5cdcfaa7 + (v75 >> 32);
    a1->f0x10b4_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v75 & 0x7fff) * 0.015258789f) + 1000;
    *(uint64_u *)&g_146df5b88 = v76;
    a1->f0xfa0_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v76 & 0x7fff) * 0.0030517578f) + 100;
    if (v26 != NULL) {
        sub_144d9c130(v26); return;
    }
    return;
}
