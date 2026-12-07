#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_144e98590.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14662f420::vf2()
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1452db2e0_0 *v3;
    struct s_1452db090_32 *v5;
    uint128_t v6, v7;
    float v8, v9;

    sub_1404ed900(this);
    sub_1404ed500(this);
    v1 = sub_1404edad0(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        v3 = (struct s_1452db2e0_0 *)(this->f0x70_64 + 8);
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_1452db2e0(v3, 0);
            v3 = ((struct s_14242bfd0_0 *)(((char *)((void *)v3)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    sub_1404ef310(this);
    sub_1404ef7e0(this);
    sub_1452dbd50(this);
    sub_1404eea30(this);
    sub_1404eed60(this);
    v5 = (struct s_1452db090_32 *)this->f0x40_64;
    if (v5->f0xa2_16 != 0xffff) {
        sub_144ebeeb0(v5, 0x7512c7d6, this->f0x38cc_32);
        sub_144ebeeb0(v5, 0x4d7aa416, this->f0x3880_32);
        sub_144ebeeb0(v5, 0xce5532ee, this->f0x3888_32);
        sub_144ebeeb0(v5, 0xf8bdac83, this->f0x388c_32);
        sub_144ebeeb0(v5, 0xda9a4375, this->f0x3890_32);
        sub_144ebeeb0(v5, 0x991954e4, this->f0x387c_32);
        sub_144ebeeb0(v5, 0xe2ba4beb, this->f0x3898_32);
        sub_144ebeeb0(v5, 0x3fe9c085, this->f0x3894_32);
        sub_144ebeeb0(v5, 0x89d01626, this->f0x389c_32);
        sub_144ebeeb0(v5, 0x8966d75, this->f0x38b4_32);
        if (__builtin_expect(!!((uint8_t)sub_140006170(this->f0x395c_32) != 0), 0)) {
            v6 = (uint128_t)as_u32(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, this->f0x264_f32), this->f0xd64_f32), this->f0x1864_f32), this->f0x2364_f32), this->f0x2e64_f32));
        } else {
            v6 = 0;
        }
        sub_144ebeeb0(v5, 0xefb8b5b4, v6);
        v5 = (struct s_1452db090_32 *)this->f0x40_64;
    }
    ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(v5,   &v7);
    v8 = f32_max_x86(f32_min_x86(1.0f, 1.0f - as_f32((uint32_t)v7)), 0.0f);
    v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
    this->f0x39a8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    return (uint64_t)as_u32(v9);
}

void sub_1452db2e0(struct s_1452db2e0_0 *a1, struct s_1404ed450_1 *a2)
{
    uint32_t v1;
    struct class_14639cab0 *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct class_14639cab0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!(v1 == 1), 1)) {
            v3 = a1->f0x8_64;
            if (v3 == (uint64_t)sub_1452db5d0) {
                ((void (*)(FD_ANYARGS))sub_1452db5d0)(v2, 208); return;
            }
            ((fn_t)v3)(v2, sub_1452db5d0, a2); return;
        }
        if (__builtin_expect(!!(v1 == 5), 1)) {
            v4 = a1->f0x8_64;
            if (__builtin_expect(!!(v4 != (uint64_t)sub_1452db3a0), 0)) {
                ((fn_t)v4)(v2, a2); return;
            }
            sub_1452db3a0(v2, a2); return;
        }
        if (v1 == 2) {
            ((fn_t)a1->f0x8_64)(v2, a1->f0x18_64); return;
        }
        if (v1 == 3) {
            ((fn_t)a1->f0x8_64)(v2, a1->f0x18_64, a2); return;
        }
    } else {
        if (__builtin_expect(!!(v1 == 1), 1)) {
            v5 = a1->f0x8_64;
            if (v5 == (uint64_t)sub_1452db3c0) {
                ((void (*)(FD_ANYARGS))sub_1452db3c0)(192); return;
            }
            ((fn_t)v5)(sub_1452db3c0, v1, a2); return;
        }
        if (__builtin_expect(!!(v1 == 2), 1)) {
            ((fn_t)a1->f0x8_64)(a1->f0x18_64, v1, a2); return;
        }
        if (v1 == 3) {
            ((fn_t)a1->f0x8_64)(a1->f0x18_64, a2, a2); return;
        }
        if (v1 == 5) {
            ((fn_t)a1->f0x8_64)(a2, v1); return;
        }
    }
    return;
}

