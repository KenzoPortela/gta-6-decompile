#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cef0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af80.h"
#include "americas/src/sub_story/game/renderer/renderer_141524fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466bf8f0::vf28()
{
    struct s_141713c10_32 *v1;
    uint16_t v2;
    uint8_t v3, v7;
    struct s_141713c10_40 *v4;
    struct s_141713c10_33 *v5;
    bool v6, v10;
    uint32_t v8, v12, v17, v18, v19;
    struct s_141713c10_34 *v9;
    uint64_t v11;
    struct s_141713c10_36 *v13;
    struct s_141713c10_37 *v14;
    struct s_141713c10_38 *v15;
    struct s_141713c10_39 *v16;
    uint8_t local_28[14];

    v1 = (struct s_141713c10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x510_16;
    if (((uint8_t)v2 & 1) != 0) {
        sub_141524fd0(v1, 0);
        v3 = this->f0x510_16;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!((v3 & 0x10) == 0), 0)) {
        v4 = (struct s_141713c10_40 *)sub_144da0df0(v1->f0x9c_32);
        if (v4 != NULL && (v4->f0x28_8 & 6) == 0) {
            *(uint16_u *)&local_28[12] = 0;
            *(uint32_u *)local_28 = 0x40f00000;
            *(uint8_t *)&local_28[8] = 1;
            *(uint64_u *)&local_28[4] = 2000;
            sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), v1, ((struct s_1410483d0_2 *)(local_28)));
        }
    }
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), 1);
    v5 = (struct s_141713c10_33 *)sub_144e24670(v1->f0x9c_32);
    v6 = v5 == NULL;
    if (__builtin_expect(!!(v6), 0)) {
        v7 = 0;
    } else {
        v8 = v5->f0x10_32;
        this->f0x510_16 = (uint32_t)((this->f0x510_32 & 0xfffffffd) + ((uint64_t)((v8 >> 6) & 1) << 1)) ^ 2;
        v7 = (uint8_t)(v8 >> 16) & 2;
    }
    this->f0x4f6_8 = (this->f0x4f6_8 & 0xfd) | v7;
    sub_141714190(this, v1);
    if ((uint8_t)sub_144e24590(v1->f0x9c_32) != 0) {
        this->f0x4f6_8 = this->f0x4f6_8 | 4;
    }
    if (this->f0x68_32 != 0) {
        v9 = (struct s_141713c10_34 *)this->f0x20_64;
        if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 515) {
            v10 = !(1.0f > this->f0xd8_f32);
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v10;
            if (!v10 && !v6) {
                v11 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(int32_u *)(v5->f0x700_64 + 5616) > 0);
            }
            sub_141713e70(v9, v11);
        }
    }
    sub_141713eb0(this, v1);
    sub_141713f60(this, v1);
    v12 = v1->f0x9c_32;
    v13 = (struct s_141713c10_36 *)sub_144eb3640(v12);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        return 0;
    }
    v14 = (struct s_141713c10_37 *)v13->f0x3e88_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_141713c10_38 *)v14->f0x2a2c0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = (struct s_141713c10_39 *)sub_144e24670(v12);
    if (v16 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(v15->f0x1f8_8 == 1), 1)) {
        v17 = v16->f0x14_32;
        if (((uint8_t)v17 & 1) == 0) {
            v16->f0x14_32 = v17 | 1;
            if ((v16->f0x30_64 | v16->f0x20_64) != 0) {
                ((fn_t)v16->f0x38_64)(((char *)((void *)v16)) + 32, 32);
            }
        }
        v18 = v16->f0x18_32;
        if ((v18 >> 8) & 1) {
            return 0;
        }
        v16->f0x18_32 = v18 | 0x100;
        if ((v16->f0x30_64 | v16->f0x20_64) == 0) {
            return 0;
        }
    } else {
        v19 = v16->f0x18_32;
        if (!((v19 >> 8) & 1)) {
            return 0;
        }
        v16->f0x18_32 = v19 & 0xfffffeff;
        if ((v16->f0x30_64 | v16->f0x20_64) == 0) {
            return 0;
        }
    }
    ((fn_t)v16->f0x38_64)(((char *)((void *)v16)) + 32, 72);
    return 0;
}

