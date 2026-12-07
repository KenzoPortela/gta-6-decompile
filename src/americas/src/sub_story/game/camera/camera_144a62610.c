#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a62610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/script/script_1430fe4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143121100.h"
#include "americas/src/sub_story/game/streaming/streaming_143d4ae70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145221f60.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"

void sub_144a62610(struct class_1466cd2f0 *a1)
{
    struct s_144a62610_33 *v1;
    struct s_144a62610_34 *v2;
    bool v3;
    uint8_t v4;
    uint32_t v5;

    if (__builtin_expect(!!(a1->f0x32_8 != 0), 0)) {
        return;
    }
    v1 = (struct s_144a62610_33 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL || a1->f0x5c_16 == 0xffff) {
        return;
    }
    v2 = (struct s_144a62610_34 *)v1->f0x110_64;
    if (v2 != NULL && v2->f0x5f_8 != 0) {
        sub_14126d5f0(v2);
        if (v2->f0x5d_8 == 0) {
            v3 = (a1->f0x32_8 & 1) == 0;
        } else {
            v4 = (uint8_t)sub_1430fe4e0(v2, v2);
            a1->f0x32_8 = v4;
            v3 = v4 == 0;
        }
        if (v3) {
            return;
        }
        v5 = v1->f0x10_32;
        if (!((v5 >> 9) & 1)) {
            v1->f0x10_32 = v5 | 0x200;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 9);
            }
        }
        sub_144a62f10(a1); return;
    }
    a1->f0x32_8 = 0;
    return;
}

int32_t sub_144a626c0(struct class_1466cd2f0 *a1)
{
    void *v1, *v2, *v8, *v9;
    uint32_t v3, v5, v6, v7;
    struct s_144a626c0_32 *v4;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;

    v1 = (void *)a1->f0x8_64;
    VCALL(v1, 138)(v1, local_58, 0);
    v2 = (void *)a1->f0x8_64;
    VCALL(v2, 142)(v2, &local_68, 0);
    v3 = a1->f0x3c_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe8c8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = ~v6 & v4->f0x30_32;
    if (v7 != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8 + v5 * v4->f0x8_32;
    VCALL(v9, 138)(v9, local_48, 0, v7);
    v10 = *(uint64_u *)local_58;
    v11 = *(uint64_u *)local_48;
    v12 = local_68;
    v13 = v_fmul32x4(v_shuffle64x2(v12, v12, 0, 0), v_fsub32x4(v_shuffle64x2(v11, v11, 0, 0), v_shuffle64x2(v10, v10, 0, 0)));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    VCALL(v9, 142)(v9, &local_38, 0);
    v15 = local_68;
    v14 = local_38;
    v16 = v_fmul32x4(v_shuffle64x2(v15, v15, 0, 0), v_shuffle64x2(v14, v14, 0, 0));
    if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((uint8_t)sub_145221f60(a1) == 0) {
            v17 = v_fsub32x4(*(uint128_t *)local_58, *(uint128_u *)local_48);
            v18 = v_fmul32x4(v17, v17);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 225.0f) {
                return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_144a62810(struct class_1466cd2f0 *a1)
{
    struct s_1402f1ec0_0 *v1;
    struct s_144a62810_33 *v2;
    struct s_144a62810_34 *v3;
    uint32_t v4;

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
    if (v1 != NULL) {
        sub_1402f1ec0(v1);
        sub_1402f1f00((void *)a1 + 24);
    }
    v2 = (struct s_144a62810_33 *)sub_144eb34d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144a62810_34 *)v2->f0x110_64;
    if (v3 != NULL) {
        sub_141740300(v3);
        v3->f0x74_32 = 0x1ffff;
        v3->f0x70_16 = 0;
    }
    v4 = v2->f0x10_32;
    if ((v4 >> 9) & 1) {
        v2->f0x10_32 = v4 & 0xfffffdff;
        if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
            ((fn_t)v2->f0x30_64)((void *)v2 + 24, 9); return;
        }
    }
    return;
}

void sub_144a628c0(struct class_1466cd2f0 *a1)
{
    a1->f0x48_32 = 0xbf800000;
    return;
}

void sub_144a628d0(struct class_1466cd2f0 *a1)
{
    if (a1->f0x30_8 == 0) {
        sub_144a62ab0(a1); return;
    }
    return;
}

void sub_144a628e0(struct class_1466cd2f0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144a628e0_32 *v2;
    void *v6, *v7, *v9;
    uint128_t v8, v10, v11, v14, v15, v16;
    float v12, v13, v17, v18, v19, v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x48_32 = 0xbf800000;
    v1 = a1->f0x3c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    VCALL(v7, 138)(v7, &local_78, 1, v5);
    sub_144fe3470(&local_88, v7, 0);
    v8 = local_88;
    v9 = (void *)a1->f0x8_64;
    v10 = v_fmul32x4(v8, v8);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32)));
    VCALL(v9, 138)(v9, &local_98, 0);
    v14 = v_fsub32x4(local_78, local_98);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32(rsqrtss((uint32_t)v16));
    v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32)));
    if (!(20.0f > v18)) {
        if (25.0f > v18) {
            v19 = v13;
            a1->f0x48_f32 = v19;
            return;
        }
        if (!(50.0f > v18)) {
            return;
        }
        v20 = v13 + -12.5f;
    } else {
        v20 = v13 + -10.0f;
    }
    v19 = f32_fma(v18, 0.5f, v20);
    a1->f0x48_f32 = v19;
    return;
}

