#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/control/control_140bbecd0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/stats/stats_141ba8ed0.h"
#include "americas/src/sub_story/game/stats/stats_141ba8f50.h"
#include "americas/src/sub_story/game/stats/stats_141ba8fd0.h"
#include "americas/src/sub_story/game/stats/stats_141ba9070.h"
#include "americas/src/sub_story/game/peds/peds_141ba9160.h"
#include "americas/src/sub_story/game/peds/peds_141ba91c0.h"
#include "americas/src/sub_story/game/peds/peds_141ba9540.h"
#include "americas/src/sub_story/game/camera/camera_144a61b60.h"
#include "americas/src/sub_story/game/camera/camera_144a61b70.h"
#include "americas/src/sub_story/game/camera/camera_144a61b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/peds/peds_145544980.h"
#include "americas/src/sub_story/game/peds/peds_1456b1620.h"
#include "americas/src/sub_story/game/network/network_145857530.h"
#include "americas/src/sub_story/game/stats/stats_145899590.h"

uint64_t class_1466cd260::vf5()
{
    uint8_t v1;
    struct s_140acb390_0 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;

    v1 = (uint8_t)sub_141ba9070(this);
    this->f0xbd_8 = v1;
    if (v1 == 0 || (this->f0x88_8 & 4) != 0 || this->f0xb0_32 == 2) {
        v2 = (struct s_140acb390_0 *)sub_144eb3550(*(uint32_u *)(this->f0x8_64 + 156));
        if (v2 != NULL) {
            sub_140acb390(v2);
        }
    }
    if ((uint8_t)sub_141ba8fd0(*(uint32_u *)(this->f0x8_64 + 156), this->f0x80_32) == 0) {
        if ((this->f0xb0_32 & 0xfffffffe) != 4) goto L_b11;
        if ((uint8_t)sub_145898ac0(this) != 0) goto L_b11;
    }
    if ((uint8_t)sub_145897e60(this) == 0 || (int32_t)this->f0xb0_32 <= 3) {
        sub_145897ef0(this);
        return ((uint64_t)(sub_1458984b0(this, ((struct s_1400016d0_33 *)(this->f0x8_64)))).reg[0]);
    }
L_b11:
    v3 = this->f0x80_32;
    sub_145857530(this);
    v4 = sub_1402fe8f0(this, v3);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        sub_145897ef0(this);
        return ((uint64_t)(sub_1458984b0(this, ((struct s_1400016d0_33 *)(this->f0x8_64)))).reg[0]);
    }
    v5 = (void *)this->f0x10_64;
    if (v5 == NULL) {
        return v4;
    }
    return sub_144a61b60(v5);
}

int8_t sub_145897e60(struct class_1466cd260 *a1)
{
    struct s_145897e60_32 *v1;
    uint16_t v2;
    uint128_t v3;

    v1 = (struct s_145897e60_32 *)sub_141ba8ed0(((struct s_1402fe8f0_0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        v1 = (struct s_145897e60_32 *)sub_145898ac0(a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0xa7_8 != 0), 0)) {
        return a1->f0x88_8 & 1;
    }
    v1 = (struct s_145897e60_32 *)sub_141ba8f50(a1->f0x30_32, a1->f0x38_64);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xea_16;
        __unknown("unlifted vcvtph2ps",   v2,   &v3);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v3)), 0)) {
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        return 0.005f > as_f32((uint32_t)v3);
    }
    return a1->f0x88_8 & 1;
}

void sub_145897ef0(struct class_1466cd260 *a1)
{
    int32_t v1, v3, v4, v8;
    struct s_145897ef0_33 *v2;
    uint64_t v5;
    struct s_145897ef0_32 *v6;
    uint16_t v7;
    uint8_t v9, v10, v13, v14;
    void *v11, *v12;
    uint128_t v15, v16;
    uint128_t local_38;
    uint128_t local_28;

    sub_145898cf0(a1);
    if (__builtin_expect(!!(a1->f0xa8_8 == 1), 0)) {
        v1 = a1->f0x30_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((~v3 & v2->f0x30_32) == 0) {
                if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    if (v2->f0x0_64 != 0) goto L_b8;
                }
            }
        }
    }
    v4 = a1->f0x80_32;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
        if (v6 != NULL) {
            v7 = v6->f0x8_16;
            v8 = v4 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 < v7) {
                if ((v9 | v10) != 0) {
                    v11 = (void *)v6->f0x0_64;
                    if (v11 != NULL) {
                        v12 = ((char *)(v11)) + (uint64_t)v8 * 52;
                        v13 = (*(uint32_u *)(((char *)(v12)) + 16) >> 11) & 1;
                        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                        sub_141ba91c0(a1, ((struct s_1402fe8f0_34 *)(v12)), ((uint64_t)(&local_28)), v13);
                    }
                }
            }
        }
    }