void sub_141713e70(struct s_141713e70_0 *a1, uint8_t a2)
{
    a1->f0x296_16 = (a2 ^ 1) | ((uint32_t)a1->f0x296_16 & 0xfffffffe);
    if (a2 == 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
            a1->f0x252_8 = 1;
        }
    }
    return;
}

void sub_141713eb0(struct class_1466bf8f0 *a1, void *a2)
{
    uint32_t v1;
    struct s_141713eb0_32 *v2;
    int32_t v3, v4;

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v1 - a1->f0x538_32 <= 199), 1)) {
        return;
    }
    a1->f0x538_32 = v1;
    v2 = (struct s_141713eb0_32 *)sub_141713f20(a2);
    if (v2 == NULL) {
        a1->f0x53c_32 = 1;
    } else {
        v4 = a1->f0x53c_32;
        v3 = v2->f0x80_32;
        a1->f0x53c_32 = v3;
        if (v3 < v4) {
            a1->f0x534_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void *sub_141713f20(void *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14064b4a0(a1, 0);
    return (void *)(v1 != -1 ? ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3) + 0x14a4b9c70 : 0);
}

void sub_141713f60(struct class_1466bf8f0 *a1, struct s_141713f60_1 *a2)
{
    uint32_t v1, v4;
    uint16_t v2;
    struct s_141713f60_32 *v3;
    struct s_141713f60_33 *v5;
    struct class_1463cd210 *v6;
    uint128_t v7, v8;
    struct s_141713f60_34 *v9;
    struct s_142e4d410_0 *v10;
    uint8_t local_b4[44];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v1 <= a1->f0x59c_32), 1)) {
        return;
    }
    v2 = a1->f0x510_16;
    if (((uint8_t)v2 & 0x20) == 0) {
        return;
    }
    a1->f0x59c_32 = v1 + 250;
    sub_14113af50(((struct s_14113af50_0 *)(local_b4)));
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_b4 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    *(uint8_t *)&local_b4[4] = ((uint8_t)(v2 >> 5) & 8) | (((uint8_t)(v2 >> 6) & 4) | (((uint8_t)v2 >> 6) | (*(uint8_t *)&local_b4[4] & 0xf0)));
    *(uint32_u *)&local_b4[8] = 0x42a00000;
    *(uint64_u *)&local_b4[36] = a1->f0x590_64;
    *(uint32_u *)&local_b4[20] = a1->f0x598_32;
    *(uint64_u *)&local_b4[24] = 0x4170000041200000;
    v5 = (struct s_141713f60_33 *)a1->f0x18_64;
    if (v5 != NULL) {
        v6 = (struct class_1463cd210 *)a1->f0x508_64;
        if (v6 != NULL && (v5->f0xd0_32 & 0x7ff) == 497) {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_48);
            sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_58);
            v7 = v_fsub32x4(local_48, local_58);
            v8 = v_fmul32x4(v7, v7);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 22500.0f) {
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_68);
                local_88 = local_68;
                *(uint32_u *)&local_b4[32] = (int16_t)sub_14515e2e0(((struct s_1400016d0_33 *)(v6)), &local_88, 0, 0);
                *(uint32_u *)&local_b4[28] = 0x42200000;
                if ((uint8_t)sub_14113af80(((struct s_14113af80_0 *)(local_b4)), ((struct s_1400016d0_33 *)(v6))) == 0) {
                    return;
                }
                a1->f0x59c_32 = v1 + 5000;
                sub_14038b5b0(((void *)(a1->f0x500_64)));
                a1->f0x540_8 = 0;
                a1->f0x513_8 = a1->f0x513_8 | 8;
                v9 = (struct s_141713f60_34 *)sub_144dc4490(a2->f0x9c_32);
                if (v9 == NULL) {
                    return;
                }
                v10 = (struct s_142e4d410_0 *)v9->f0x3e88_64;
                if (v10 == NULL) {
                    return;
                }
                sub_142e4d410(v10);
                return;
            }
        }
    }
    if ((uint8_t)sub_14113af80(((struct s_14113af80_0 *)(local_b4)), 0) != 0) {
        a1->f0x59c_32 = v1 + 5000;
    }
    return;
}

