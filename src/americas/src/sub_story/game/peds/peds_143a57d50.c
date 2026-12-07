#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5b960.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/peds/peds_141b748c0.h"
#include "americas/src/sub_story/game/peds/peds_141d88e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_145872e80.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/peds/peds_145ef71b0.h"

void sub_143a57d50(uint64_t a1, struct s_143a57d60_0 *a2)
{
    sub_143a57d60(a2); return;
}

void sub_143a57d60(struct s_143a57d60_0 *a1)
{
    struct s_14591efb0_0 *v1;
    uint64_t v2;

    sub_145ef71b0(a1);
    v1 = *(ptr_u *)&g_1491ad718;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1491ad718 = 0;
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_143a57dc0(uint32_t a1, float a2)
{
    *(float_u *)(*(uint64_u *)&g_149e44800 + ((uint64_t)a1 << 4) + 8) = a2;
    return;
}

void sub_143a57de0(void)
{
    struct s_143a57d60_0 *v1;

    v1 = *(ptr_u *)&g_1491ad860;
    if (v1 != NULL) {
        sub_143a57d60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_1491ad860 = 0;
    return;
}

void sub_143a57e20(void)
{
    uint64_t rbx;
    float v1, v11, v13;
    uint16_t v2, v6;
    uint64_t v3, v8, v10, v12;
    void *v4, *v5, *v9;
    uint8_t v7;
    uint8_t local_6d;
    uint32_t local_6c;
    uint8_t local_68[20];

    if (__builtin_expect(!!(*(uint8_t *)&g_149e447e1 != 1), 1)) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_1491ad724 == 0), 0)) {
        v1 = *(float_u *)&g_1491ad720;
        if (!(v1 > 0.0f)) {
            *(uint8_t *)&g_1491ad724 = 1;
        } else {
            *(float_u *)&g_1491ad720 = v1 - *(float_u *)&g_14abbef4c;
        }
    }
    local_6d = 0;
    sub_14170e7d0(&local_6d);
    v2 = *(uint16_u *)&g_149e447f8;
    if (v2 != 0) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
        v4 = *(ptr_u *)&g_149e447f0;
        v5 = *(ptr_u *)&g_149e44800;
        v6 = v2;
        for (;;) {
            v7 = v3 - 1;
            v8 = (uint64_t)v7 * 20;
            v9 = v4 + v8;
            if (!(*(float_u *)(v9 + 4) > 0.0f)) goto continue_b16;
            if (*(uint8_t *)(v5 + ((uint32_t)v7 << 4) + 13) != 1) goto continue_b16;
            local_6c = 0x42c80000;
            *(uint128_t *)local_68 = *(uint128_u *)v9;
            *(uint32_u *)&local_68[16] = *(uint32_u *)(v9 + 16);
            v10 = sub_143a57fd0(local_68, &local_6c);
            v4 = *(ptr_u *)&g_149e447f0;
            if ((uint8_t)v10 == 0) {
                v11 = *(float_u *)(v4 + v8 + 4);
            } else {
                v12 = (uint64_t)v4 + v8 + 4;
                v13 = f32_fma(as_f32(local_6c), -0.01f * *(float_u *)&g_14abbef4c, *(float_u *)v12);
                *(float_u *)v12 = v13;
                v11 = v13;
            }
            if (0.0f >= v11) {
                sub_141b748c0();
                v4 = *(ptr_u *)&g_149e447f0;
            }
            v5 = *(ptr_u *)&g_149e44800;
            v6 = *(uint16_u *)&g_149e447f8;
        continue_b16:
            *(uint8_t *)(v5 + ((uint32_t)v7 << 4) + 13) = 1;
            if (v6 > (uint16_t)(uint8_t)v3) {
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1);
            } else {
                break;
            }
        }
    }
    if (local_6d == 1) {
        sub_144d9dab0(&g_149e444b8);
    }
    return;
}