L_b8:
    sub_145898090(a1);
    if (__builtin_expect(!!((uint8_t)sub_1458982e0(a1) != 0), 0)) {
        v14 = 0;
    } else {
        if (sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) == 0) {
            return;
        }
        sub_144fe3470(&local_38, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
        v15 = local_38;
        v16 = v_fmul32x4(v15, v15);
        if (__builtin_expect(!!(!(0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))))), 1)) {
            return;
        }
        v14 = !(20.0f > a1->f0x98_f32);
    }
    if (a1->f0xaa_8 != 0 || v14 != 0) {
        return;
    }
    a1->f0xaa_8 = 1;
    a1->f0xc8_32 = *(uint32_u *)&g_14abbef40;
    sub_1456b1620(a1, 2);
    return;
}

void sub_145898090(struct class_1466cd260 *a1)
{
    struct s_145898090_32 *v1;
    uint32_t v2;
    struct s_145898090_33 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v9, v10, v11;
    struct s_145898090_34 *v8;
    float v12, v13;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145898090_32 *)a1->f0x8_64;
    VCALL(v1, 138)(v1, &local_68, 0);
    v2 = *(uint32_u *)(a1->f0x8_64 + 156);
    v3 = (struct s_145898090_33 *)sub_144eb3750(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (uint8_t)sub_144e52850(v3->f0x9c_32);
    } else {
        v4 = 0;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        v6 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a1)) + 80));
    } else {
        v6 = v_fsub32x4(local_68, v5);
    }
    if (v4 != 0) {
        v7 = 0x7f7fffff;
    } else {
        v8 = (struct s_145898090_34 *)sub_14522be80(v2);
        if (v8 == NULL || (int32_t)v8->f0x15f0_32 < 1) {
            v7 = 0x7f7fffff;
        } else {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            local_58 = local_68;
            ((void (*)(FD_ANYARGS))sub_145898200)(v8, &local_58, &local_48, 0,   &v9);
            v7 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) != 0.0f), 0, 32), v9, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        }
    }
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    a1->f0x98_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) == 3.4028235e38f), 0, 32), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32), v7);
    return;
}

void sub_145898200(struct s_144f4a930_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint8_t local_38[16];

    local_48 = *(uint128_t *)a2;
    if ((uint8_t)sub_1451b06a0(a1, &local_48, local_38, &local_6c, ((uint64_t)(&local_70)), 1, 0xffffffff, 0xffffffff, 1) != 0) {
        local_68 = *(uint128_t *)a3;
        if ((uint8_t)sub_1451b06a0(a1, &local_68, local_58, &local_74, ((uint64_t)(&local_78)), 1, 0xffffffff, 0xffffffff, 1) != 0) {
            sub_144f4a930(a1, insert128(__clobbered_xmm1, as_u32((float)(int32_t)local_6c + as_f32(local_70)), 0, 32), insert128(__clobbered_xmm1, as_u32((float)(int32_t)local_74 + as_f32(local_78)), 0, 32), a4);
            return;
        }
    }
    return;
}

