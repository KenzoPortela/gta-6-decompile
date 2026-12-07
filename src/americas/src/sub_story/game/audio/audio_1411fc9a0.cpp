#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411fc9a0.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/frontend/frontend_1411fccf0.h"
#include "americas/src/sub_story/game/audio/audio_142343c30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461bd930::vf8(struct class_1463178b0 *a2)
{
    struct s_1411fcb90_0 *v1;
    struct class_146194cc0 *v2;
    struct s_1411fc9a0_32 *v3;
    uint32_t v4, v12;
    uint128_t v5, v9, v10;
    void *v6;
    uint64_t v7, v8;
    struct class_146194cc0 *v11;
    float v13, v14, v15;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint128_t local_48;
    uint128_t local_38;

    sub_1411fcb80(local_50);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_50)   != 0), 0)) {
        v1 = (struct s_1411fcb90_0 *)a2->f0x8_64;
        sub_1411fccf0(v1, ((uint64_t)("StencilOccluded")));
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v3 = (struct s_1411fc9a0_32 *)v2->vt->vf9(v2);
        v4 = this->f0x60_32;
        if (__builtin_expect(!!(v4 != 2), 0)) {
            if (v4 != 1) {
                return (uint64_t)v3;
            }
            v5 = (uint128_t)as_u32(v3->f0x39c_f32 * 0.1f);
            this->f0x64_32 = v5;
            v3 = (struct s_1411fc9a0_32 *)sub_1456c9a50(v1, v5);
            return (uint64_t)v3;
        }
    } else {
        sub_140591570(local_4c);
        v3 = (struct s_1411fc9a0_32 *)a2->vt->vf0(a2, local_4c);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return (uint64_t)v3;
        }
        v1 = (struct s_1411fcb90_0 *)a2->f0x10_64;
        v6 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
        v7 = VCALL(v6, 4)(v6);
        v8 = VCALL(v6, 5)(v6);
        if (__builtin_expect(!!(this->f0x60_32 == 1), 0)) {
            local_48 = *(uint128_t *)(((char *)((void *)this)) + 80);
            v9 = sub_142343c90(((struct s_140005a50_0 *)(&local_48)));
        } else {
            v9 = sub_1411fcc10();
        }
        v10 = insert128(__clobbered_xmm2, as_u32((float)(int64_t)(uint64_t)(uint32_t)v7), 0, 32);
        local_38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)(uint32_t)v8), 0, 32), 0, 4, 2, 3), v9, 0, 1, 4, 3), v10, 0, 1, 2, 4);
        sub_1411fcb90(v1, &local_38);
        v11 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v3 = (struct s_1411fc9a0_32 *)v11->vt->vf9(v11);
        v12 = this->f0x60_32;
        if (__builtin_expect(!!(v12 != 2), 0)) {
            if (v12 != 1) {
                return (uint64_t)v3;
            }
            v13 = v3->f0x39c_f32 * 0.1f;
            v14 = this->f0x64_f32 - v13;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) {
                return (uint64_t)v3;
            }
            v5 = (uint128_t)as_u32(v13);
            this->f0x64_32 = v5;
            v3 = (struct s_1411fc9a0_32 *)sub_1456c9a50(v1, v5);
            return (uint64_t)v3;
        }
        v15 = this->f0x64_f32 + -0.7f;
        if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15)), 1)) {
            return (uint64_t)v3;
        }
    }
    this->f0x64_32 = 0x3f333333;
    v5 = 0x3f333333;
    v3 = (struct s_1411fc9a0_32 *)sub_1456c9a50(v1, v5);
    return (uint64_t)v3;
}

void sub_1411fcb80(void *a1)
{
    *(uint32_u *)a1 = 0xc17b2ff3;
    return;
}

uint64_t sub_1411fcb90(struct s_1411fcb90_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_48;
    uint8_t local_38[40];

    v1 = sub_14530d6f0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        local_48 = *(uint128_t *)a2;
        ((struct class_1461aca50 *)((struct class_1461aca50 *)local_38))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), &local_48);
        v1 = sub_1406c5270(a1);
    }
    return v1;
}

struct class_1461aca50 *class_1461aca50::ctor(uint32_t a2, void *a3)
{
    ((struct class_1461ad520 *)((struct class_1461ad520 *)this))->ctor_2(a2);
    this->vt = ((struct class_1461aca50_vtbl *)((void *)&g_1461aca50));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a3;
    return this;
}

float sub_1411fcc10(void)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x3f800000;
    } else {
        sub_144f1d350(((struct s_140031a00_35 *)(sub_14073b020(((void *)(*(uint64_u *)&g_1474fc248))))), local_58);
        sub_1451fccf0(&local_68);
        local_88 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_88, &local_78);
        v3 = v_fmuladd32x4(local_68, u128(0x3eb333333eb33333, 0x3eb333333eb33333), local_78);
        v4 = (uint32_t)v3;
        v5 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
        v6 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
        v7 = rcpps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v5);
        v2 = as_u32(1.0f - as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)));
    }
    return as_f32(v2);
}