int32_t sub_143a57fd0(struct s_143a57fd0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3, v5, v13, v16, v18, v25;
    struct s_143a57fd0_32 *v4;
    struct s_143a57fd0_33 *v6;
    void *v7, *v20;
    uint128_t v8, v9, v10, v22, v23;
    float v11, v12, v24;
    struct s_140079270_0 *v14;
    uint64_t v15, v19, v21;
    struct s_143a57fd0_36 *v17;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint8_t *)&g_149e40e38;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        v3 = (rbp & 0xffffffffffffff00) | (v1 ^ 1);
    } else {
        v4 = *(ptr_u *)&g_14ab56e38;
        if (v4 == NULL) {
            return (rax & 0xffffffffffffff00) | 1;
        }
        v5 = v4->f0x9c_32;
        v6 = (struct s_143a57fd0_33 *)sub_144dd7540(v5);
        if (v6 != NULL) {
            v7 = (void *)v6->f0x898_64;
            if (((v7 != NULL) & (v6->f0x10_8 >> 5)) == 1) {
                local_68 = *(uint128_t *)(v7 + 112);
                sub_144dc3790(&local_68, &local_78);
                v3 = (VCALL(v7, 39)(v7, &local_58)   & 0xffffffffffffff00) | 1;
                v8 = v_fsub32x4(local_78, local_58);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                if (__builtin_expect(!!(!(*(float_u *)&g_14abbef4c >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))))), 0)) {
                    return v3;
                }
                v13 = a1->f0x10_32;
                *(uint32_u *)a2 = v13;
                return (rbp & 0xffffffffffffff00) | (v1 ^ 1);
            }
        }
        if (!(sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v5) + 1640), 437) == 0)) {
            v13 = 0x42c80000;
            *(uint32_u *)a2 = v13;
            v3 = (rbp & 0xffffffffffffff00) | (v1 ^ 1);
        } else {
            if (sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v5) + 1640), 61) == 0) {
                v14 = (struct s_140079270_0 *)sub_144d9f7c0(v5);
                v15 = sub_144eea730(v14, 1, 0);
                if ((uint8_t)v15 == 0) {
                    v3 = (v15 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = v4->f0x9c_32;
                    v17 = (struct s_143a57fd0_36 *)sub_144e63d10(v16);
                    v18 = v17->f0x234_32;
                    if (((uint8_t)v18 & 0x10) != 0) {
                        v19 = v18;
                        v3 = (v19 & 0xffffffffffffff00) | 1;
                    } else {
                        v3 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                        if (((uint8_t)v18 & 0x20) == 0) {
                            return v3;
                        }
                        if (__builtin_expect(!!(v20 == NULL), 0)) {
                            return v3;
                        }
                        v20 = (void *)sub_144f12500(v16);
                        if (v20 == NULL) {
                            v13 = a1->f0x10_32;
                            *(uint32_u *)a2 = v13;
                            return (rbp & 0xffffffffffffff00) | (v1 ^ 1);
                        }
                        v21 = VCALL(v20, 11)(v20, &local_78);
                        v22 = local_78;
                        v3 = (v21 & 0xffffffffffffff00) | 1;
                        v23 = v_fmul32x4(v22, v22);
                        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                        if (!f32_lessgreater(v24, 0.0f)) {
                            if (!f32_unordered(v24, 0.0f)) {
                                v13 = a1->f0x10_32;
                                *(uint32_u *)a2 = v13;
                                return (rbp & 0xffffffffffffff00) | (v1 ^ 1);
                            }
                        }
                    }
                }
            } else {
                v25 = 0x42c80000;
                *(uint32_u *)a2 = v25;
                v3 = (rbp & 0xffffffffffffff00) | (v1 ^ 1);
            }
        }
    }
    return v3;
}

void sub_143a581e0(uint32_t a1)
{
    float v1;
    void *v2;
    uint32_t v3, v5;
    uint128_t v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(float_u *)sub_145872e80(a1) + 1.0f;
    sub_143a57dc0(a1, v1);
    if ((a1 & 0xfffffffe) == 2) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, &local_28);
            *(uint128_t *)&g_1491ad730 = local_28;
        }
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_149e44800 + ((uint64_t)a1 << 4) + 4);
    ((void (*)(FD_ANYARGS))sub_143a58290)(v3,   &v4);
    *(uint32_u *)(*(uint64_u *)&g_149e447f0 + (uint64_t)v3 * 20 + 4) = v4;
    ((void (*)(FD_ANYARGS))sub_141b748c0)((uint64_t)v3 * 5);
    v5 = *(uint32_u *)&g_149e447e4;
    *(uint8_t *)&g_1491ad724 = 0;
    *(uint32_u *)&g_1491ad720 = v5;
    return;
}

void sub_143a58290(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e447f0 + (uint64_t)a1 * 20;
    sub_14503ff50(*(uint32_u *)(v1 + 8), *(uint32_u *)(v1 + 12)); return;
}

void sub_143a582b0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149e447e4;
    *(uint8_t *)&g_1491ad724 = 0;
    *(uint32_u *)&g_1491ad720 = v1;
    return;
}