int8_t sub_1458982e0(struct class_1466cd260 *a1)
{
    uint8_t v1;
    struct s_1458982e0_32 *v2, *v12;
    struct s_1458982e0_33 *v3;
    float v4, v8, v9, v10;
    uint128_t v5, v6, v7, v13, v14, v15, v16, v17, v18, v19, v20;
    bool v11;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!((uint8_t)sub_145898ac0(a1) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1458982e0_32 *)a1->f0x8_64;
        v3 = (struct s_1458982e0_33 *)sub_144eb3750(v2->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            if ((uint8_t)sub_144e52850(v3->f0x9c_32) == 0) {
                v4 = 5.0f;
            } else {
                sub_144fe3470(&local_68, v2, 1);
                v5 = local_68;
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                v9 = as_f32(rsqrtss(as_u32(v8)));
                v10 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8)), 0.04f, -0.19999999f);
                v4 = as_f32((uint32_t)v_select32x4(insert128(0x3d23d70a, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32), u128(0x40e0000040e00000, 0x40e0000040e00000), insert128(0x40a00000, as_u32(f32_fma(f32_min_x86(1.0f, v10), 5.0f, 7.0f)), 0, 32)));
                v2 = (struct s_1458982e0_32 *)a1->f0x8_64;
            }
        } else {
            v4 = 5.0f;
        }
        v11 = v4 > a1->f0x98_f32;
        VCALL(v2, 138)(v2, &local_58, 0);
        v12 = (struct s_1458982e0_32 *)a1->f0x8_64;
        v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 64), local_58);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = rsqrtps(v16);
        v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        VCALL(v12, 142)(v12, &local_68, 0, v17);
        v19 = v_fmul32x4(v18, local_68);
        v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v1 = ((v_fcmp_uge32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & v11;
    }
    return v1;
}

__regs_t sub_1458984b0(struct class_1466cd260 *a1, struct s_1458984b0_1 *a2)
{
    uint64_t v1, v5;
    uint128_t v2;
    uint32_t v3, v6, v7, v9;
    struct s_144dc2c90_1 *v4;
    uint8_t v8;
    uint128_t local_48;

    if (a1->f0xa8_8 == 1) {
        sub_1458987d0(a1);
        sub_145898720(a1);
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    if ((uint8_t)sub_145898750(a1, &local_48) != 0 && (int32_t)a1->f0xb0_32 <= 3) {
        sub_145899250(a1, a2);
    }
    v1 = ((int8_t (*)(FD_ANYARGS))sub_145898690)(a1, a2->f0x9c_32,   &v2);
    if ((uint8_t)v1 != 0) {
        return __tailcall(sub_145898f50(a1, __noarg));
    }
    v3 = a1->f0x18_32;
    v4 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    v5 = ((uint64_t)(sub_144dc2c90(v3, v4)));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v5 = ((int32_t (*)(FD_ANYARGS))sub_145898ac0)(a1,   &v2);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
            return __regs(  v5,   v2);
        }
    } else {
        if (__builtin_expect(!!(a1->f0xaa_8 != 1), 1)) {
            return __regs(  v5,   v2);
        }
        v5 = sub_145898700(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            v6 = a1->f0x84_32;
            if (v6 == 4) {
                return __regs(  v5,   v2);
            }
            v7 = a1->f0x9c_32;
            v8 = v7 == 2;
            if (((v6 != 3) & v8) != 0) {
                return __regs(  (v5 & 0xffffffffffffff00) | v8,   v2);
            }
            v5 = sub_144dc06c0(a1->f0xc8_32);
            if ((uint32_t)v5 < a1->f0xc4_32 && a1->f0xa7_8 != 1) {
                return __regs(  v5,   v2);
            }
            if ((a2->f0xe8_32 & 0x3c0000) != 0x140000) {
                v9 = v3;
            } else if (((v6 != 1) | ((v7 != 0) | (uint8_t)sub_141ba9160(a1))) != 0) {
                v9 = v3;
            } else {
                if ((uint8_t)sub_145899590(((struct s_1402fe8f0_0 *)(a1))) == 0) goto L_b22;
                v9 = a1->f0x18_32;
                v4 = (struct s_144dc2c90_1 *)a1->f0x20_64;
            }
            sub_145857580(v9, v4);
            sub_1456b1620(a1, 4);
        L_b22:
            v5 = ((int32_t (*)(FD_ANYARGS))sub_145898ac0)(a1,   &v2);
            if ((uint8_t)v5 == 0) {
                return __regs(  v5,   v2);
            }
            a1->f0x88_8 = a1->f0x88_8 | 1;
            return __tailcall(sub_1456b1620(a1, 6));
        }
        v5 = ((int32_t (*)(FD_ANYARGS))sub_145898a00)(a1,   &v2);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            return __regs(  v5,   v2);
        }
        v5 = ((int32_t (*)(FD_ANYARGS))sub_145898ac0)(a1,   &v2);
        if ((uint8_t)v5 == 0) {
            return __regs(  v5,   v2);
        }
        sub_1456b1620(a1, 6);
        ((void (*)(FD_ANYARGS))sub_145857580)(a1->f0x18_32, a1->f0x20_64,   &v2,   &v5);
    }
    a1->f0x88_8 = a1->f0x88_8 | 1;
    return __regs(  v5,   v2);
}

