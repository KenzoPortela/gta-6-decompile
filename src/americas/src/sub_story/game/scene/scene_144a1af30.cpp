#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1af30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/scene/scene_14144db10.h"
#include "americas/src/sub_story/game/scene/scene_1414d92f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466c6240::vf27(int32_t a2, uint32_t a3)
{
    struct s_144a1af30_32 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        if (a2 != 2) {
            v1 = (struct s_144a1af30_32 *)this->f0x10_64;
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 1)) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 == 1) {
                    this->sub_144a1b130(v1);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    this->sub_144a1b0d0();
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v2 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v2;
                }
                if (a3 == 1) {
                    return this->sub_144a1b030(v1);
                }
                if (a3 != 0) {
                    return 0;
                }
                this->sub_144a1afc0(v1->f0xfa_8);
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void class_1466c6240::sub_144a1afc0(uint8_t a2)
{
    uint64_t v1, v2;
    float v3, v4, v5;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff);
    if (a2 != 8) {
        v4 = f32_fma(v3, 0.00018311106f, 12.0f);
        this->f0x2d8_f32 = v4;
        sub_1453e5ef0(this, insert128(0x39400180, as_u32(v4), 0, 32)); return;
    }
    v5 = f32_fma(v3, -6.103702e-5f, 12.0f);
    this->f0x2dc_f32 = v5;
    sub_1453e5ef0(this, insert128(0xb8800100, as_u32(v5), 0, 32)); return;
}

int32_t class_1466c6240::sub_144a1b030(struct s_1400016d0_33 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t v3, v5;
    float v4;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = a2->f0xfa_8;
    if (v1 != 8) {
        if ((uint8_t)(v1 - 9) < 254) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        sub_144fe3470(&local_28, a2, 0);
        v3 = local_28;
        v4 = as_f32(this->f0x2d8_32);
    } else {
        sub_144fe3470(&local_28, a2, 0);
        v3 = local_28;
        v4 = as_f32(this->f0x2dc_32);
    }
    v5 = v_fmul32x4(v3, v3);
    if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void class_1466c6240::sub_144a1b0d0()
{
    uint64_t v1, v2;

    this->sub_144a1b890();
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    this->f0x2d4_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 5.326396e-6f, 1.22173f);
    return;
}

