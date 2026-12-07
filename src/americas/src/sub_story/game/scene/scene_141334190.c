#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140d3b020.h"
#include "americas/src/sub_story/game/scene/scene_141334550.h"
#include "americas/src/sub_story/game/scene/scene_14411ec30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_141334190(struct s_141334190_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1, v2, v5, v6, v10, v11, v13;
    uint64_t v3, v4, v7, v12, v14;
    void *v8, *v9;

    v1 = a1->f0x10_8;
    if (__builtin_expect(!!((v1 & 1) == a2), 0)) {
        v2 = (v1 & 0xfe) | a2;
        v3 = (rax & 0xffffffffffffff00) | v2;
        a1->f0x10_8 = v2;
        if (a2 != 0) {
            return v3;
        }
    } else {
        a1->f0x108_32 = *(uint32_u *)&g_14abbef40;
        if (a2 != 0) {
            ((void (*)(FD_ANYARGS))sub_141334300)(a1->f0x8_64,   &v4);
            v5 = (a1->f0x10_8 & 0xfe) | a2;
            a1->f0x10_8 = v5;
            return (v4 & 0xffffffffffffff00) | v5;
        }
        v6 = (v1 & 0xfe) | a2;
        a1->f0x10_8 = v6;
        v3 = (rax & 0xffffffffffffff00) | v6;
    }
    a1->f0x44_32 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    a1->f0x140_16 = 0;
    *(uint128_t *)((void *)a1 + 176) = 0;
    a1->f0xc0_32 = 0;
    a1->f0x144_64 = 0xffffffffffffffff;
    a1->f0x14c_32 = 0;
    a1->f0x130_64 = 0;
    if (__builtin_expect(!!(((uint8_t)v3 & 0x10) != 0), 0)) {
        v7 = a1->f0x8_64 & 0xfffffffffffffff0;
        v8 = (void *)(v7 + 56);
        v9 = *(ptr_u *)v8;
        if (v9 != NULL && *(uint8_t *)(v9 + 342) == 1) {
            a1->f0x10_8 = (uint8_t)v3 & 0xef;
            v10 = *(uint8_t *)(v7 + 48);
            if (v10 == 3) {
                v11 = 191;
                v12 = *(uint64_u *)v8 + 24;
                *(uint8_t *)v12 = *(uint8_t *)v12 & v11;
            } else if (v10 == 2) {
                v13 = 127;
                v14 = *(uint64_u *)v8 + 24;
                *(uint8_t *)v14 = *(uint8_t *)v14 & v13;
            }
        }
    }
    v3 = sub_144e98ba0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v3 == 0) {
        return v3;
    }
    return sub_1413342c0(v3);
}

uint64_t sub_1413342c0(void *a1)
{
    return sub_1413342d0(a1 + 48);
}

uint64_t sub_1413342d0(struct s_1413342d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x70_64;
    if (v1 != NULL) {
        *(uint128_t *)(v1 + 80) = 0;
        *(uint128_t *)(a1->f0x70_64 + 96) = 0;
        v1 = (void *)a1->f0x70_64;
        *(uint8_t *)v1 = *(uint8_t *)v1 & 0xef;
    }
    return (uint64_t)v1;
}

void sub_141334300(uint64_t a1)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    uint32_t v6, v10, v11;
    uint128_t v7, v8;
    struct s_141334300_32 *v9;
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + 48;
    if (*(uint8_t *)v2 != 3) {
        return;
    }
    v3 = v1 + 156;
    if ((uint8_t)sub_14061b5e0(*(uint32_u *)v3) == 0) {
        if ((uint8_t)sub_141334420(v1) != 0) {
            v4 = *(uint8_t *)v2;
            v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
            if (v5 != NULL) {
                v6 = *(uint32_u *)v3;
                v7 = sub_141334550(v6);
                ((void (*)(FD_ANYARGS))sub_141334520)(v6,   &v8);
                v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                *(uint32_u *)local_68 = v8;
                *(uint32_u *)&local_68[4] = v7;
                *(ptr_u *)local_58 = local_68;
                *(ptr_u *)&local_58[8] = (void *)sub_14411ec30;
                *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                *(uint32_u *)&local_68[8] = (((uint32_t)v4 & 0x1f) << 17) | v10 | ((v11 << 5) & 0xffc00000);
                *(uint32_u *)&local_68[12] = 0;
                sub_1407e3090(v5, v1, 0xcadd9676, local_58);
            }
        }
    }
    return;
}

uint64_t sub_141334420(struct s_141334420_0 *a1)
{
    uint32_t v1, v8;
    uint128_t v2, v3, v4;
    struct s_144fb8950_0 *v5;
    uint64_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    ((void (*)(FD_ANYARGS))sub_141334520)(v1,   &v2);
    v3 = sub_141334550(v1);
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_58);
    v4 = local_58;
    v5 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (v5 != NULL) {
        if ((uint8_t)sub_144eadaa0(v5) != 0) {
            v6 = ((uint64_t)*(uint8_t *)&g_1499fc4a4 << 2) + (uint64_t)g_1499fc498;
            v7 = ((uint64_t)*(uint8_t *)&g_1499fc4b4 << 2) + (uint64_t)g_1499fc4a8;
            v8 = v_fcmp_ole32x4((uint128_t)*(uint32_u *)v7, insert128(v2, as_u32(as_f32((uint32_t)v2) - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))), 0, 32)) | v_fcmp_ole32x4((uint128_t)*(uint32_u *)v6, v3);
            return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
        }
    }
    if ((uint8_t)sub_140d3b300(a1) == 0) {
        v6 = (uint64_t)&g_1466508c8;
        v7 = (uint64_t)&g_1466508c8;
        v8 = v_fcmp_ole32x4((uint128_t)*(uint32_u *)v7, insert128(v2, as_u32(as_f32((uint32_t)v2) - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))), 0, 32)) | v_fcmp_ole32x4((uint128_t)*(uint32_u *)v6, v3);
        return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
    }
    v6 = ((uint64_t)*(uint8_t *)&g_1499fc4a4 << 2) + (uint64_t)g_1499fc498;
    v7 = ((uint64_t)*(uint8_t *)&g_1499fc4b4 << 2) + (uint64_t)g_1499fc4a8;
    v8 = v_fcmp_ole32x4((uint128_t)*(uint32_u *)v7, insert128(v2, as_u32(as_f32((uint32_t)v2) - as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2))), 0, 32)) | v_fcmp_ole32x4((uint128_t)*(uint32_u *)v6, v3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 & 1);
}

void sub_141334520(uint32_t a1)
{
    (void)(sub_144e63d10(a1) == 0);
    return;
}