int8_t sub_145898690(struct class_1466cd260 *a1, uint32_t a2)
{
    uint64_t v1;

    if ((a1->f0x88_8 & 1) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1458986e0(a1) != 0 && a1->f0xa7_8 == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145898700(a2) == 0), 0)) {
            v1 = sub_141ba8ed0(((struct s_1402fe8f0_0 *)(a1)));
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int32_t sub_1458986e0(struct class_1466cd260 *a1)
{
    uint32_t v1;

    if (a1->f0xa8_8 != 1 || a1->f0x38_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x84_32 != 4;
    }
    return v1;
}

int8_t sub_145898700(uint32_t a1)
{
    struct s_145898700_32 *v1;
    uint8_t v2;

    v1 = (struct s_145898700_32 *)sub_144e24670(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x16_8 & 0x10) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

void sub_145898720(struct class_1466cd260 *a1)
{
    a1->f0x88_8 = a1->f0x88_8 & 0xfd;
    if ((uint8_t)sub_145899590(((struct s_1402fe8f0_0 *)(a1))) != 0) {
        a1->f0x88_8 = a1->f0x88_8 | 2;
    }
    return;
}

int8_t sub_145898750(struct class_1466cd260 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x88_8 & 1) == 0), 1)) {
        v1 = *(uint128_t *)a2;
        v2 = sub_141ba9160(a1);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            local_48 = v1;
            sub_144dc3790(&local_48, &local_38);
            v3 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)a1)) + 64));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 6400.0f);
        }
    }
    return 0;
}

void sub_1458987d0(struct class_1466cd260 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_145898940(a1->f0x30_32, a1->f0x38_64);
    a1->f0xa7_8 = a1->f0xa7_8 | (uint8_t)v1;
    v2 = (uint8_t)sub_145898880(a1);
    a1->f0xab_8 = v2;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if ((uint8_t)sub_1458988d0(a1) != 0) {
            a1->f0x84_32 = 4;
            goto L_b8;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145898a00(a1) != 0), 0)) {
        a1->f0x84_32 = 3;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1458988d0(a1) != 0), 1)) {
            a1->f0x84_32 = 1;
            return;
        }
        if (__builtin_expect(!!(a1->f0xa8_8 == 1), 0)) {
            a1->f0x84_32 = 2;
        } else if (a1->f0x84_32 == 1) {
            return;
        }
    }
L_b8:
    a1->f0xa0_32 = *(uint32_u *)&g_14ab3cd80;
    a1->f0xa4_16 = 0;
    return;
}

int8_t sub_145898880(struct class_1466cd260 *a1)
{
    struct s_145898880_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1->f0xa7_8 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_141ba9160(a1) == 0), 1)) {
            v1 = (struct s_145898880_32 *)sub_141ba8f50(a1->f0x30_32, a1->f0x38_64);
            if (v1 != NULL) {
                v2 = v1->f0x34_32;
                v3 = v2 & 0x280000;
                return (v3 != 0x80000) & (uint8_t)v2;
            }
        }
    }
    return 0;
}

int8_t sub_1458988d0(struct class_1466cd260 *a1)
{
    struct s_1458988d0_32 *v1;
    uint16_t v2;
    uint128_t v3;

    if (__builtin_expect(!!(a1->f0xa7_8 != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141ba9160(a1) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1458988d0_32 *)sub_141ba8f50(a1->f0x30_32, a1->f0x38_64);
    if (v1 != NULL) {
        v2 = v1->f0xea_16;
        __unknown("unlifted vcvtph2ps",   v2,   &v3);
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v3)), 0)) {
            v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        return 0.005f > as_f32((uint32_t)v3);
    }
    return 0;
}