void sub_141714190(struct class_1466bf8f0 *a1, struct s_141714190_1 *a2)
{
    uint16_t v1;
    uint128_t v2, v3, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_141714190_33 *v4;
    struct class_1463cd210 *v5, *v25;
    float v9, v10, v11;
    uint64_t v21, v23;
    uint32_t v22;
    struct s_141714190_34 *v24;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[104];

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return;
    }
    v1 = a1->f0x512_16;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14085f840(a1->f0x1f0_32) == 0), 0)) {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_b8);
        v2 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(((char *)((void *)a1)) + 1360));
        v3 = v_fmul32x4(v2, v2);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 1.0f) {
            a1->f0x512_16 = (uint32_t)v1 | 0x10;
        }
    }
    v4 = (struct s_141714190_33 *)a1->f0x500_64;
    if ((int32_t)v4->f0x15f0_32 < 1) {
        return;
    }
    v5 = (struct class_1463cd210 *)a1->f0x508_64;
    if (v5->f0x1640_32 != 0) {
        return;
    }
    if (v5->f0x1730_8 != 1 || v4->f0x1730_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14038cef0(v4) != 0) {
        return;
    }
    VCALL(a2, 138)(a2, &local_c8, 0);
    v6 = v_fsub32x4(*(uint128_t *)(a1->f0x500_64 + 5792), local_c8);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10);
    v12 = insert128(0xbf000000, as_u32(v11), 0, 32);
    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(v11 * v9), 0, 32))) > 15.0f)) {
        VCALL(a2, 138)(a2, &local_d8, 0, v12);
        v13 = v_fsub32x4(*(uint128_t *)(a1->f0x500_64 + 5904), local_d8);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fmin_x86_32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), u128(0x42c8000042c80000, 0x42c8000042c80000));
        v19 = rcpps(v18);
        v20 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
        sub_1403781b0(((struct s_1403781b0_0 *)(local_b8)));
        VCALL(a2, 138)(a2, &local_e8, 0, v20);
        *(uint128_t *)local_b8 = local_e8;
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v20, v13);
        *(uint32_u *)&local_b8[32] = v18;
        *(uint8_t *)&local_b8[36] = *(uint8_t *)&local_b8[36] | 0x11;
        *(uint8_t *)&local_b8[44] = 0;
        *(uint32_u *)&local_b8[68] = (uint32_t)sub_140378100(a2);
        if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_b8))) == 0) {
            return;
        }
    }
    ((struct s_14014cfe0_0 * (*)(FD_ANYARGS))sub_14014cfe0)(local_b8,   &v21);
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_f8, local_b8);
    *(uint32_u *)&local_b8[16] = 0x42480000;
    v22 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 9) < 3), 0)) {
        v23 = (v21 & 0xffffffffffffff00) | 1;
    } else {
        v23 = sub_144dd09f0(v22);
    }
    sub_1403fc0d0(((struct s_140173510_0 *)(local_b8)), (uint8_t)v23);
    v24 = (struct s_141714190_34 *)sub_144e24670(v22);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)&local_b8[52] = v24->f0xe88_32;
    *(uint32_u *)&local_b8[100] = 0x40400000;
    if ((uint8_t)sub_14014cec0(((struct s_14014cef0_0 *)(local_b8))) != 0) {
        v25 = (struct class_1463cd210 *)a1->f0x508_64;
        if (*(uint32_u *)&local_b8[56] != *(uint32_u *)(((char *)((void *)v25)) + (int64_t)(int32_t)v25->f0x15f4_32 * 160 + 104)) {
            a1->f0x512_8 = a1->f0x512_8 | 0x10;
        }
    }
    return;
}