void sub_1452db3a0(struct class_14639cab0 *a1, struct s_1404ed450_1 *a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf66;
    if (v1 != (uint64_t)class_14639cab0__vf66) {
        ((fn_t)v1)(a1, a2, class_14639cab0__vf66); return;
    }
    ((void (*)(FD_ANYARGS))class_14639cab0__vf66)(a1, a2, 80); return;
}

void sub_1452db3c0(void)
{
    struct s_1452db3c0_35 *v1;
    void *v2, *v5, *v10;
    struct s_1452db3c0_37 *v3;
    struct s_1452db3c0_38 *v4;
    int32_t v6;
    struct s_1452db3c0_40 *v7;
    struct s_1452db3c0_41 *v8;
    uint8_t v9;
    uint64_t v11, v12;
    uint16_t v13;
    struct s_1452db3c0_43 *v14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1452db3c0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = ((struct s_1452db3c0_37 *)(*(ptr_u *)(*(uint64_u *)v2 + 4568)));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v4 = ((struct s_140026960_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4616)));
            } else {
                sub_1455db994();
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                v4 = ((struct s_140026960_0 *)(*(ptr_u *)(*(uint64_u *)v5 + 4616)));
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        } else {
            v3 = ((struct s_1452db3c0_37 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568)));
            v4 = ((struct s_140026960_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4616)));
        }
        if (v4 == NULL || v3 == NULL) {
            return;
        }
        v6 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4624);
        if (v6 == -1) {
            return;
        }
        v1 = ((struct s_1452db3c0_35 *)(*(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(v4->f0x20_64 + ((int64_t)v6 << 1)) << 3))));
        if (v1 == NULL) {
            return;
        }
    }
    v7 = (struct s_1452db3c0_40 *)v1->f0x0_64;
    v8 = (struct s_1452db3c0_41 *)v7->f0x0_64;
    v9 = (uint8_t)sub_144f29860(v8, 0x89597f62, 3);
    if (v9 == 0) {
        return;
    }
    v11 = v8->f0x50_64 + ((uint32_t)v9 << 4);
    v10 = (void *)v7->f0xc88_64;
    v12 = (int32_t)f32_to_i32_trunc(*(float_u *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)*(uint16_u *)(v11 - 8) << 3)) + *(uint16_u *)(((char *)(v10)) + (uint64_t)*(uint16_u *)v10 * 24 + (uint64_t)*(uint16_u *)(v11 - 6) * 24 + 12)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)(g_148769c80 + (v12 << 1));
    v14 = ((struct s_142a61890_16 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (v14->f0x12378_16 == v13) {
        return;
    }
    v14->f0x12378_16 = v13;
    v14->f0x12522_8 = v14->f0x12522_8 | 0x20;
    return;
}

void sub_1452db5d0(struct s_1452db5d0_0 *a1)
{
    struct s_1452db5d0_32 *v1, *v2, *v18;
    struct s_1452db5d0_33 *v3;
    uint64_t v4, v5, v6, v9, v14, v24;
    bool v7;
    uint32_t v8, v15, v23;
    uint8_t v10;
    void *v11, *v12, *v19, *v20;
    struct s_1452db5d0_34 *v13;
    uint16_t v16, v17;
    uint128_t v21, v22;
    uint128_t local_a8;
    uint8_t local_94[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = (struct s_1452db5d0_32 *)sub_14019bad0(a1->f0x38_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_1452db5d0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1452dfd90(v2, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == -2) break;
        v5 = *(uint32_u *)(v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v4) | (v4 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v5);
        v7 = v4 == v6;
        if (v4 == v6) {
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v9 = v3->f0x28_64 + ((uint32_t)v4 >> 3);
            v10 = atomic_or8(v9, (uint8_t)((uint32_t)1 << ((uint8_t)v4 & 7)));
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v12)), ((char *)((void *)a1)) + 8, v1->f0x8_16);
            v13 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v14 = v13->f0x0_64;
            v15 = v13->f0x8_32;
            v16 = ((uint64_t)v12 - v14) / v15;
            v17 = v1->f0x8_16;
            if (v17 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v13->f0x28_64 + ((uint32_t)v17 >> 3)) >> ((uint32_t)v17 & 7)) & 1 ? v14 + v15 * v17 : 0) + 8) = v16;
            }
            v1->f0x8_16 = v16;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            v18 = (struct s_1452db5d0_32 *)a1->f0x8_64;
            if (v18 == NULL) {
                return;
            }
            v19 = *(ptr_u *)&g_14ab56e38;
            if (v19 == NULL) {
                return;
            }
            local_48 = *(uint128_t *)(((char *)(v19)) + 112);
            sub_144dc3790(&local_48, &local_a8);
            v20 = (void *)v18->f0x18_64;
            if (v20 == NULL) {
                return;
            }
            v21 = *(uint128_t *)(((char *)((void *)v18)) + 144);
            v22 = local_a8;
            local_68 = *(uint128_t *)(((char *)((void *)v18)) + 160);
            local_58 = v21;
            local_78 = v22;
            local_88 = v22;
            if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 8))(v20, &local_a8, &local_78, &local_88)   == 0) {
                return;
            }
            sub_1401807d0(((struct s_1401807d0_0 *)(local_94)), a1->f0x38_32, 0, 0);
            v24 = *(uint64_u *)local_94;
            v23 = *(uint32_u *)&local_94[8];
            *(uint64_u *)local_38 = 0x100000001;
            *(uint32_u *)&local_38[8] = 2;
            *(uint32_u *)&local_38[20] = v23;
            *(uint64_u *)&local_38[12] = v24;
            sub_1452db2e0(((struct s_14242bfd0_0 *)(((char *)((void *)a1)) + 16)), ((struct class_14655d770 *)(local_38)));
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}