void class_1466c6240::sub_144a1b130(struct s_1400016d0_33 *a2)
{
    struct s_144a1b130_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint64_t v5;
    void *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29;
    struct s_145299b70_0 *v8, *v30, *v31;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (this->f0x260_64 == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_144a1b130_32 *)sub_144da0df0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = atomic_or32((uint64_t)&v1->f0x14_32, 2);
        v3 = v1->f0x28_32;
        if ((v3 & 6) != 0) {
            sub_144ecf9b0(); return;
        }
        if ((v3 & 0x10) != 0) {
            sub_140271460(((struct class_1465435f0 *)(v1)), 1);
        }
    }
    v4 = this->f0x2e4_32;
    if (v4 != 0) {
        v5 = sub_144dc06c0(v4);
        if ((uint32_t)v5 >= this->f0x26c_32) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 2);
            sub_144ecf9b0(); return;
        }
    }
    if ((uint8_t)sub_144a1b4d0(this->f0x2e1_8, a2) == 0) {
        if (this->f0x2e0_8 != 1) {
            v6 = ((char *)((void *)a2)) + 80;
            v7 = *(uint128_t *)v6;
            v8 = (struct s_145299b70_0 *)this->f0x260_64;
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000))), v12, v_fneg32x4(v12)), v7);
            v14 = v_shuffle32x4(v13, v13, 0, 1, -1, 4);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v13), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v21 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v22 = rsqrtps(v21);
            v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v24 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v25 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v24);
            v26 = rsqrtps(v25);
            v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
            v28 = v_fmul32x4(v23, v23);
            v29 = v_fmuladd32x4(v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v28, v28), v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            if ((double)as_f32((uint32_t)v_select32x4(v23, v_fmuladd32x4(v_fneg32x4(v27), v29, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v27, v29))) >= 1.39626) {
                sub_145299b70(v8, 0.0f, 0);
                *(uint32_u *)local_88 = 0;
                v30 = (struct s_145299b70_0 *)this->f0x260_64;
                sub_144ec2e30(((struct s_140005030_32 *)(local_88)), 0.5f);
                local_48 = *(uint64_u *)local_88;
                sub_145299a50(v30, 0xaec0682700000000, &local_48, 1, 0);
                sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 2);
                sub_144ecf9b0(); return;
            }
            *(uint32_u *)local_90 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_90)), 0.0f);
            local_58 = *(uint64_u *)local_90;
            sub_145299a50(v8, 0xea0151dc00000000, &local_58, 0, 0);
            sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
            local_68 = *(uint128_t *)v6;
            this->sub_144a1b500(&local_68);
            this->sub_144a1b6c0(a2);
        } else {
            sub_145299b70(((struct s_14006d010_1 *)(this->f0x260_64)), 1.0f, 0);
            *(uint32_u *)local_80 = 0;
            v31 = (struct s_145299b70_0 *)this->f0x260_64;
            sub_144ec2e30(((struct s_140005030_32 *)(local_80)), -1.0f);
            local_78 = *(uint64_u *)local_80;
            sub_145299a50(v31, 0xaec0682700000000, &local_78, 1, 0);
            sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 2);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_144a1b4d0(uint8_t a1, struct s_1414d92f0_0 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_1414d92f0(a2, 0.1f);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void class_1466c6240::sub_144a1b500(void *a2)
{
    uint128_t v1, v3, v4;
    float v2;
    struct s_145299ca0_0 *v5, *v6, *v7;
    uint8_t local_c0[8];
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    local_78 = *(uint128_t *)a2;
    v1 = sub_144a1b700(&local_78);
    v2 = this->f0x2d4_f32 - as_f32((uint32_t)v1);
    v3 = sub_145299a80(((struct s_1408ee440_0 *)(((char *)((void *)this)) + 640)), v2);
    v4 = sub_145299a80(((struct s_1408ee440_0 *)(((char *)((void *)this)) + 680)), v2);
    *(uint32_u *)local_b0 = 0;
    v5 = (struct s_145299ca0_0 *)this->f0x260_64;
    sub_144ec2e30(((struct s_140005030_32 *)(local_b0)), 1.0f);
    local_88 = *(uint64_u *)local_b0;
    sub_145299a50(v5, 0xe83633c00000000, &local_88, 0, 0);
    v6 = (struct s_145299ca0_0 *)this->f0x260_64;
    *(uint32_u *)local_b8 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_b8)), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < as_f32((uint32_t)v4)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4 ^ 0x80000000))), 0, 32)));
    local_98 = *(uint64_u *)local_b8;
    sub_145299a50(v6, 0xaec0682700000000, &local_98, 1, 0);
    this->f0x2d0_f32 = v2;
    *(uint32_u *)local_c0 = 0;
    v7 = (struct s_145299ca0_0 *)this->f0x260_64;
    sub_144ec2e30(((struct s_140005030_32 *)(local_c0)), v3);
    local_a8 = *(uint64_u *)local_c0;
    sub_145299a50(v7, 0xea0151dc00000000, &local_a8, 0, 0);
    sub_140acb490(((struct s_140acb0b0_0 *)(this)), 0.0);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156)); return;
}

void class_1466c6240::sub_144a1b6c0(struct s_1400016d0_33 *a2)
{
    if (this->f0x2e1_8 == 0) {
        if ((uint8_t)sub_1414d92f0(a2, 0.25f) != 0) {
            this->f0x2e1_8 = 1;
            this->f0x2e4_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

uint128_t sub_144a1b700(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000))), v5, v_fneg32x4(v5)), v1);
    v7 = v_shuffle32x4(v6, v6, 0, 1, -1, 4);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v15 = rsqrtps(v14);
    v16 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = v_fmul32x4(v16, v16);
    v22 = v_fmuladd32x4(v_fmul32x4(v21, v21), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    return v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v22));
}

void class_1466c6240::sub_144a1b890()
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 640;
    sub_14144db10(((struct s_1401013c0_1 *)(v1)), 0.55f, 0.35f, 0.55f);
    v2 = ((char *)((void *)this)) + 680;
    sub_14144db10(((struct s_1401013c0_1 *)(v2)), 0.55f, 0.25f, 0.55f);
    sub_140a13ce0(((struct s_1401013c0_1 *)(v1)), 5.0f, 5.0f, 1.0f);
    sub_140a13ce0(((struct s_1401013c0_1 *)(v2)), 5.0f, 5.0f, 1.0f); return;
}
