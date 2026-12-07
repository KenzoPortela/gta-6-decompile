#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e445a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc830.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebf1a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cb20.h"
#include "americas/src/sub_story/game/script/script_14506cb70.h"
#include "americas/src/sub_story/game/script/script_145320c20.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"

void sub_140e445a0(void)
{
    struct s_140e445d0_0 *v1;

    v1 = *(ptr_u *)&g_14ab760c8;
    sub_140e445d0(v1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144ebf1a0(v1, 0); return;
    }
    return;
}

void sub_140e445d0(struct s_140e445d0_0 *a1)
{
    struct s_140e445d0_32 *v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v24;
    struct s_140e445d0_33 *v4;
    struct s_140e445d0_34 *v5;
    float v23;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        sub_145320c20(24);
        sub_145320c20(33);
        sub_144e63650(&g_147594850, 0.0, *(uint32_u *)&g_14abbef4c); return;
    }
    v1 = (struct s_140e445d0_32 *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_145320c20(24);
        sub_145320c20(33);
        sub_144e63650(&g_147594850, 0.0, *(uint32_u *)&g_14abbef4c);
    } else {
        v2 = sub_144ebf1a0(a1, 0);
        ((void (*)(FD_ANYARGS))sub_144e63650)(&g_147594850, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v2)), 0, 32), *(uint32_u *)&g_14abbef4c,   &v3);
        v4 = (struct s_140e445d0_33 *)sub_140e44980(v1);
        if (v4 == NULL) {
            sub_145320c20(24);
        } else if ((uint8_t)sub_140e449b0(v4->f0x18_32, 24) != 0) {
            v5 = (struct s_140e445d0_34 *)sub_1450572a0(a1->f0x9c_32);
            if (v5 == NULL) {
                v6 = 0;
            } else if ((uint8_t)sub_1409d6b40(v5->f0xec_32, v5->f0xf0_64) != 0) {
                v6 = 0x3f800000;
            } else {
                v6 = 0;
            }
            sub_145320c60(*(uint64_u *)&g_149e25e80, 0x499cb684, *(uint32_u *)&g_14759487c);
            sub_145320c60(*(uint64_u *)&g_149e25e80, 0x2721bc39, v3);
            sub_145320c60(*(uint64_u *)&g_149e25e80, 0x28db420a, v6);
            sub_145320c60(*(uint64_u *)&g_149e25e80, 0x8d00efd9, v1->f0x5d8_32);
            if ((*(uint8_t *)&g_14ab75da8 & 8) != 0) {
                v7 = v1->f0x128_32;
                v8 = *(uint128_t *)((void *)a1 + 112);
                v9 = v1->f0x12c_32;
                v10 = *(uint128_t *)((void *)a1 + 80);
                v11 = v1->f0x130_32;
                v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v10, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v8)));
                local_78 = v8;
                v14 = v_shuffle32x4(v13, v8, 0, 1, 2, 7);
                v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v14));
                v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
                v17 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8), 0, 1, 2, 7);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_144dc3790(&local_78, &local_68);
                v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17), local_68), v10), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32) & 0x3f800000;
            } else {
                v22 = 0;
            }
            sub_145320c60(*(uint64_u *)&g_149e25e80, 0x6eb37a69, v22);
        }
        if (*(uint8_t *)&g_1475946e8 != 0) {
            sub_140e44950(a1); return;
        }
        if ((uint8_t)sub_1405dc830(0x16dc89bf, 33) == 0) {
            sub_140e44950(a1); return;
        }
        v23 = *(float_u *)(*(uint64_u *)&g_147594900 + 128);
        if (__builtin_expect(!!((uint8_t)sub_1405dbcf0(*(uint64_u *)&g_14ab73228) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_1405dbdf0(*(uint64_u *)&g_14ab5cdf8) != 0), 0)) {
                v24 = insert128(0x3f800000, as_u32(1.0f - v23), 0, 32);
            } else {
                v24 = 0;
            }
        } else {
            v24 = insert128(0x3f000000, as_u32(f32_fma(-v23, 0.5f, 0.5f)), 0, 32);
        }
        sub_145320c60(*(uint64_u *)&g_149e25ec8, 0x7f9d4065, v24);
    }
    sub_140e44950(a1); return;
}

void sub_140e44950(struct s_140e44950_0 *a1)
{
    struct s_14506cb70_0 *v1;

    v1 = (struct s_14506cb70_0 *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140e44a20(v1); return;
}

void *sub_140e44980(void *a1)
{
    struct s_140e44980_32 *v1;
    void *v2;

    v1 = (struct s_140e44980_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x1fe229);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

int8_t sub_140e449b0(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_28[16];

    v1 = (void *)g_149e25dc0 + ((uint64_t)a2 << 3);
    if (__builtin_expect(!!(*(uint64_u *)v1 == 0), 0)) {
        *(uint128_t *)local_28 = 0;
        sub_1414a5530(a1, v1, local_28, 0xffffffff);
        sub_1407b0760(local_28);
        v2 = *(uint64_u *)&local_28[8];
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)v1 != 0;
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_140e44a20(struct s_14506cb70_0 *a1)
{
    uint8_t local_30[40];

    *(ptr_u *)local_30 = (void *)&g_149e263f0;
    *(ptr_u *)&local_30[8] = (void *)&g_149e26358;
    *(ptr_u *)&local_30[16] = (void *)&g_149e262c0;
    *(ptr_u *)&local_30[24] = (void *)&g_149e26228;
    *(ptr_u *)&local_30[32] = (void *)&g_149e26190;
    sub_14506cb20(local_30, sub_14506cb70(a1));
    return;
}