float sub_1452db830(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17;
    float v11, v19, v21, v23, v25, v26, v27;
    uint32_t v12;
    int32_t v18, v20, v22;
    uint64_t v24;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (*(uint8_t *)&g_1484db920 != 1) {
        return 0.0f;
    }
    v1 = *(uint128_t *)&g_1484db910;
    sub_1452dbab0();
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)&g_1498c1390) & v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v1)) & 7) != 0) {
        return 0.0f;
    }
    sub_1452dbab0();
    v2 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)&g_1498c1390) & v_fcmp_ole32x4(*(uint128_t *)&g_1498c1380, v2)) & 7) != 0) {
        return 0.0f;
    }
    v3 = *(uint128_t *)&g_1484db910;
    v4 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&g_1484db930);
    v5 = v_fsub32x4(v3, v4);
    v6 = v_fsub32x4(v_fadd32x4(v3, v4), v5);
    v7 = rcpps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7)), v_fsub32x4(v5, v2));
    v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_shuffle32x4(v8, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))), 0, 32), 0, 4, 2, 3), u128(0x4280000042800000, 0x4280000042800000), u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v10 = v_fround_rtz32x4(v9);
    if (0.0f > as_f32((uint32_t)v10)) {
        return 0.0f;
    }
    v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
    if (v11 >= 64.0f || 0.0f > v11 || as_f32((uint32_t)v10) >= 64.0f) {
        v12 = 0;
    } else {
        v13 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
        v14 = (uint32_t)v10;
        v15 = v_fadd32x4(v13, u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_78 = v10;
        v16 = (uint128_t)as_u32(as_f32((uint32_t)v10) + 1.0f);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = *(uint8_t *)(g_1484db974 + (uint32_t)sub_1452dbb20(&local_78));
        local_88 = v_shuffle32x4(v17, v13, 0, 4, 1, 5);
        v19 = (float)v18 * 0.003921569f;
        v20 = *(uint8_t *)(g_1484db974 + (uint32_t)sub_1452dbb20(&local_88));
        local_98 = v_shuffle32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v15, 0, 4, 1, 5);
        v21 = (float)v20;
        v22 = *(uint8_t *)(g_1484db974 + (uint32_t)sub_1452dbb20(&local_98));
        local_a8 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
        v23 = (float)v22 * 0.003921569f;
        v24 = sub_1452dbb20(&local_a8);
        v25 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 3, 3));
        v26 = -(as_f32((uint32_t)v9) - f32_round_floor(as_f32((uint32_t)v9)));
        v27 = f32_fma(v26, f32_fma(-0.003921569f, v21, v19), v19);
        v12 = as_u32(f32_fma(v25 - f32_round_floor(v25), f32_fma(v26, f32_fma(-0.003921569f, (float)(int32_t)(uint32_t)*(uint8_t *)(g_1484db974 + (uint32_t)v24), v23), v23 - v27), v27));
    }
    return as_f32(v12);
}

