#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14097bc00.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14097b5d0(void)
{
    return sub_14097b5e0();
}

int32_t sub_14097b5e0(void)
{
    struct s_14097b630_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149dd7258;
    v2 = *(uint32_u *)&g_149dd7254;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_14097b630(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    return atomic_xchg32((uint64_t)&g_149dd7254, 0);
}

void sub_14097b630(struct s_14097b630_0 *a1)
{
    uint32_t v1;
    struct s_14097b630_32 *v2;
    uint64_t v3, v4, v6;
    struct s_14097b630_33 *v5;
    uint64_t local_20;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbf348;
    v3 = v1 >> 16;
    v4 = v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    v5->f0x1e_8 = v5->f0x1e_8 & 0xfb;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 14))(v5, v2, v3)   == 0) {
        return;
    }
    sub_1402c5300(&local_20, v5);
    v6 = a1->f0x8_64;
    if (__builtin_expect(!!((local_20 & 0xffffffffffff) != (v6 & 0xffffffffffff)), 0)) {
        local_20 = v6;
        sub_1401e42b0(v5, &local_20);
    } else if ((v5->f0x1a_8 & 0x20) == 0) {
        local_20 = v6;
        sub_14097b700(v5, &local_20);
    }
    return;
}

int8_t sub_14097b6e0(struct s_14097b6e0_0 *a1)
{
    struct s_14097b6e0_32 *rax;

    if ((a1->f0x154_8 & 1) != 0) {
        rax = (struct s_14097b6e0_32 *)a1->f0x48_64;
        if (rax != NULL && rax->f0x38_64 != (uint64_t)a1) {
            return 0;
        }
    }
    return 1;
}

void sub_14097b700(struct s_14097b700_0 *a1, void *a2)
{
    uint64_t v1, v12;
    uint8_t v2, v6, v8, v9;
    struct s_14097b700_34 *v3;
    uint16_t v4, v13;
    struct s_14097b700_36 *v5;
    struct s_14097b700_37 *v7;
    struct s_14097b700_38 *v10;
    bool v11;
    struct s_14097baa0_0 *v14;
    uint8_t local_58[9];
    uint8_t local_48[17];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (__builtin_expect(!!(*(uint16_u *)v1 != 0), 0)) {
        *(uint64_u *)local_58 = 0;
        *(uint8_t *)&local_58[8] = 0;
        v2 = 1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint64_u *)local_58 = 0;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = v3->f0x13a4_16;
        *(uint8_t *)&local_58[8] = v4 == 0;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v2 = 1;
        } else {
            *(ptr_u *)local_58 = (void *)&g_14aad4568;
            sub_1400fd6e0(&g_14aad4568);
            v2 = 0;
        }
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        sub_1455db994();
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    if (__builtin_expect(!!(*(uint16_u *)v1 != 0), 0)) {
        v9 = 0;
    } else {
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_1455db994();
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v10->f0x8_8;
        }
        v9 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    }
    if (__builtin_expect(!!(v8 == 0), 0)) {
        sub_1455db994();
    }
    *(uint128_t *)local_48 = 0;
    *(uint8_t *)&local_48[16] = v9;
    v11 = v9 != 0;
    if (__builtin_expect(!!(v11), 0)) {
        *(ptr_u *)local_48 = (void *)&g_14aad4568;
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        *(uint64_u *)&local_48[8] = v12;
        v13 = *(uint16_u *)v12;
        *(uint16_u *)v12 = (uint32_t)v13 + 1;
        if (v13 == 0) {
            sub_1400716e0(&g_14aad4568);
        }
    }
    if ((uint8_t)sub_140039400(*(uint64_u *)a2) != 0) {
        v14 = (struct s_14097baa0_0 *)a1->f0x20_64;
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            sub_14097b940(v14, a2);
        }
    }
    if (v11) {
        sub_1405e9f40(local_48);
    }
    if (v2 == 0) {
        sub_14098cf70(local_58);
    }
    return;
}

void sub_14097b940(struct s_14097baa0_0 *a1, void *a2)
{
    void *v1;
    uint16_t v2, v4, v6;
    uint64_t v3, v5, v7, v9;
    struct s_14097b940_34 *v8;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint16_u *)(*(uint64_u *)v1 + 5026);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_14097baa0(a1, a2); return;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = (uint32_t)v4 + 1;
    if (v4 == 0) {
        sub_1400716e0(&g_14aad4568);
    }
    sub_14097baa0(a1, a2);
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v6 = *(uint16_u *)v5;
    *(uint16_u *)v5 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    v7 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v8->f0x1440_8 = 1;
        v9 = sub_1400063f0();
        v8->f0x1438_64 = v9;
    } else {
        v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v9 != v7) {
        sub_1402c59f0(&g_14aad4568); return;
    }
    return;
}

void sub_14097baa0(struct s_14097baa0_0 *a1, void *a2)
{
    struct s_14097baa0_32 *v1, *v2, *v7;
    uint64_t v3, v4, v5, v6, v9;
    uint128_t v8;
    uint8_t local_14[4];

    v1 = (struct s_14097baa0_32 *)a1->f0x260_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_14097baa0_32 *)sub_1402ac110(*(uint64_u *)&g_14a95dee0 + 496);
        if (v2 == NULL) {
            a1->f0x260_64 = 0;
            return;
        }
        v2->f0x0_64 = 0xffffffff00000000;
        *(uint64_u *)((void *)v2 + 16) = 0x3f800000;
        *(uint64_u *)((void *)v2 + 24) = 0;
        *(uint64_u *)((void *)v2 + 32) = 0x3f80000000000000;
        *(uint64_u *)((void *)v2 + 40) = 0;
        *(uint64_u *)((void *)v2 + 48) = 0;
        *(uint64_u *)((void *)v2 + 56) = 0x3f800000;
        *(uint128_t *)((void *)v2 + 64) = 0;
        *(uint64_u *)((void *)v2 + 112) = 0x3f800000;
        *(uint64_u *)((void *)v2 + 120) = 0;
        *(uint64_u *)((void *)v2 + 128) = 0x3f80000000000000;
        *(uint64_u *)((void *)v2 + 136) = 0;
        *(uint64_u *)((void *)v2 + 144) = 0;
        *(uint64_u *)((void *)v2 + 152) = 0x3f800000;
        *(uint128_t *)((void *)v2 + 160) = 0;
        v2->f0x8_8 = (v2->f0x8_8 & 0xf8) | 5;
        v2->f0x0_64 = *(uint64_u *)a2;
        a1->f0x260_64 = (uint64_t)v2;
        v3 = a1->f0x260_64 + 8;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    } else {
        v4 = *(uint64_u *)a2;
        v5 = v1->f0x0_64 & 0xffffffffffff;
        v6 = a1->f0x260_64 + 8;
        v1->f0x0_64 = v4;
        *(uint8_t *)v6 = *(uint8_t *)v6 | 4;
        if (v5 == (v4 & 0xffffffffffff)) {
            return;
        }
    }
    v7 = (struct s_14097baa0_32 *)a1->f0x260_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
    *(uint16_u *)local_14 = v8;
    *(uint16_u *)&local_14[2] = 1;
    sub_140039480((void *)v7 + 16, v7->f0x0_64, local_14);
    v9 = a1->f0x260_64 + 8;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 1;
    sub_14097bc00(a1, a1->f0x260_64 + 16); return;
}