int8_t sub_145898940(uint32_t a1, uint64_t a2)
{
    struct s_145898940_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_145898940_33 *v5;
    uint64_t v6;
    uint8_t v7;
    struct s_145898940_35 *v8;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                v4 = (void *)v1->f0x0_64;
                if (v4 != NULL) {
                    v5 = (struct s_145898940_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
                    if (v5 != NULL) {
                        v6 = sub_14106df70(v5->f0x8_64);
                        v7 = 1;
                        if ((uint8_t)v6 != 0 || (*(uint32_u *)(v5->f0x40_64 + 52) & 0x280000) == 0x80000) {
                            return v7;
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_145898940_35 *)sub_141ba8f50(a1, a2);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return 0;
    }
    return (v8->f0x34_32 & 0x280000) == 0x80000;
}

int32_t sub_145898a00(struct class_1466cd260 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    struct s_145898a00_32 *v2;
    float v3, v5;
    uint128_t v4, v6, v7, v8;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0xa7_8 != 0) {
        return v1;
    }
    if ((uint8_t)sub_141ba9160(a1) != 0) {
        return v1;
    }
    v2 = (struct s_145898a00_32 *)sub_141ba8f50(a1->f0x30_32, a1->f0x38_64);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    if (a1->f0x9c_32 == 2) {
        v3 = 0.9f;
    } else {
        v3 = as_f32(a1->f0xb4_32);
    }
    __unknown("unlifted vcvtph2ps",   v2->f0xea_16,   &v4);
    if (!(0.0f > as_f32((uint32_t)v4))) {
        v5 = as_f32((uint32_t)v4);
    } else {
        v5 = as_f32((uint32_t)v4 ^ 0x80000000);
    }
    if (__builtin_expect(!!(v5 >= v3), 0)) {
        v6 = v2->f0xee_16;
        __unknown("unlifted vcvtph2ps",   v2->f0xe4_16,   &v7);
        __unknown("unlifted vcvtph2ps",   v6,   &v8);
        return (rdi & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v8) >= as_f32((uint32_t)v7) + -0.1f);
    }
    return 0;
}

int32_t sub_145898ac0(struct class_1466cd260 *a1)
{
    uint64_t rdi;
    struct s_145898ac0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v6, v7, v12, v16, v22, v23;
    struct s_145898ac0_34 *v8;
    uint128_t v9, v11, v13, v14, v15, v18, v19, v28, v29;
    void *v10, *v25;
    float v17, v24, v30;
    bool v20, v26;
    struct s_145898ac0_33 *v21;
    uint8_t v27;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[284];

    v1 = (struct s_145898ac0_32 *)a1->f0x8_64;
    v2 = sub_144e24670(v1->f0x9c_32);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    sub_14064c500(((struct s_14064c500_0 *)(local_178)), ((struct s_14000e2a0_36 *)(v2 + 1488)));
    if ((uint8_t)sub_144eb5740(*(uint16_u *)local_178, *(uint16_u *)&local_178[8]) == 0) {
        return v3;
    }
    v4 = (uint32_t)(sub_144eb6c10(((struct s_14000e2a0_36 *)(local_178))) - 1);
    v5 = *(uint32_u *)&local_178[280];
    v6 = (uint32_t)sub_144f4aa70(((struct s_14000e2a0_36 *)(local_178)), ((char *)((void *)a1)) + 128, (uint32_t)(uint16_t)((int16_t)v5 > 3 ? v5 : 3) - 3, v4);
    if ((int32_t)v6 < 0) {
        return v3;
    }
    if (a1->f0x9c_32 != 2) {
        v7 = *(uint32_u *)&local_178[280];
        if (__builtin_expect(!!(v6 < (uint16_t)((int16_t)v7 > 1 ? v7 : 1)), 0)) {
            v8 = (struct s_145898ac0_34 *)sub_145229d80(((struct s_14000e2a0_36 *)(local_178)));
            if (v8 != NULL && (v8->f0xe_8 & 0x20) != 0) {
                return v3;
            }
        }
    }
    sub_144eb3fe0(v1, local_188, &local_198);
    v9 = local_198;
    v10 = ((char *)((void *)a1)) + 80;
    v11 = *(uint128_t *)v10;
    v12 = a1->f0x30_32;
    v13 = *(uint64_u *)(a1->f0x8_64 + 80);
    v14 = (uint64_t)v_fsub32x4(v11, v9);
    v15 = v_fmul32x4(v_shuffle64x2(v14, v14, 0, 0), v_shuffle64x2(v13, v13, 0, 0));
    v16 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), 0));
    if (v12 == 0x1ffff) {
        v17 = 2.0f;
        if (__builtin_expect(!!((uint8_t)v16 == 0), 0)) {
            v18 = v_fsub32x4(v9, v11);
            v19 = v_fmul32x4(v18, v18);
            v20 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v17 * v17);
            return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)!v20;
        }
        return 0;
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v22 = v12 & 0x1ffff;
    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
    if (__builtin_expect(!!((~v23 & v21->f0x30_32) != 0), 0)) {
        v17 = 2.0f;
        if ((uint8_t)v16 == 0) {
            v18 = v_fsub32x4(v9, v11);
            v19 = v_fmul32x4(v18, v18);
            v20 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v17 * v17);
            return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)!v20;
        }
        return 0;
    }
    if (__builtin_expect(!!((v23 & 0x7fe0000) != (v12 & 0xfffe0000)), 1)) {
        v17 = 2.0f;
    } else {
        v24 = a1->f0xb8_f32;
        v25 = (void *)v21->f0x0_64;
        v26 = a1->f0x9c_32 != 1;
        v27 = v25 == NULL;
        if (v25 != NULL) {
            v17 = v24;
        } else {
            v17 = 2.0f;
        }
        if ((v26 | v27) == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)((uint64_t)v25 + v22 * v21->f0x8_32), local_178);
            if ((uint8_t)v16 != 0) {
                return 0;
            }
            v28 = v_fsub32x4(*(uint128_t *)v10, v9);
            v29 = v_fmul32x4(v28, v28);
            v30 = f32_max_x86(v24, *(float_u *)&local_178[16] - *(float_u *)local_178);
            v20 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > v30 * v30);
            return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)!v20;
        }
    }
    if ((uint8_t)v16 == 0) {
        v18 = v_fsub32x4(v9, v11);
        v19 = v_fmul32x4(v18, v18);
        v20 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > v17 * v17);
        return ((uint64_t)v16 & 0xffffffffffffff00) | (uint8_t)!v20;
    }
    return 0;
}