void sub_1452dbab0(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1498c13a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1498c13a0);
        if (*(uint32_u *)&g_1498c13a0 == -1) {
            *(uint64_u *)&g_1498c1380 = 0xc8000000c8000000;
            *(uint64_u *)(((char *)((void *)&g_1498c1380)) + 8) = 0xc8000000c5d48000;
            *(uint64_u *)&g_1498c1390 = 0x4800000048000000;
            *(uint64_u *)(((char *)((void *)&g_1498c1390)) + 8) = 0x480000004628c000;
            sub_1455db934(&g_1498c13a0); return;
        }
    }
    return;
}

uint32_t sub_1452dbb20(void *a1)
{
    uint128_t v1, v2, v5, v6;
    uint8_t v3;
    bool v4;
    uint32_t v7;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v3 = (uint8_t)((uint32_t)v_fcmp_ugt32x4(0x42800000, v1) & (uint32_t)v_fcmp_ugt32x4(0x42800000, v2)) & !(0.0f > as_f32((uint32_t)v2));
    v4 = 0.0f > as_f32((uint32_t)v1);
    if ((v4 || v3 == 0) && ((v3 ^ 1) | v4) != 0) {
        return 0;
    }
    v5 = (uint64_t)v1;
    v6 = v_fmul32x4(v_shuffle64x2(v5, v5, 0, 0), u128(0x428000003f800000, 0x428000003f800000));
    v7 = f32_to_i64_trunc(as_f32((uint32_t)v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))));
    return v7 < 4097 ? v7 : 0;
}

uint64_t sub_1452dbba0(void *a1, struct s_1452dbba0_1 *a2, struct s_1452dbba0_2 *a3)
{
    uint64_t v1, v3, v6, v7, v12, v13, v14;
    struct s_1452dbba0_1 *v2;
    struct s_1451e3ff0_1 *v4;
    int32_t v5;
    int32_t v8, v9, v10, v11, v15, v16;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[20];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[28];

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return 0;
    }
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    local_78 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_78, local_68);
    v1 = sub_140260c70(local_68, a2, ((uint64_t)(local_58)));
    v2 = ((struct s_140083200_33 *)(*(ptr_u *)&local_58[8]));
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)&local_90[8] = 0xffffffff00000000;
    *(uint32_u *)&local_90[16] = 0;
    if (__builtin_expect(!!((uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_90)), (uint64_t)*(uint32_u *)(((uint8_t)v1 == 0 ? (uint64_t)a2 : (v2 == NULL ? (uint64_t)a2 : (uint64_t)v2)) + 516) | 0xffffffff00000000) == 0), 0)) {
        return 0;
    }
    v3 = sub_1404ee9c0(a3->f0xc_8);
    v4 = ((struct s_140001550_33 *)(*(ptr_u *)local_90));
    v5 = (uint32_t)sub_145352f90(v4);
    if (__builtin_expect(!!(v5 >= 1 && v4 != NULL), 1)) {
        v6 = 0;
        v7 = (uint32_t)(v5 - 1);
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = (uint32_t)sub_145352f70(v4, v8);
            if (v9 < (uint32_t)v3) {
                v6 = v8 + 1;
            } else {
                if (__builtin_expect(!!(v9 <= (uint32_t)v3), 0)) {
                    sub_1451e3fc0(&local_94, v4, v8);
                    v10 = local_94;
                    if (v10 + 2 < 3) break;
                    v11 = v10;
                    return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v11, 169)));
                }
                v7 = v8 - 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
    }
    v12 = sub_145352f90(v4);
    if (v4 == NULL) {
        v11 = 0xffffffff;
        return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v11, 169)));
    }
    if ((int32_t)v12 < 1) {
        v11 = 0xffffffff;
        return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v11, 169)));
    }
    v13 = (uint32_t)v12 - 1;
    v14 = 0;
    do {
        v15 = (uint32_t)(v13 + v14) >> 1;
        v16 = (uint32_t)sub_145352f70(v4, v15);
        if (v16 < 0xe4df46d5) {
            v14 = v15 + 1;
        } else {
            if (v16 == 0xe4df46d5) {
                sub_1451e3fc0(&local_98, v4, v15);
                v11 = local_98;
                return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v11, 169)));
            }
            v13 = v15 - 1;
        }
    } while ((int32_t)v14 <= (int32_t)v13);
    v11 = 0xffffffff;
    return ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v11, 169)));
}

