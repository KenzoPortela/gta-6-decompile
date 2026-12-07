#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144557280.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d330.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/system/system_1456aa5d0.h"

void sub_144557280(struct s_144557280_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144557280_32 *v1;
    uint8_t v2;
    uint64_t v3, v10, v14;
    void *v4, *v9, *v11, *v12, *v13, *v15;
    v256_t v5, v7;
    uint128_t v6, v8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[48];

    sub_14538eaf0(local_d8);
    sub_14071f270(local_d8, 0.0f, 0.0f, 1.0f, 0x3f800000, a1->f0xc0_32, a1->f0xc4_32, a1->f0xc8_32, a1->f0xcc_32);
    v1 = *(ptr_u *)*(uint64_u *)a4;
    v2 = v1->f0xf_8;
    if ((v2 & 0x10) != 0) {
        v3 = sub_1445574a0(v1);
        v4 = (void *)(v3 + 16);
        v5 = *(v256_u *)v4;
        *(v256_u *)local_98 = *(v256_u *)v3;
        v6 = *(uint128_t *)&local_d8[16];
        *(v256_u *)&local_98[16] = v5;
        *(v256_u *)&local_68[16] = *(v256_u *)v4;
        v7 = *(v256_u *)v3;
        *(v256_u *)local_68 = v7;
        v8 = *(uint128_t *)local_d8;
        local_b8 = v6;
        local_a8 = v8;
        sub_1445574d0(local_98, local_68, &local_a8, &local_b8);
        if (__builtin_expect(!!(a1->f0xe0_64 != (uint64_t)&g_146d328f8), 0)) {
            sub_144557630((void *)a1 + 224, local_98);
            goto L_b9;
        }
        sub_144557600(VCALL(a3, 32)(a3), local_68, local_98);
        v9 = (void *)a1 + 224;
        v10 = (uint64_t)local_68;
        v11 = (void *)&g_146d328f8;
    } else {
        sub_14503e1d0(local_d8, (void *)v1 + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v2 & 0xf) * 5) << 4) + 16);
        if (__builtin_expect(!!(a1->f0xe0_64 != (uint64_t)&g_146d328f8), 1)) {
            sub_145183ac0((void *)a1 + 224, local_d8);
            goto L_b9;
        }
        sub_1402b8ff0(VCALL(a3, 32)(a3), local_68, local_d8);
        v9 = (void *)a1 + 224;
        v10 = (uint64_t)local_68;
        v11 = (void *)&g_146d328f8;
    }
    sub_1402b83c0(v9, v10);
    v12 = *(ptr_u *)v10;
    if (v12 != v11) {
        sub_1402b8320(*(uint64_u *)v12);
    }
L_b9:
    v13 = (void *)a1->f0xe0_64;
    *(ptr_u *)a2 = v13;
    if ((void *)v13 != &g_146d328f8) {
        v14 = *(uint64_u *)v13 + 8;
        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
    }
    v15 = *(ptr_u *)a4;
    if ((void *)v15 != &g_146d328f8) {
        sub_1402b8320(*(uint64_u *)v15);
    }
    return;
}

void *sub_1445574a0(struct s_1445574a0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0xf_8;
    if ((v1 & 0x10) != 0) {
        return (void *)a1 + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v1 & 0xf) * 5) << 4) + 16;
    }
    return (void *)&g_149e30590;
}

void sub_1445574d0(void *a1, struct s_1445574d0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a2->f0x20_32;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = a2->f0x0_32;
    v5 = a2->f0x10_32;
    v6 = a2->f0x4_32;
    v7 = a2->f0x14_32;
    v8 = a2->f0x24_32;
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)&a2->f0x10_32;
    v11 = *(uint128_t *)&a2->f0x20_32;
    v12 = sub_1456aa5d0();
    *(uint128_t *)a1 = v_fmuladd32x4(v2, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v9 & v12));
    *(uint128_t *)(a1 + 16) = v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v10 & v12));
    *(uint128_t *)(a1 + 32) = v_fmuladd32x4(v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v1, v1, 0, 0, 0, 0), v11 & v12));
    return;
}

void sub_144557600(struct s_1402b8970_0 *a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = sub_1445576e0(a1, a3, &g_149e305c0, 16);
    return;
}

void sub_144557630(void *a1, void *a2)
{
    void *v1, *v7;
    struct s_144557630_32 *v2;
    uint8_t v3, v4;
    uint32_t v5;
    v256_t v6;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0xf_8;
    if ((v3 & 0x10) != 0) {
        v4 = v3;
    } else {
        if (eq1_256(or256(xor256(*(v256_u *)a2, *(v256_u *)&g_149e30590), xor256(zext256_128(*(uint128_t *)(a2 + 32)), zext256_128(*(uint128_t *)&g_149e305b0))), v256(0, 0, 0, 0))) {
            return;
        }
        v5 = (uint32_t)v3 | 0x10;
        sub_1402b84e0(v1, v5);
        v2 = *(ptr_u *)*(uint64_u *)a1;
        v4 = v2->f0xf_8;
    }
    v6 = *(v256_u *)a2;
    v7 = (void *)v2 + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)(v4 & 0xf) * 5) << 4);
    *(v256_u *)(v7 + 32) = *(v256_u *)(a2 + 16);
    *(v256_u *)(v7 + 16) = v6;
    return;
}

uint64_t sub_1445576e0(struct s_1402b8970_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1, *v4;
    struct s_1445576e0_32 *v2;
    v256_t v3;

    v1 = (void *)sub_1402b8860(a1, a4);
    if (v1 == NULL) {
        v1 = (void *)&g_146d328f8;
    } else {
        v2 = *(ptr_u *)v1;
        v3 = *(v256_u *)a2;
        v4 = (void *)v2 + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) << 4);
        *(v256_u *)(v4 + 32) = *(v256_u *)(a2 + 16);
        *(v256_u *)(v4 + 16) = v3;
        if (((uint8_t)a4 & 1) != 0) {
            *(v256_u *)(*(uint64_u *)v1 + 16) = *(v256_u *)a3;
        }
    }
    return (uint64_t)v1;
}
