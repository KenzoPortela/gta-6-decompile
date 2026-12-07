#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1a330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/scene/scene_14054f050.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/scene/scene_14144db10.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21d30.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/scene/scene_145299a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466ce080::vf27(uint32_t a2, uint32_t a3)
{
    struct s_144a1a330_32 *v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        v1 = (struct s_144a1a330_32 *)this->f0x10_64;
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                this->sub_144a1a3d0(v1);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                this->sub_144a1a430(v1);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                this->sub_144a1aac0(v1->f0x9c_32);
                return 0;
            }
            if (a3 == 1) {
                return this->sub_144a1a780(v1);
            }
            if (a3 != 0) {
                return 0;
            }
            this->sub_144a1a720();
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_1466ce080::sub_144a1a3d0(struct s_1400016d0_33 *a2)
{
    struct s_144a1a3d0_32 *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_144a1a3d0_32 *)sub_144eb35a0(a2->f0x30_8, a2->f0x9c_32);
    if (v1 != NULL && ((v1->f0x198_8 & 0xfb) == 0 || this->f0x2dc_8 == 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 2);
    }
    sub_144ecf9b0(); return;
}

void class_1466ce080::sub_144a1a430(struct s_1400016d0_33 *a2)
{
    uint128_t v1, v3, v11, v16;
    uint64_t v2, v4, v12, v13, v17;
    uint8_t v5;
    struct s_145299ca0_0 *v6, *v15;
    float v7, v8, v9, v10, v14;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_144fe3470(&local_58, a2, 0);
    v1 = local_58;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v_fmul32x4(v1, v1);
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = a2->f0xfa_8;
    *(uint64_u *)&g_146df5b88 = v4;
    v6 = (struct s_145299ca0_0 *)this->f0x260_64;
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32)));
    v10 = (float)(int32_t)((uint32_t)v4 & 0x7fff);
    if (v5 != 8) {
        if (f32_fma(v10, 0.00012207404f, 3.0f) >= v9) {
            *(uint32_u *)local_f0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_f0)), 1.0f);
            v11 = *(uint64_u *)local_f0;
            v12 = (uint64_t)local_68;
            v13 = 0xea0151dc00000000;
        } else {
            *(uint32_u *)local_f8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_f8)), 0.0f);
            local_78 = *(uint64_u *)local_f8;
            sub_145299a50(v6, 0xea0151dc00000000, &local_78, 0, 0);
            v6 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_100 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_100)), 0.5f);
            v11 = *(uint64_u *)local_100;
            v12 = (uint64_t)local_88;
            v13 = 0xe83633c00000000;
        }
        *(uint128_t *)v12 = v11;
        sub_145299a50(v6, v13, ((void *)(v12)), 0, 0);
        if (!(v9 >= 3.0f)) {
            sub_144ecf9b0();
            return;
        }
        v14 = 7.0f;
    } else {
        if (f32_fma(v10, 0.00015259255f, 15.0f) >= v9) {
            *(uint32_u *)local_d0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_d0)), 1.0f);
            local_98 = *(uint64_u *)local_d0;
            sub_145299a50(v6, 0xea0151dc00000000, &local_98, 0, 0);
            v15 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_d8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_d8)), 0.0f);
            v16 = *(uint64_u *)local_d8;
            v17 = (uint64_t)local_a8;
        } else {
            *(uint32_u *)local_e0 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_e0)), 0.0f);
            local_b8 = *(uint64_u *)local_e0;
            sub_145299a50(v6, 0xea0151dc00000000, &local_b8, 0, 0);
            v15 = (struct s_145299ca0_0 *)this->f0x260_64;
            *(uint32_u *)local_e8 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_e8)), 0.5f);
            v16 = *(uint64_u *)local_e8;
            v17 = (uint64_t)local_c8;
        }
        *(uint128_t *)v17 = v16;
        sub_145299a50(v15, 0xe83633c00000000, ((void *)(v17)), 0, 0);
        if (!(v9 >= 15.0f)) {
            sub_144ecf9b0();
            return;
        }
        v14 = 20.0f;
    }
    if (!(v14 >= v9)) {
        sub_144ecf9b0();
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), 2);
    sub_144ecf9b0();
    return;
}

void class_1466ce080::sub_144a1a720()
{
    uint64_t v1, v2;

    this->sub_144a1ae80();
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    this->f0x2d8_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 5.3263634e-6f, 0.959931f);
    return;
}