void sub_1452dbd50(struct class_14662f420 *a1)
{
    uint32_t v1, v14, v15, v27, v30, v33, v34, v60, v127;
    struct s_1452dbd50_35 *v2;
    struct s_1452dbd50_33 *v3, *v56;
    int64_t v4, v22, v25, v28, v31, v32, v108, v109;
    uint128_t v5, v8, v9, v10, v11, v12, v13, v17, v19, v21, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v59, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v89, v90, v91, v92, v93, v94, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v110, v111, v112, v113, v114, v116, v117, v118, v119, v120, v122, v125;
    float v6, v7, v88, v95, v115, v121, v123, v124;
    struct s_1452dbd50_37 *v16;
    int8_t v18, v126;
    struct s_14051b850_0 *v20;
    uint8_t v23, v26, v35;
    struct s_1452dbd50_38 *v24;
    struct s_1451fcd90_0 *v29;
    void *v57;
    uint8_t local_59d;
    uint32_t local_59c;
    uint8_t local_598[16];
    uint32_t local_584;
    uint32_t local_580;
    uint32_t local_57c;
    uint8_t local_578[8];
    uint8_t local_570[24];
    uint8_t local_558[37];
    uint8_t local_528[80];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[756];
    uint8_t local_10e[23];

    if (a1->f0x1b8_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1452dbd50_35 *)sub_14515d910(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (v2->f0x94_32 == 0) {
        return;
    }
    v3 = (struct s_1452dbd50_33 *)a1->f0x40_64;
    *(ptr_u *)&local_528[16] = v2;
    v4 = v3->f0x174_64;
    v5 = v3->f0x170_32;
    v6 = v3->f0x5dc_f32;
    *(ptr_u *)&local_528[24] = ((char *)((void *)a1)) + 120;
    local_584 = as_u32(v6);
    v7 = v6 * 0.02f;
    v8 = v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7) * 10.0f);
    *(uint128_t *)&local_528[64] = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v8, v5, 0, 1, 2, 4)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
    v14 = 0;
    v15 = 0;
    do {
        if ((v15 >> (v14 & 0x1f)) & 1) goto continue_b35;
        v16 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v2->f0x98_64 + ((uint64_t)v14 << 3))));
        if (v16 == NULL) goto continue_b35;
        if ((uint8_t)sub_144fbcfc0(v16->f0xa0_32, ((struct s_1400016d0_33 *)(v16->f0x110_64)), 0) == 0) goto continue_b35;
        sub_14051b850(v16, local_528);
        v17 = *(uint128_t *)local_528;
        v18 = v16->f0x11b2_8;
        local_59c = v18;
        if (v18 < 0 || (int32_t)v2->f0x94_32 <= (int32_t)local_59c) {
            v19 = v17;
        } else {
            v20 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v2->f0x98_64 + ((uint64_t)local_59c << 3))));
            if (v20 == NULL) {
                v19 = v17;
            } else {
                sub_14051b850(v20, local_488);
                v19 = *(uint128_t *)local_488;
            }
        }
        v21 = v_fadd32x4(v17, *(uint128_u *)&local_528[64]);
        *(uint64_u *)local_598 = *(uint64_u *)&local_528[24] + (int64_t)(int32_t)v14 * 12;
        local_498 = v21;
        v22 = sub_1404f05b0(((struct s_140005030_32 *)(&local_498)));
        *(uint32_u *)&local_558[32] = 0;
        *(v256_u *)local_558 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_558[36] = 201;
        if ((uint8_t)v22 == 0) {
            v23 = 201;
            v24 = ((struct s_140005a50_0 *)(*(ptr_u *)local_598));
        } else {
            local_4a8 = *(uint128_t *)local_528;
            v25 = sub_1404f0720(local_558, &local_4a8);
            v26 = *(uint8_t *)&local_558[36];
            if ((uint8_t)v25 == 0) {
                v23 = v26;
                v24 = ((struct s_140005a50_0 *)(*(ptr_u *)local_598));
            } else {
                local_57c = v14;
                local_580 = v15;
                local_59d = v26;
                v27 = (uint32_t)v26 & 0x3f;
                *(uint64_u *)local_578 = v27;
                v28 = sub_1404f0510(v27);
                v29 = (struct s_1451fcd90_0 *)a1->f0x1b8_64;
                v30 = (uint32_t)sub_1451fcdb0(v29);
                if (__builtin_expect(!!(v30 == 0), 0)) {
                    *(uint64_u *)local_570 = 0xffffffffffffffff;
                } else if (v29 == NULL) {
                    *(uint64_u *)local_570 = 0xffffffffffffffff;
                } else {
                    v31 = 0;
                    v32 = v30 - 1;
                    do {
                        v33 = (uint32_t)(v31 + v32) >> 1;
                        v34 = (uint32_t)sub_1451fcd90(v29, v33);
                        if (v34 < (uint32_t)v28) {
                            v31 = v33 + 1;
                        } else {
                            if (v34 <= (uint32_t)v28) {
                                sub_145213f90(((struct s_140196350_32 *)(local_570)), v29, a1->f0x1c4_32, v33);
                                goto L_b24;
                            }
                            v32 = v33 - 1;
                        }
                    } while ((int32_t)v31 <= (int32_t)v32);
                    *(uint64_u *)local_570 = 0xffffffffffffffff;
                }
            L_b24:
                sub_145213ee0(((struct s_140196350_32 *)(local_570)), ((struct s_140196350_32 *)(local_488)));
                v2 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)&local_528[16]));
                v14 = local_57c;
                v15 = local_580;
                if (__builtin_expect(!!(*(uint32_u *)local_488 - 1 > 0xfffffffc), 0)) {
                    v24 = ((struct s_140005a50_0 *)(*(ptr_u *)local_598));
                    v23 = local_59d;
                } else {
                    v35 = local_59d;
                    if (*(uint8_t *)local_578 == 0) {
                        v17 = v_fmul32x4(v_fadd32x4(v17, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        *(uint128_t *)local_528 = v17;
                    }
                    if (v35 < 64) {
                        v36 = *(uint128_t *)&local_558[16];
                        v37 = *(uint128_t *)local_558;
                    } else {
                        sub_144e98590(((struct s_1404f0530_0 *)(local_558)), local_488);
                        v38 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 64);
                        sub_1404f0530(((struct s_1404f0530_0 *)(local_558)), &local_4b8);
                        v39 = *(uint128_t *)local_488;
                        v40 = (uint128_t)as_u32(0.5f * v16->f0x1298_f32);
                        v41 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), local_4b8), v38);
                        v36 = v_fadd32x4(v41, v39);
                        v37 = v_fsub32x4(v39, v41);
                    }
                    v42 = v_fsub32x4(v36, v37);
                    v43 = v_fsub32x4(v17, v37);
                    v24 = ((struct s_140005a50_0 *)(*(ptr_u *)local_598));
                    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = v_shuffle32x4(v_fmul32x4(v42, v43), 0, 0, 1, 2, 7);
                    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                    v49 = rcpps(v46);
                    v50 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49);
                    v51 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v46);
                    v52 = v_fmuladd32x4(v42, v51 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v50, v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37);
                    v53 = v_fsub32x4(v52, v17);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint32_u *)&local_558[32] = 0;
                        *(v256_u *)local_558 = v256(0, 0, 0, 0);
                        v23 = 201;
                    } else {
                        v56 = (struct s_1452dbd50_33 *)a1->f0x40_64;
                        *(uint128_t *)&local_570[8] = v36;
                        local_4d8 = *(uint128_t *)(sub_144da3240(v56) + 112);
                        sub_144dc3790(&local_4d8, local_488);
                        v57 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                        VCALL(v57, 39)(v57, &local_4c8);
                        v58 = v_fmul32x4(v42, v_shuffle32x4(v43, v43, 1, 0, 5, 4));
                        v59 = v_fsub32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        if (!(as_f32(local_584) > 0.01f) || v24->f0x4_32 != *(uint32_u *)&local_558[32]) {
                            v60 = v59;
                        } else {
                            v61 = *(uint128_t *)local_488;
                            v62 = v24->f0x0_32;
                            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
                            v64 = (uint32_t)v59;
                            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                            *(uint128_t *)local_598 = v59;
                            v66 = v_fsub32x4(v61, local_4c8);
                            v67 = v_fadd32x4(v_fsub32x4(v66, v37), v17);
                            v68 = v_fmul32x4(v42, v_shuffle32x4(v67, v67, 1, 0, 6, 7));
                            v69 = (uint32_t)v_fsub32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                            v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
                            v71 = v_fcmp_une32x4(v65, 0) & ((v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v72 = v_fcmp_une32x4(v_fcmp_une32x4(v70, 0) & ((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v71);
                            v60 = *(uint128_t *)local_598;
                            if (__builtin_expect(!!(((v_fcmp_une32x4(v71, v_fcmp_une32x4(v63, 0) & ((v63 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000))) | v72) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                                if (*(uint32_u *)&g_14abbef40 - v24->f0x8_32 >= 201) {
                                    v73 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                                    *(uint128_t *)&local_528[48] = v75;
                                    v76 = rsqrtps(v75);
                                    v77 = v_fmul32x4(v76, v66);
                                    *(uint128_t *)&local_528[32] = v76;
                                    v78 = v_fmul32x4(v_fmul32x4(v42, v77), rsqrtps(v46));
                                    v79 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                    if (__builtin_expect(!!((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f4000003f400000, 0x3f4000003f400000))) == 0), 1)) {
                                        v80 = *(uint128_t *)&local_570[8];
                                        v81 = v_fmul32x4(v77, u128(0x4120000041200000, 0x4120000041200000));
                                        v82 = v_fsub32x4(v17, v81);
                                        v83 = v_fadd32x4(v81, v17);
                                        v84 = v_fsub32x4(v_shuffle32x4(v37, v83, 0, 5, 2, 3), v_shuffle32x4(v80, v82, 0, 5, 2, 3));
                                        v85 = v_shuffle32x4(v83, v80, 0, 5, 2, 3);
                                        v86 = v_shuffle32x4(v82, v37, 0, 5, 2, 3);
                                        v87 = v_fsub32x4(v_shuffle32x4(v85, v85, 1, 0, 6, 7), v_shuffle32x4(v86, v86, 1, 0, 6, 7));
                                        v88 = f32_fma(as_f32((uint32_t)v84), as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 3, 3)) * as_f32((uint32_t)v87));
                                        v60 = *(uint128_t *)local_598;
                                        if (!(1.1920929e-7f > as_f32(as_u32(v88) & 0x7fffffff))) {
                                            v89 = v_fsub32x4(v82, *(uint128_u *)&local_570[8]);
                                            v90 = v_fmul32x4(v87, v89);
                                            v91 = v_fmul32x4(v84, v_shuffle32x4(v89, v89, 1, 0, 6, 7));
                                            v92 = (uint64_t)v_shuffle32x4(v_fadd32x4(v90, v91), v_fsub32x4(v90, v91), 0, 5, 2, 3);
                                            v93 = (uint128_t)as_u32(1.0f / as_f32(as_u32(v88) ^ 0x80000000));
                                            v94 = v_fmul32x4(v_shuffle64x2(v92, v92, 0, 0), v_shuffle32x4(v93, v93, 0, 0, 0, 0));
                                            if ((~v_shuffle32x4(v_fcmp_ole32x4(0x3f8000003f800000, v94), v_fcmp_ole32x4(v94, 0x3f8000003f800000), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                if (__builtin_expect(!!((uint8_t)movemask32x4(v72) == 0), 0)) {
                                                    v95 = 0.0f;
                                                } else {
                                                    v96 = *(uint128_t *)&local_528[48];
                                                    v97 = v_shuffle32x4(v_fmul32x4(v42, v67), 0, 0, 1, 2, 7);
                                                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                                                    v99 = *(uint128_t *)&local_528[32];
                                                    v100 = v_fsub32x4(v_fmuladd32x4(v42, v51 & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v50, v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37), v17);
                                                    v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                                                    v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                                                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                                                    v104 = *(uint32_u *)&g_14abbef54;
                                                    v105 = rsqrtps(v103);
                                                    v106 = v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v96) & v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v96, v_fmul32x4(v99, v99)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99)));
                                                    v107 = rcpps(v106);
                                                    v95 = as_f32((uint32_t)v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v103), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v106, u128(0xbf800000bf800000, 0xbf800000bf800000))), v107, v107)));
                                                }
                                                sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                                                v108 = *(uint64_u *)local_578;
                                                *(uint8_t *)&local_10e[22] = 0;
                                                if ((uint8_t)v108 > 4) {
                                                    v109 = 0x9d8e5c19;
                                                } else {
                                                    v109 = *(uint32_u *)(g_146630d48 + (v108 << 2));
                                                }
                                                v110 = *(uint128_t *)&local_570[8];
                                                v111 = v_fsub32x4(v37, v110);
                                                v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                                                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                                                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                                                v115 = as_f32(rsqrtss((uint32_t)v114));
                                                v116 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v114)), 0, 32) & insert128(v114, as_u32(f32_fma(f32_fma(-0.5f, v115 * v115 * as_f32((uint32_t)v114), 0.5f), v115, v115) * as_f32((uint32_t)v114)), 0, 32);
                                                v117 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v110, v37), v52);
                                                v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                                                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                                                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                                v121 = as_f32(rsqrtss((uint32_t)v120));
                                                v122 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v120)), 0, 32) & insert128(v120, as_u32(f32_fma(f32_fma(-0.5f, v121 * v121 * as_f32((uint32_t)v120), 0.5f), v121, v121) * as_f32((uint32_t)v120)), 0, 32);
                                                v123 = as_f32((uint32_t)v122) / (as_f32((uint32_t)v116) * 0.5f);
                                                v124 = f32_min_x86(1.0f, f32_max_x86(as_f32((uint32_t)(insert128(v122, as_u32(v123), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v123));
                                                ((void (*)(FD_ANYARGS))sub_1451e3e90)(v109, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v125);
                                                *(uint32_u *)&local_10e[18] = v125;
                                                *(uint128_t *)local_488 = v52;
                                                *(uint32_u *)&local_488[752] = f32_to_i32_trunc(v95 * 1000.0f);
                                                sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xda1b829a, v116, 1);
                                                sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x7026d8de, v124, 1);
                                                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)local_570, 0, ((uint64_t)(local_488)), 1);
                                                v24->f0x8_32 = *(uint32_u *)&g_14abbef40;
                                                sub_144de1380(local_10e);
                                                v60 = *(uint128_t *)local_598;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v24->f0x0_32 = v60;
                        v23 = local_59d;
                    }
                }
            }
        }
        v126 = local_59c;
        v24->f0x4_32 = *(uint32_u *)&local_558[32];
        v15 = v15 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f)) | (v126 < 0 ? 0 : ((v23 & 0x3f) != 0 ? 0 : (uint32_t)1 << (v126 & 0x1f)));
    continue_b35:
        v127 = v14 + 1;
        v14 = v127;
    } while (v14 < v2->f0x94_32);
    return;
}
