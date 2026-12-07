#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/renderer/renderer_145713d20.h"

void sub_140d7fbe0(struct s_140d7fbe0_0 *a1, struct s_140d7fbe0_1 *a2)
{
    struct s_140d7fbe0_32 *v1;
    struct s_140d7fbe0_33 *v2, *v5;
    struct s_140d7fbe0_34 *v3;
    uint64_t v4;
    uint128_t v6, v7;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[40];

    v1 = (struct s_140d7fbe0_32 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d7fbe0_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d7fbe0_34 *)sub_140060170(v2->f0x30_32);
    local_80 = (uint64_t)v3;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        v4 = sub_140d7fce0(v3);
        if (v4 != 0) {
            v5 = (struct s_140d7fbe0_33 *)v1->f0x48_64;
            v6 = *(uint128_t *)((void *)v5 + 32);
            v7 = v5->f0x2c_32;
            *(ptr_u *)local_48 = a2;
            *(ptr_u *)&local_48[8] = a1;
            *(ptr_u *)&local_48[16] = v1;
            *(ptr_u *)&local_48[24] = &local_80;
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_48[32] = &local_78;
            *(ptr_u *)&local_68[8] = (void *)sub_1435cbe80;
            *(ptr_u *)&local_68[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            local_78 = v6;
            sub_140d7fe60(v3, a2, v6, v7, v5->f0xc_32, a2->f0x38_32, v4, local_68);
        }
    }
    return;
}

uint64_t sub_140d7fce0(struct s_140d7fce0_0 *a1)
{
    void *v1, *v4, *v6;
    uint32_t v2, v3, v5, v7, v8, v9, v10;
    struct s_140d7fce0_32 *v11;
    uint32_t local_24;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xc_32 == 0), 1)) {
        return 0;
    }
    v1 = (void *)sub_140d7fe10(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return (uint64_t)v1;
    }
    sub_140004b40(&g_148968198);
    v1 = (void *)sub_140d7fe10(a1);
    if (v1 == NULL) {
        v2 = a1->f0xc_32;
        v3 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v2 % *(uint32_u *)&g_147bbaa30) << 2));
        if (v3 == -1) {
            v1 = NULL;
            sub_144d9dab0(&g_148968198);
            return (uint64_t)v1;
        }
        v4 = *(ptr_u *)&g_147bbaa18;
        v5 = v3;
        for (;;) {
            v6 = v4 + (uint64_t)v5 * 12;
            if (*(uint32_u *)v6 == v2) break;
            v7 = *(uint32_u *)(v6 + 8);
            if (__builtin_expect(!!(v7 == -1), 0)) {
                v1 = NULL;
                sub_144d9dab0(&g_148968198);
                return (uint64_t)v1;
            }
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 4);
        if (v8 != -1) {
            v9 = v8 & 0x3fffff;
            if (v9 != 0x3fffff) {
                v10 = ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v9;
                v11 = (struct s_140d7fce0_32 *)sub_145713d20();
                v1 = (void *)v11 + 8;
                v11->f0x0_32 = a1->f0xc_32;
                sub_1451d0a60(&local_24, v10, *(uint32_u *)&g_147bba9a4);
                sub_144fefc40(v1, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 36);
                v11->f0x4_32 = (uint32_t)sub_144db65a0() + 3;
                sub_144d9dab0(&g_148968198);
                return (uint64_t)v1;
            }
        }
        v1 = NULL;
    }
    sub_144d9dab0(&g_148968198);
    return (uint64_t)v1;
}

uint64_t sub_140d7fe10(struct s_140d7fe10_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = *(uint32_u *)&g_1499a9fa4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0xc_32;
        v4 = *(ptr_u *)&g_1499a9fa8;
        v5 = v1;
        do {
            if (__builtin_expect(!!(*(uint32_u *)v4 == v3), 1)) {
                *(uint32_u *)(v4 + 4) = (uint32_t)sub_144db65a0() + 3;
                return (uint64_t)v4 + 8;
            }
            v4 = v4 + 12;
            v5 = v5 - 1;
        } while (v5 != 0);
        v2 = 0;
    }
    return v2;
}

void sub_140d7fe60(struct s_140d7fe60_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v4;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v11;
    uint8_t v10;
    uint64_t v12, v13;
    uint128_t local_68;

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = (void *)a7;
    sub_140d7ffe0(a1, v1);
    if ((uint8_t)sub_140d7ffa0(v1) != 0) {
        v2 = *(uint128_t *)a2;
        v3 = (uint128_t)as_u32(a4);
        v4 = (void *)a8;
        v5 = (uint128_t)as_u32(as_f32(a5) * as_f32(a6));
        v6 = v_shuffle32x4(v_fmul32x4(v2, u128(0x3d93a92a, 0x3f3724743e59999a)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fmuladd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v2), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2);
        v9 = sub_144e8f130(v5, a1->f0x14_32, a1->f0x18_32);
        v10 = a1->f0x24_8;
        v11 = sub_144e8f130(a3, 0.0f, a1->f0x1c_32);
        v12 = *(uint64_u *)v4;
        v13 = *(uint64_u *)(v4 + 8);
        if (__builtin_expect(!!(v12 == 0), 0)) {
            local_68 = v8;
            ((fn_t)v13)(&local_68, v5, v9, v11, v10);
        } else {
            local_68 = v8;
            ((fn_t)v13)(v12, &local_68, v5, v9, (uint32_t)v11, v10);
        }
    }
    return;
}

int8_t sub_140d7ffa0(void *a1)
{
    uint32_t local_14;

    sub_144f16940(a1, &local_14);
    if (__builtin_expect(!!((~local_14 & 0xfffffff) == 0), 0)) {
        return 1;
    }
    return sub_144e7ac10(a1);
}

void sub_140d7ffe0(struct s_140d7ffe0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0xc_32 == 0) {
        return;
    }
    sub_144f16940(a2, &local_20);
    if (__builtin_expect(!!((~local_20 & 0xfffffff) != 0), 1)) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v1 % *(uint32_u *)&g_147bbaa30) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_147bbaa18;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_147bba9a4;
            sub_1451d0a60(&local_1c, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(a2, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 36);
        }
    }
    return;
}