int32_t class_1466ce080::sub_144a1a780(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v31;
    struct s_144a1a780_32 *v4;
    uint8_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30;
    struct s_145299ca0_0 *v29;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(this))) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if (this->f0x260_64 == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    v2 = this->f0x2e0_32;
    if (v2 != 0) {
        v3 = sub_144dc06c0(v2);
        if ((uint32_t)v3 >= this->f0x26c_32) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    if ((uint8_t)sub_144a1ab40(this->f0x2df_8, a2) != 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v4 = (struct s_144a1a780_32 *)sub_144da0df0(a2->f0x9c_32);
    if (v4 != NULL) {
        v5 = atomic_or32((uint64_t)&v4->f0x14_32, 2);
        v6 = v4->f0x28_32;
        if ((v6 & 6) != 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((v6 & 0x10) != 0) {
            sub_140271460(((struct class_1465435f0 *)(v4)), 1);
        }
    }
    if (this->f0x2dd_8 != 1) {
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        v13 = v_shuffle32x4(v12, v12, 0, 1, -1, 4);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v20 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v21 = rsqrtps(v20);
        v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v24 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23);
        v25 = rsqrtps(v24);
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        v27 = v_fmul32x4(v22, v22);
        v28 = v_fmuladd32x4(v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v27, v27), v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        if (!((double)as_f32((uint32_t)v_select32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v26, v28))) >= 1.22173)) {
            local_68 = v7;
            this->sub_144a1ab70(&local_68);
            this->sub_144a1ae40(a2);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        sub_145415650(((struct s_14006d010_1 *)(this->f0x260_64)), 0.2f, 0);
        v29 = (struct s_145299ca0_0 *)this->f0x260_64;
        *(uint32_u *)local_88 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_88)), -0.5f);
        v30 = *(uint64_u *)local_88;
        v31 = (uint64_t)local_58;
    } else {
        sub_145415650(((struct s_14006d010_1 *)(this->f0x260_64)), 1.0f, 0);
        v29 = (struct s_145299ca0_0 *)this->f0x260_64;
        *(uint32_u *)local_80 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_80)), 1.0f);
        v30 = *(uint64_u *)local_80;
        v31 = (uint64_t)local_78;
    }
    *(uint128_t *)v31 = v30;
    sub_145299a50(v29, 0xaec0682700000000, ((void *)(v31)), 1, 0);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void class_1466ce080::sub_144a1aac0(uint32_t a2)
{
    struct s_145299ca0_0 *v1;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = (struct s_145299ca0_0 *)sub_144ec2d10(a2);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)local_40 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_40)), 0.0f);
    local_38 = *(uint64_u *)local_40;
    sub_145299a50(v1, 0xaec0682700000000, &local_38, 1, 0);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156)); return;
}

int8_t sub_144a1ab40(uint8_t a1, struct s_140fe1490_0 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_140fe1490(a2, 0.1f);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

void class_1466ce080::sub_144a1ab70(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v24, v25;
    float v23;
    struct s_145299ca0_0 *v26, *v27;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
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
    v23 = this->f0x2d8_f32 - as_f32((uint32_t)v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v22), v20, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v22)));
    v24 = sub_145299a80(((struct s_1408ee440_0 *)(((char *)((void *)this)) + 680)), v23);
    v25 = sub_145299a80(((struct s_1408ee440_0 *)(((char *)((void *)this)) + 640)), v23);
    v26 = (struct s_145299ca0_0 *)this->f0x260_64;
    *(uint32_u *)local_90 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_90)), ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v25))), 0, 32));
    local_78 = *(uint64_u *)local_90;
    sub_145299a50(v26, 0xea0151dc00000000, &local_78, 0, 0);
    v27 = (struct s_145299ca0_0 *)this->f0x260_64;
    *(uint32_u *)local_98 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_98)), v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v24))), 0, 32)));
    local_88 = *(uint64_u *)local_98;
    sub_145299a50(v27, 0xaec0682700000000, &local_88, 1, 0);
    sub_140acb6b0(*(uint32_u *)(this->f0x10_64 + 156));
    this->f0x2d0_f32 = v23;
    return;
}

void class_1466ce080::sub_144a1ae40(struct s_1400016d0_33 *a2)
{
    if (this->f0x2df_8 == 0) {
        if ((uint8_t)sub_140fe1490(a2, 0.25f) != 0) {
            this->f0x2df_8 = 1;
            this->f0x2e0_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void class_1466ce080::sub_144a1ae80()
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 640;
    sub_14144db10(((struct s_1401013c0_1 *)(v1)), 0.65f, 0.5f, 0.65f);
    v2 = ((char *)((void *)this)) + 680;
    sub_14144db10(((struct s_1401013c0_1 *)(v2)), 0.65f, 0.5f, 0.65f);
    sub_140a13ce0(((struct s_1401013c0_1 *)(v1)), 2.0f, 2.0f, 1.0f);
    sub_140a13ce0(((struct s_1401013c0_1 *)(v2)), 2.0f, 2.0f, 1.0f); return;
}
