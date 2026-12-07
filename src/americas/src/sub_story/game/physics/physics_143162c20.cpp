#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143162c20.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c550.h"
#include "americas/src/sub_story/game/animation/animation_143158710.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

struct class_1463cdd30 *class_1463cdd30::ctor_3(struct s_140007b80_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    struct s_143162c20_32 *v4;
    uint8_t local_38[16];
    uint64_t local_28;

    ((struct class_14670d520 *)((struct class_14670d520 *)this))->ctor_2();
    this->vt = ((struct class_1463cdd30_vtbl *)((void *)&g_1463cdd30));
    this->f0x10_32 = 0;
    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return this;
    }
    v2 = (uint32_t)sub_143162d20(a2);
    if (v2 == -1) {
        v3 = a2->f0x8_64;
        *(uint32_u *)local_38 = v1;
        *(uint32_u *)&local_38[4] = (uint32_t)(v1 >> 32);
        *(uint32_u *)&local_38[8] = v3;
        *(uint32_u *)&local_38[12] = (uint32_t)(v3 >> 32);
        sub_143158710(&local_28, ((struct s_14007c4d0_32 *)(local_38)));
        v4 = (struct s_143162c20_32 *)local_28;
        if (v4 != NULL) {
            sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v4->f0xe24_8 * 40)));
            if ((v4->f0x49_8 & 0x18) == 0) {
                sub_1454f86a0(((struct s_140005030_32 *)(local_38)), v4->f0x60_32, 0);
                this->f0x8_64 = *(uint64_u *)local_38;
            }
            sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v4->f0xe24_8 * 40)));
        }
    } else {
        this->f0x8_64 = *(uint64_u *)((uint64_t)(v2 >> 4) * 400 + *(uint64_u *)&g_1480044b8 + (uint64_t)(v2 & 0xf) * 24 + 32);
    }
    return this;
}

int32_t sub_143162d20(struct s_143162d20_0 *a1)
{
    uint32_t v1, v5, v15, v17, v18, v21, v23, v24, v25, v26;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t v4, v16, v20;
    void *v14, *v19, *v22;

    v1 = *(uint32_u *)&g_1480044b0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = *(uint128_u *)a1;
    v5 = v1 - 1;
    v6 = ror64((((v2 * 0x87c37b91114253d5) >> 33) | (v2 * 0x88a129ea80000000)) * 0x4cf5ad432745937f, 37) * 5;
    v7 = ((ror64((((v3 * 0x4cf5ad432745937f) >> 31) | (v3 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5, 33) + v6 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
    v8 = ((v6 + 0x52dce729) ^ 0x10) + v7;
    v9 = v7 + v8;
    v11 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
    v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
    v12 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v14 = *(ptr_u *)&g_1480044b8;
    v15 = ((v13 >> 33) ^ v13) + ((v12 >> 33) ^ v12);
    v16 = (uint8_t)v15 & 0x7f;
    v17 = v15 >> 7;
    for (;;) {
        v18 = v17 & v5;
        v19 = ((char *)(v14)) + (uint64_t)v18 * 400;
        v20 = *(uint128_t *)v19;
        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v21 != 0) {
            v22 = ((char *)(v19)) + 16;
            v23 = (uint16_t)v21;
            do {
                v24 = ctz32(v23);
                if (v4 == *(uint128_u *)(((char *)(v22)) + (uint64_t)v24 * 24)) {
                    return v24 | (v18 << 4);
                }
                v25 = (v23 - 1) & v23;
                v23 = v25;
            } while (v23 != 0);
        }
        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
            v26 = 0xffffffff;
            break;
        }
        v17 = v18 + 1;
    }
    return v26;
}

uint64_t sub_143162eb0(struct s_143162eb0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_143162eb0_32 *v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_u *)a2;
    v1 = (uint32_t)sub_143162d20(((struct s_140007b80_0 *)(&local_38)));
    if (__builtin_expect(!!(v1 != -1), 1)) {
        v2 = *(uint64_u *)((uint64_t)(v1 >> 4) * 400 + *(uint64_u *)&g_1480044b8 + (uint64_t)(v1 & 0xf) * 24 + 32);
        a1->f0x0_64 = v2;
        return v2;
    }
    local_28 = *(uint128_u *)a2;
    sub_143158710(&local_40, ((struct s_14007c4d0_32 *)(&local_28)));
    v3 = (struct s_143162eb0_32 *)local_40;
    if (v3 != NULL) {
        sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40)));
        if (__builtin_expect(!!((v3->f0x49_8 & 0x18) == 0), 1)) {
            sub_1454f86a0(((struct s_140005030_32 *)(a1)), v3->f0x60_32, 0);
            return ((uint64_t)(sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40)))));
        }
        sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v3->f0xe24_8 * 40)));
    }
    return ((uint64_t)(sub_14525fbb0(a1)));
}