void sub_144a62ab0(struct class_1466cd2f0 *a1)
{
    struct s_144a62ab0_32 *v1, *v10, *v23;
    struct s_1451afee0_0 *v2;
    uint128_t v3, v4, v7, v9, v12;
    float v5, v6;
    uint64_t v8, v16, v26;
    struct s_144eb6c10_0 *v11;
    int32_t v13, v14, v19, v24, v29, v32, v34, v35, v36, v37;
    struct s_144a62ab0_34 *v15;
    struct s_144a62ab0_35 *v17;
    uint16_t v18;
    bool v20;
    uint8_t v21;
    void *v22, *v27, *v30, *v33;
    struct s_144a62ab0_37 *v25;
    struct s_144a62ab0_36 *v28;
    struct s_144a62ab0_38 *v31;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_144a62ab0_32 *)a1->f0x8_64;
    v2 = (struct s_1451afee0_0 *)sub_1451b12d0(sub_144fe37f0(v1->f0x9c_32));
    sub_144fe3470(&local_88, v1, 0);
    v3 = local_88;
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    v8 = sub_14515d8c0(a1->f0x8_64);
    ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v2, v7, 5.0f, (uint8_t)v8,   &v9);
    local_8c = 0;
    v10 = (struct s_144a62ab0_32 *)a1->f0x8_64;
    v11 = (struct s_144eb6c10_0 *)sub_144f85630(v10->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = insert128(v9, as_u32(as_f32((uint32_t)v9) + 10.0f), 0, 32);
    VCALL(v10, 138)(v10, local_68, 0);
    if ((uint8_t)sub_143121100(v11, local_68, v12, &local_88, local_58, &local_8c) == 0) {
        return;
    }
    v13 = local_8c;
    v14 = *(uint32_u *)(sub_144eb7050(v11, v13 + 1) + 20);
    a1->f0x5c_32 = v14;
    v15 = (struct s_144a62ab0_34 *)sub_144eb7050(v11, v13);
    v16 = (uint64_t)v14 & 0xffff;
    if (v16 == 0xffff || (uint32_t)v16 > 4799) {
        return;
    }
    v17 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v16 << 3) + 3120);
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x8_16;
    v19 = v14 >> 16;
    v20 = v18 != 0;
    v21 = v17->f0x48_16 != 0;
    if (v19 >= v18) {
        return;
    }
    if ((v20 | v21) == 0) {
        return;
    }
    v22 = (void *)v17->f0x0_64;
    if (v22 == NULL) {
        return;
    }
    v23 = (struct s_144a62ab0_32 *)a1->f0x8_64;
    v24 = v23->f0x9c_32;
    if ((uint8_t)sub_1453d0230(v24) == 0) {
        v25 = (struct s_144a62ab0_37 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v23, 0x30023, 0, 1, 5);
        if (v25 == NULL) {
            return;
        }
        v26 = v25->f0x70_64;
        v27 = (void *)(((uint64_t)v25 + 31) & 0xfffffffffffffff0);
        if (v26 != 0) {
            ((fn_t)v26)(v27);
        }
        if (v27 != NULL) {
            *(ptr_u *)v27 = a1;
            *(ptr_u *)(v27 + 8) = (void *)v15 + 20;
            *(ptr_u *)(v27 + 16) = local_70;
            *(ptr_u *)(v27 + 24) = v23;
        }
        v25->f0x60_64 = (uint64_t)sub_144a62e10;
        v25->f0x68_64 = (uint64_t)sub_1403a85f0;
        v25->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v28 = (struct s_144a62ab0_36 *)sub_143d4ae70(sub_144eb34d0(v24));
        if (v28 == NULL) {
            return;
        }
        v29 = a1->f0x3c_32;
        v30 = v22 + (uint64_t)v19 * 52;
        if (v29 != 0x1ffff) {
            v31 = *(ptr_u *)&g_14abbe8c8;
            v32 = v29 & 0x1ffff;
            v33 = (void *)v31->f0x28_64;
            v34 = *(uint32_u *)(v33 + ((uint64_t)v32 << 2));
            if ((~v34 & v31->f0x30_32) != 0) {
                v35 = 0x1ffff;
            } else if ((v34 & 0x7fe0000) != (v29 & 0xfffe0000) || v31->f0x0_64 == 0) {
                v35 = 0x1ffff;
            } else {
                v36 = v31->f0x8_32;
                v37 = (v32 * v36 / v36) & 0x1ffff;
                v35 = (*(uint32_u *)(v33 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
            }
        } else {
            v35 = 0x1ffff;
        }
        v28->f0x74_32 = v35;
        v28->f0x70_16 = 256;
        v28->f0x20_32 = 64;
        v28->f0x2c_32 = a1->f0x5c_32;
        v28->f0x30_32 = v15->f0x14_32;
        v28->f0x24_8 = 0;
        *(uint128_t *)v28 = *(uint128_u *)v30;
        v28->f0x10_32 = 0x41a00000;
        v28->f0x60_64 = a1->f0x8_64;
        sub_14126cf30(v28);
        if (v28->f0x5f_8 == 1 && v28->f0x44_32 != 0) {
            a1->f0x30_8 = 1;
        }
    }
    return;
}

void sub_144a62e10(struct s_144a62e10_0 *a1)
{
    struct s_143d4ae70_0 *v1;
    struct s_144a62e10_33 *v2;
    struct s_144a62e10_34 *v3;
    uint32_t v4, v5, v7, v9, v10, v11;
    struct s_144a62e10_35 *v6;
    void *v8;

    v1 = (struct s_143d4ae70_0 *)sub_144eb34d0(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a62e10_33 *)a1->f0x0_64;
    v3 = (struct s_144a62e10_34 *)sub_143d4ae70(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x3c_32;
    if (v4 == 0x1ffff) {
        v5 = 0x1ffff;
    } else {
        v6 = *(ptr_u *)&g_14abbe8c8;
        v7 = v4 & 0x1ffff;
        v8 = (void *)v6->f0x28_64;
        v9 = *(uint32_u *)(v8 + ((uint64_t)v7 << 2));
        if ((~v9 & v6->f0x30_32) != 0) {
            v5 = 0x1ffff;
        } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000) || v6->f0x0_64 == 0) {
            v5 = 0x1ffff;
        } else {
            v10 = v6->f0x8_32;
            v11 = (v7 * v10 / v10) & 0x1ffff;
            v5 = (*(uint32_u *)(v8 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        }
    }
    v3->f0x74_32 = v5;
    v3->f0x70_16 = 256;
    v3->f0x20_32 = 64;
    v3->f0x2c_32 = v2->f0x5c_32;
    v3->f0x30_32 = *(uint32_u *)a1->f0x8_64;
    v3->f0x24_8 = 0;
    *(uint128_t *)v3 = *(uint128_u *)*(uint64_u *)a1->f0x10_64;
    v3->f0x10_32 = 0x41a00000;
    v3->f0x60_64 = v2->f0x8_64;
    sub_14126cf30(v3);
    if (v3->f0x5f_8 == 1 && v3->f0x44_32 != 0) {
        v2->f0x30_8 = 1;
    }
    return;
}

void sub_144a62f10(struct class_1466cd2f0 *a1)
{
    struct s_144a62f10_34 *v1;
    struct s_144a62f10_35 *v2;
    struct s_140378550_0 *v3;
    struct s_144dc2ce0_2 *v4;
    uint32_t v5, v7, v10, v14, v30, v34, v35, v36;
    struct s_144dc2c90_1 *v6, *v27;
    struct s_144a62f10_36 *v8;
    uint64_t v9, v11, v19, v39, v40;
    struct s_144a62f10_38 *v12;
    uint16_t v13, v28, v29;
    bool v15;
    uint8_t v16;
    void *v17, *v37, *v38;
    struct s_144a62f10_32 *v18;
    uint128_t v20, v21, v24, v25;
    float v22, v23, v26;
    int16_t v31;
    struct s_144a62f10_42 *v32;
    int64_t v33, v41;
    uint8_t local_1c8[72];
    uint32_t local_180;
    uint8_t local_17c[4];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_b8[112];

    if (sub_144dc2c90(a1->f0x18_32, a1->f0x20_64) != 0) {
        return;
    }
    v1 = *(ptr_u *)(sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156)) + 1792);
    if ((int32_t)v1->f0x15f0_32 < 1) {
        return;
    }
    v2 = (struct s_144a62f10_35 *)a1->f0x10_64;
    v3 = (struct s_140378550_0 *)sub_1451af120((uint16_t)v2->f0x0_32, v2->f0x50_64);
    if (v3 != NULL) {
        sub_140378550(v3);
        v2 = (struct s_144a62f10_35 *)a1->f0x10_64;
    }
    v4 = (struct s_144dc2ce0_2 *)sub_14000b0d0(v2, a1);
    sub_144dc2ce0(local_148, a1->f0x10_64, v4);
    v5 = *(uint32_u *)local_148;
    a1->f0x18_32 = v5;
    v6 = *(ptr_u *)&local_148[8];
    a1->f0x20_64 = (uint64_t)v6;
    if (sub_144dc2c90(v5, v6) != 0) {
        v7 = v5;
    } else {
        sub_1402f1f00((void *)a1 + 24);
        v7 = a1->f0x18_32;
        v6 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    }
    v8 = (struct s_144a62f10_36 *)sub_144dc2c90(v7, v6);
    if (v8 == NULL) {
        return;
    }
    v8->f0xd4_8 = 1;
    *(uint32_u *)sub_144dc2c90(a1->f0x18_32, v6) = 3;
    v9 = sub_144dc2c90(a1->f0x18_32, v6) + 211;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
    local_178 = 0;
    v10 = a1->f0x5c_32;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff || (uint32_t)v11 > 4799) {
        return;
    }
    v12 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v11 << 3) + 3120);
    if (v12 == NULL) {
        return;
    }
    v13 = v12->f0x8_16;
    v14 = v10 >> 16;
    v15 = v13 != 0;
    v16 = v12->f0x48_16 != 0;
    if (v14 >= v13) {
        return;
    }
    if ((v15 | v16) == 0) {
        return;
    }
    v17 = (void *)v12->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_144a62f10_32 *)a1->f0x8_64;
    v19 = (uint64_t)v14 * 52;
    local_168 = *(uint128_t *)((void *)v18 + 112);
    sub_144dc3790(&local_168, local_148);
    v20 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)(v17 + v19));
    v21 = v_fmul32x4(v20, v20);
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = as_f32(rsqrtss(as_u32(v22)));
    v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32);
    VCALL(v18, 138)(v18, local_158, 0, v13);
    if ((uint8_t)sub_14513baf0(v1, local_158, v24, &local_178, 0, 0xffffffff, 0xffffffff, 1, 0) == 0) {
        return;
    }
    v25 = local_178;
    *(uint16_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[60] = 0;
    *(uint8_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[36] = 0x2300000000;
    *(uint128_t *)&local_b8[16] = 0;
    *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
    *(uint128_t *)local_b8 = v25;
    *(uint32_u *)&local_b8[44] = 0;
    *(uint16_u *)&local_b8[33] = 0;
    sub_1451bb950(v1, local_b8);
    v26 = (float)*(int32_u *)&local_b8[52];
    *(uint32_u *)local_17c = 0;
    local_180 = 0;
    sub_1402f7d20(v1, a1->f0x8_64, local_148, insert128(__clobbered_xmm4, as_u32(v26 + *(float_u *)&local_b8[64]), 0, 32), 0, local_17c, &local_180);
    v27 = (struct s_144dc2c90_1 *)a1->f0x20_64;
    v28 = *(uint16_u *)local_17c;
    *(uint16_u *)(sub_144dc2c90(a1->f0x18_32, v27) + 4) = v28;
    v29 = local_180 + 1;
    *(uint16_u *)(sub_144dc2c90(a1->f0x18_32, v27) + 6) = v29;
    v30 = a1->f0x18_32;
    v31 = *(uint16_u *)(sub_144dc2c90(v30, v27) + 4);
    v32 = (struct s_144a62f10_42 *)sub_144dc2c90(v30, v27);
    if (v31 >= (int16_t)v32->f0x6_16) {
        return;
    }
    v33 = v31;
    do {
        v34 = v32->f0xc_32;
        if (__builtin_expect(!!(v34 == v32->f0x8_32), 0)) {
            v35 = (v34 < 2 ? 1 : v34 >> 1) + v34;
            if (v35 < 11) {
                v36 = v34;
                v37 = (void *)v32 + 24;
            } else {
                v37 = (void *)sub_144d9c140(4, (uint64_t)v35 << 4);
                v36 = v32->f0xc_32;
            }
            if (v36 != 0) {
                memcpy(v37, v32->f0x10_64, (uint64_t)v36 << 4);
            }
            v38 = (void *)v32->f0x10_64;
            if (((v38 == NULL) | ((uint64_t)v32 + 24 == (uint64_t)v38)) == 0) {
                sub_144d9c130(v38);
            }
            v32->f0x10_64 = (uint64_t)v37;
            v32->f0x8_32 = v35;
            v39 = v32->f0xc_32;
        } else {
            v39 = v34;
            v37 = (void *)v32->f0x10_64;
        }
        v32->f0xc_32 = v39 + 1;
        v40 = ((uint64_t)(uint32_t)v39 << 4) + (uint64_t)v37;
        if (v37 != NULL) {
            *(uint64_u *)v40 = 0xbf800000;
            *(uint32_u *)(v40 + 8) = 0;
            *(uint16_u *)(v40 + 12) = 0xffff;
        }
        v41 = v33 + 1;
        *(uint32_u *)v40 = *(uint32_u *)(local_1c8 + (v33 << 2) + 128);
        v32 = (struct s_144a62f10_42 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
        v33 = v41;
    } while (v33 < (int16_t)v32->f0x6_16);
    return;
}
