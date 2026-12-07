#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14453c580.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/audio/audio_144535320.h"
#include "americas/src/sub_story/game/physics/physics_14453c340.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_14662db50::vf2()
{
    if (*(uint8_t *)(*(uint64_u *)(this->f0x48_64 + 16) + 28) != 0) {
        if ((uint8_t)sub_144e6bf20() == 0) {
            sub_140260fd0(((struct class_14662ca50 *)(this)), 1); return;
        }
    }
    sub_14453c7f0(this);
    sub_14453c940(this); return;
}

void *class_14662db50__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf53a4bf2;
    return a2;
}

uint64_t class_14662db50__vf8(void)
{
    return 0x157082d1;
}

uint64_t class_14662db50::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14241aef0(((void *)(v1)), a2, local_4);
    }
    return v2;
}

struct s_1404f25f0_34 *class_14662db50::vf29()
{
    uint64_t v1;
    uint32_t v2;
    struct s_14453c620_16 *v3;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v3 = (struct s_14453c620_16 *)sub_144f80af0(v2);
    if (v3 != NULL) {
        this->f0x78_64 = v3->f0x910_64;
    }
    return v3;
}

int8_t class_14662db50::vf34(uint64_t a2, struct s_14501fd90_1 *a3)
{
    uint128_t v1, v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    bool v3, v4;
    int32_t v5;
    uint64_t v6;
    struct s_14453c660_32 *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144535320(&local_38, ((struct class_1462e6510 *)(*(uint64_u *)(this->f0x40_64 + 176))), 569);
    sub_144535320(&local_48, ((struct class_1462e6510 *)(*(uint64_u *)(this->f0x40_64 + 176))), 570);
    v1 = local_38;
    v2 = local_48;
    v3 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 7;
    v4 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 7;
    v5 = v4 ? (uint32_t)v3 : (uint32_t)((uint64_t)v3 + 1);
    if (v5 == 0) {
        v6 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
        v7 = (struct s_14453c660_32 *)this->f0x40_64;
        v8 = *(uint128_t *)(v6 + 112);
        v9 = v7->f0x128_32;
        v10 = v7->f0x12c_32;
        v11 = v7->f0x130_32;
        v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(v6 + 96), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v6 + 80), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(v6 + 64), v8)));
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_shuffle32x4(v12, v8, 0, 1, 2, 7);
        v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v14));
        v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v17 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8), 0, 1, 2, 7);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    } else {
        if (!v3) {
            v1 = 0;
        }
        if (!v4) {
            v1 = v_fadd32x4(v1, v2);
        }
        v20 = (uint128_t)as_u32((float)v5);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v21);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v1);
    }
    local_58 = v19;
    return sub_145020110(a3, &local_58, 1);
}

void sub_14453c7f0(struct class_14662db50 *a1)
{
    uint32_t v1, v11;
    struct s_14453c7f0_33 *v2;
    float v3, v4, v6, v8;
    void *v5, *v12, *v13;
    struct s_14453c7f0_35 *v7;
    uint128_t v9;
    struct s_1409519a0_0 *v10;
    uint8_t local_3e8[890];
    uint8_t local_6e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_14453c7f0_33 *)sub_144f80af0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x910_f32;
    v4 = *(float_u *)&g_14abbef54;
    v5 = ((char *)((void *)a1)) + 104;
    v6 = v3 - a1->f0x78_f32;
    v7 = ((struct s_14453c580_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v8 = v6 * v4;
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), (uint128_t)as_u32(f32_fma(-v6, v4, -0.0f)), (uint128_t)as_u32(v8));
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (as_f32((uint32_t)v9) >= 0.05f) {
        if (v10 == NULL) {
            v11 = (uint32_t)sub_144e66270(v7->f0xc_32);
            if (v11 != 0xe38fcf16 && v11 != 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                *(uint8_t *)&local_6e[22] = 0;
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v7->f0xc_64, ((struct s_140094bc0_1 *)(v5)), local_3e8, 1);
                sub_144de1380(local_6e);
            }
        }
        v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        if (v12 != NULL) {
            v13 = *(ptr_u *)v12;
            VTCALL(v13, 3)(v12, 0xcf5b061a, v13);
        }
    } else if (v10 != NULL) {
        sub_1409519a0(v10, 1, 0x7585d45d);
    }
    a1->f0x78_f32 = v3;
    return;
}

uint64_t sub_14453c940(struct class_14662db50 *a1)
{
    uint32_t v1, v10;
    struct s_14453c940_33 *v2;
    float v3, v4, v6, v8;
    void *v5, *v11;
    struct s_14453c940_35 *v7;
    uint128_t v9;
    uint8_t local_3e8[890];
    uint8_t local_6e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_14453c940_33 *)sub_144f80af0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x914_f32;
    v4 = *(float_u *)&g_14abbef54;
    v5 = ((char *)((void *)a1)) + 112;
    v6 = v3 - a1->f0x7c_f32;
    v7 = ((struct s_14453c580_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v8 = v6 * v4;
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f), (uint128_t)as_u32(f32_fma(-v6, v4, -0.0f)), (uint128_t)as_u32(v8));
    v2 = (struct s_14453c940_33 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (as_f32((uint32_t)v9) >= 0.05f) {
        if (v2 == NULL) {
            v10 = (uint32_t)sub_144e66270(v7->f0x14_32);
            if (v10 != 0xe38fcf16 && v10 != 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                *(uint8_t *)&local_6e[22] = 0;
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v7->f0x14_64, ((struct s_140094bc0_1 *)(v5)), local_3e8, 1);
                sub_144de1380(local_6e);
            }
        }
        v2 = (struct s_14453c940_33 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        if (v2 != NULL) {
            v11 = *(ptr_u *)v2;
            v2 = (struct s_14453c940_33 *)VTCALL(v11, 3)(v2, 0xcf5b061a, v11);
        }
    } else if (v2 != NULL) {
        v2 = (struct s_14453c940_33 *)sub_1409519a0(((struct s_140318010_0 *)(v2)), 1, 0x7585d45d);
    }
    a1->f0x7c_f32 = v3;
    return (uint64_t)v2;
}