void sub_145898cf0(struct class_1466cd260 *a1)
{
    uint8_t v1, v17;
    uint32_t v2, v4, v5, v13;
    struct s_145898cf0_32 *v3;
    void *v6, *v7;
    struct s_145898cf0_33 *v8;
    uint128_t v9, v10, v11, v12;
    float v14, v15, v16, v19, v20, v21;
    bool v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[20];
    uint8_t local_78[20];

    v1 = a1->f0xa6_8;
    if (__builtin_expect(!!(v1 != 1 || a1->f0x38_64 == 0), 0)) {
        if (v1 != 0) {
            return;
        }
        a1->f0x94_32 = 0xc0600000;
        a1->f0x8c_64 = 0xc06000003f800000;
        a1->f0xa6_8 = 1;
        v2 = a1->f0x30_32;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return;
        }
        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
        v8 = (struct s_145898cf0_33 *)sub_144fbbe70(*(uint32_u *)(((char *)(v7)) + 156));
        if (v8 == NULL) {
            return;
        }
        if (*(uint16_u *)(v8->f0x40_64 + 32) != 1) {
            return;
        }
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(0xc06000003f800000, v8->f0x7a_16, 0, 16),   &v9);
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v9, v8->f0x7c_16, 0, 16),   &v10);
        local_b8 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), local_a8), *(uint128_u *)(((char *)(v7)) + 80)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = movemask32x4(v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), 0));
        class_1462e6510__vf70((struct class_1462e6510 *)v7, local_78);
        v14 = *(float_u *)local_78 - *(float_u *)&local_78[16];
        v15 = as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v16 = f32_max_x86(v15, v14);
        if (v13 == 0) {
            if (as_f32((uint32_t)v9) > 0.1f && as_f32((uint32_t)v10) > 0.1f) {
                a1->f0x8c_32 = 0xbf800000;
                a1->f0x94_f32 = v16 + 3.5f;
            }
        }
        v17 = (uint8_t)v13 != 0;
        v18 = as_f32((uint32_t)v10) > 0.1f;
        if (!(as_f32((uint32_t)v9) > 0.1f) || (v18 | v17) == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)v7, local_98);
            v19 = *(float_u *)local_98 - *(float_u *)&local_98[16];
            v20 = -3.5f - f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19);
            v21 = -3.5f;
        } else {
            v20 = -3.5f;
            v21 = v16 + 3.5f;
        }
        a1->f0x90_f32 = v20;
        a1->f0x94_f32 = v21;
    } else {
        a1->f0x94_32 = 0x40600000;
        a1->f0x8c_64 = 0xc06000003f800000;
    }
    return;
}

