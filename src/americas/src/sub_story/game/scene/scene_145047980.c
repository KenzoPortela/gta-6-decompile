#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145047980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/script/script_140193290.h"
#include "americas/src/sub_story/game/system/system_140b267c0.h"
#include "americas/src/sub_story/game/peds/peds_141922310.h"
#include "americas/src/sub_story/game/peds/peds_141922690.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_145177610.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"

void sub_145047980(struct class_14646e7e0 *a1, struct s_145047980_1 *a2, struct s_145047b40_0 *a3)
{
    struct s_145047980_32 *v1, *v2, *v4, *v6, *v7, *v9;
    uint8_t v3, v5;
    void *v8;
    uint32_t v10, v11, v12, v13, v14;

    v1 = *(ptr_u *)((uint64_t)a1->vt + 288);
    if (__builtin_expect(!!((void *)v1 != sub_145177610), 0)) {
        v2 = (struct s_145047980_32 *)((fn_t)v1)(a1);
    } else {
        v2 = (struct s_145047980_32 *)a1->f0x150_64;
    }
    v3 = a1->f0xac8_16;
    v4 = (struct s_145047980_32 *)a1->f0xaa8_64;
    a1->f0xab0_64 = (uint64_t)v4;
    v5 = v3 & 1;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = (struct s_145047980_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v6 != NULL && (v6->f0xe4c_8 & 0x20) != 0) {
            v7 = *(ptr_u *)&g_14ab56e38;
            if (v7 != NULL) {
                v8 = (void *)v7->f0x28_64;
                if (v8 != NULL) {
                    v4 = (struct s_145047980_32 *)VCALL(v8, 48)(v8);
                    a1->f0xab0_64 = (uint64_t)v4;
                }
            }
        }
    }
    if (a3 != NULL) {
        sub_145047b40(a3, v4 != NULL);
    }
    v9 = (struct s_145047980_32 *)a1->f0xaa8_64;
    if (((v9 == NULL) | (v5 == 0)) != 0) {
        return;
    }
    v9->f0x30_32 = 0;
    if (__builtin_expect(!!(v9->f0x34_8 != 0), 0)) {
        v10 = 0;
    } else {
        v11 = (uint32_t)sub_1451acf50((void *)v9 + 16, &g_14ab5cdc0);
        if ((int32_t)v11 < 0) {
            *(v256_u *)(a1->f0xaa8_64 + 16) = *(v256_u *)&g_14ab5cdc0;
            goto L_b12;
        }
        if (v11 <= 60) goto L_b12;
        v10 = v11;
    }
    *(v256_u *)(a1->f0xaa8_64 + 16) = *(v256_u *)&g_14ab5cdc0;
    if (as_f32((uint32_t)sub_140b267c0()) > 0.0f) {
        v12 = 0;
        *(uint32_u *)(a1->f0xaa8_64 + 48) = v12 < 300 ? v12 : 300;
    } else if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        *(uint32_u *)(a1->f0xaa8_64 + 48) = v10 < 300 ? v10 : 300;
    } else {
        v13 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v13, v13 >> 16) == 0) {
            *(uint32_u *)(a1->f0xaa8_64 + 48) = v10 < 300 ? v10 : 300;
        } else {
            v14 = 0;
            *(uint32_u *)(a1->f0xaa8_64 + 48) = v14 < 300 ? v14 : 300;
        }
    }
L_b12:
    sub_140193290(v2, a1->f0xaa8_64);
    *(uint8_t *)(a1->f0xaa8_64 + 52) = 0;
    return;
}

void sub_145047b40(struct s_145047b40_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint8_t)sub_145047b80(a1->f0x184_32, a2);
    if (a1->f0x188_32 != v1) {
        a1->f0x188_32 = v1;
        sub_1450b6bd0(a1); return;
    }
    return;
}

int32_t sub_145047b80(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2;
    struct s_145047b80_32 *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9d6200;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a9d61b8 + (uint64_t)a1 * 80 + 32);
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9d61f8 + ((uint64_t)(v2 % v1) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v2 != v3->f0x0_32) {
        v3 = (struct s_145047b80_32 *)v3->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return (uint32_t)v3->f0x4_8;
}