void sub_145898f50(struct class_1466cd260 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v7, v8;
    bool v4;
    uint8_t v5;
    uint64_t v6;

    if (__builtin_expect(!!(a1->f0xbd_8 != 1), 1)) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 != 1) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_144a61b70(a1->f0x88_8, (a2 & 0xffffffffffffff00) | a1->f0xa8_8) == 0) goto L_b14;
        if ((uint8_t)sub_145898ac0(a1) == 0 && a1->f0xaa_8 == 1) {
            if ((uint8_t)sub_144a61b80(a1) != 0) {
                sub_1456b1620(a1, 3);
                goto L_b8;
            }
        }
        v2 = a1->f0x84_32;
    }
    if (v2 == 3) {
        v3 = a1->f0xb0_32;
        if (v3 - 1 <= 2) {
            v4 = v3 == 1;
            v5 = 20.0f > a1->f0x98_f32;
            if (__builtin_expect(!!(v3 > 1 || (v4 & v5) != 0), 0)) {
                sub_1456b1620(a1, 4);
                sub_145857580(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))); return;
            }
        }
    }
L_b14:
    if (__builtin_expect(!!((uint8_t)sub_1458575a0(a1) != 0), 0)) {
        v6 = sub_145898ac0(a1);
        v7 = a1->f0x84_32;
        if ((uint8_t)v6 == 0) {
            v8 = v7;
        } else {
            if (((v7 == 0) | a1->f0xab_8) == 0) {
                if (a1->f0xcc_32 == 0) {
                    a1->f0xcc_32 = *(uint32_u *)&g_14abbef40;
                }
                sub_1456b1620(a1, 5);
                ((__regs_t (*)(FD_ANYARGS))sub_144a620b0)(a1, 5); return;
            }
            v8 = v7;
        }
    } else {
        v8 = a1->f0x84_32;
    }
    if (__builtin_expect(!!(a1->f0xb0_32 != 4 || v8 == 3), 1)) {
        return;
    }
    if ((uint8_t)sub_145898ac0(a1) != 0) {
        return;
    }
L_b8:
    sub_144a61f00(a1);
    a1->f0x88_8 = a1->f0x88_8 | 4;
    return;
}

int8_t sub_1458990b0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v4, v5, v6;
    void *v3;

    v1 = sub_145899180(a1);
    v2 = *(uint32_u *)&g_14a1e8700;
    v3 = *(ptr_u *)&g_14a1e8708;
    v4 = v2 << 4;
    if (__builtin_expect(!!((uint32_t)v1 != -1), 0)) {
        if ((uint32_t)v1 != v4) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v1 >> 4) * 272 + ((uint32_t)v1 & 0xf)))) break;
                v5 = (uint32_t)v1 + 1;
                if (v4 == v5) {
                    v6 = v4;
                    goto L_b1;
                }
                v1 = v5;
            }
        }
        v6 = v1;
    } else {
        v6 = v4;
    }
L_b1:
    v7 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (__builtin_expect(!!(v7 != (uint64_t)(v2 & 0xfffffff) * 272), 0)) {
        v8 = *(uint64_u *)(((char *)(v3)) + (v7 + 16) + 8);
        *(uint64_u *)a3 = v8;
        *(uint64_u *)a4 = sub_140bbecd0(v8);
        return 1;
    }
    return sub_141ba9540(a2, a3, a4);
}

int32_t sub_145899180(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14a1e8700;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    if (((uint8_t)a1 & 1) == 0) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14a1e8708;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(((char *)(v13)) + (v15 << 4));
                if (((uint8_t)v16 & 1) != 0 && v16 == a1) {
                    return v15 | (v9 << 4);
                }
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v18 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v18;
}

void sub_145899250(struct class_1466cd260 *a1, struct s_145899250_1 *a2)
{
    struct s_145899250_33 *v1;
    struct s_144dc2ce0_2 *v2;
    uint32_t v3, v5, v17, v26;
    struct s_144dc2c90_1 *v4, *v15;
    struct s_145899250_34 *v6;
    uint64_t v7, v25;
    float v8, v21, v22, v23;
    uint128_t v9, v10, v11, v13, v20;
    uint8_t v12;
    uint16_t v14, v16;
    int16_t v18;
    struct s_145899250_39 *v19;
    int64_t v24;
    uint8_t local_1c8[72];
    uint32_t local_180;
    uint8_t local_17c[4];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_c8[112];

    if (__builtin_expect(!!(sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64))) != 0), 0)) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144e24670(a2->f0x9c_32) + 1792)));
    if ((int32_t)v1->f0x15f0_32 < 1) {
        return;
    }
    v2 = (struct s_144dc2ce0_2 *)sub_14000b0d0(((struct s_14000af30_32 *)(a1->f0x10_64)), a1);
    sub_144dc2ce0(((struct s_1402f1f00_0 *)(local_158)), ((struct s_14000af30_32 *)(a1->f0x10_64)), v2);
    v3 = *(uint32_u *)local_158;
    a1->f0x18_32 = v3;
    v4 = ((struct s_1414e0810_1 *)(*(ptr_u *)&local_158[8]));
    a1->f0x20_64 = (uint64_t)v4;
    if (__builtin_expect(!!(sub_144dc2c90(v3, v4) == 0), 0)) {
        sub_1402f1f00(((struct s_1402f1f00_0 *)(((char *)((void *)a1)) + 24)));
        v5 = a1->f0x18_32;
        v4 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    } else {
        v5 = v3;
    }
    v6 = (struct s_145899250_34 *)sub_144dc2c90(v5, v4);
    if (v6 == NULL) {
        return;
    }
    v6->f0xd4_8 = 1;
    *(uint32_u *)sub_144dc2c90(a1->f0x18_32, v4) = 3;
    v7 = ((uint64_t)(((char *)(sub_144dc2c90(a1->f0x18_32, v4))) + 211));
    v8 = a1->f0x90_f32;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    local_168 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    if ((uint8_t)sub_14513baf0(v1, &local_168, v8, &local_178, 0, 0xffffffff, 0xffffffff, 1, 0) == 0) {
        return;
    }
    v9 = local_178;
    *(uint16_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[60] = 0;
    *(uint8_t *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[36] = 0x2300000000;
    *(uint128_t *)&local_c8[16] = 0;
    *(v256_u *)&local_c8[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_c8 = v9;
    *(uint32_u *)&local_c8[44] = 0;
    *(uint16_u *)&local_c8[33] = 0;
    sub_1451bb950(v1, ((struct s_14000bae0_2 *)(local_c8)));
    *(uint128_t *)(((char *)((void *)a1)) + 208) = local_178;
    v10 = insert128(__clobbered_xmm3, as_u32((float)*(int32_u *)&local_c8[52] + *(float_u *)&local_c8[64]), 0, 32);
    ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v1, v10, 1,   &v11);
    if (v8 > as_f32((uint32_t)v11)) {
        return;
    }
    v12 = a1->f0x88_8;
    sub_144fe3470(local_158, a2, 0);
    v13 = *(uint128_t *)local_158;
    *(uint32_u *)local_17c = 0;
    local_180 = 0;
    sub_1402f7d20(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), local_158, v10, 0, ((uint64_t)(local_17c)), ((uint64_t)(&local_180)));
    v14 = *(uint16_u *)local_17c;
    v15 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v15))) + 4) = v14;
    v16 = local_180 + 1;
    *(uint16_u *)(((char *)(sub_144dc2c90(a1->f0x18_32, v15))) + 6) = v16;
    v17 = a1->f0x18_32;
    v18 = *(uint16_u *)(((char *)(sub_144dc2c90(v17, v15))) + 4);
    v19 = (struct s_145899250_39 *)sub_144dc2c90(v17, v15);
    if (v18 >= (int16_t)v19->f0x6_16) {
        a1->f0xa9_8 = 1;
        return;
    }
    v20 = v_fmul32x4(v13, v13);
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = f32_max_x86(2.5f, as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v21), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21), 0, 32))) * 0.25f);
    v24 = v18;
    do {
        v25 = ((uint64_t)(sub_145544980(((struct s_140003fc0_0 *)(((char *)((void *)v19)) + 8)))));
        if ((v12 & 8) != 0) {
            v26 = as_u32(v23);
        } else {
            v26 = *(uint32_u *)(local_1c8 + (v24 << 2) + 112);
        }
        *(uint32_u *)v25 = v26;
        v24 = v24 + 1;
        v19 = (struct s_145899250_39 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
    } while (v24 < (int16_t)v19->f0x6_16);
    a1->f0xa9_8 = 1;
    return;
}
