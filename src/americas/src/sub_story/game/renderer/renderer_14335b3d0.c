#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335b3d0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/task/ai_143b78680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"

void sub_14335b3d0(void *a1)
{
    uint128_t v1, v7;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5, v9;
    v256_t v8;
    uint128_t local_188;
    uint32_t local_15c;
    uint128_t local_158;
    uint8_t local_148[137];
    uint128_t local_b8;
    uint8_t local_a8[16];

    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        return;
    }
    *(uint128_t *)local_a8 = 0;
    local_b8 = *(uint128_t *)a1;
    sub_143b78680(local_a8, &local_b8);
    v2 = *(uint32_u *)&local_a8[4];
    v3 = *(ptr_u *)&local_a8[8];
    if (v2 == 0) {
        if (v3 == NULL) {
            return;
        }
    } else {
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v5 = 0;
        do {
            v6 = v3 + v5;
            v7 = *(uint128_t *)(v6 + 16);
            local_15c = 0;
            sub_145362750(local_148);
            local_158 = v7;
            local_188 = 0;
            if ((uint32_t)sub_144f413e0(&local_158, &local_15c, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_148, 0) != 0) {
                v7 = v_shuffle32x4(v7, (uint128_t)local_15c, 0, 1, 4, 3);
            }
            v8 = *(v256_u *)&g_1478b1fc0;
            v9 = *(uint32_u *)v6;
            *(uint64_u *)local_148 = 0x1ffff;
            *(ptr_u *)&local_148[8] = (void *)&g_1499a80c0;
            *(uint64_u *)&local_148[16] = v9;
            *(uint32_u *)&local_148[24] = 0x5d5512c2;
            *(uint32_u *)&local_148[32] = 0x3f800000;
            *(uint128_u *)&local_148[36] = 0;
            *(uint32_u *)&local_148[52] = 0x3f800000;
            *(uint128_u *)&local_148[56] = 0;
            *(uint64_u *)&local_148[72] = 0x3f800000;
            *(uint128_t *)&local_148[80] = v7;
            *(v256_u *)&local_148[96] = v8;
            *(uint32_u *)&local_148[128] = (uint32_t)sub_144e8f130(*(uint32_u *)(v6 + 32), 1.0f, 10.0f);
            *(uint32_u *)&local_148[132] = 0x3f800000;
            *(uint8_t *)&local_148[136] = 1;
            sub_14335b5f0(local_148);
            v5 = v5 + 48;
        } while (v4 != v5);
    }
    sub_144d9c130(v3);
    return;
}

void sub_14335b5f0(struct s_14335b5f0_0 *a1)
{
    uint64_t v1;
    struct s_14335b5f0_32 *v2;
    uint128_t v3, v4;
    void *v5;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_14335b5f0_32 *)sub_140058310(local_28, v1, &local_39, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e911f0(v2, local_38, (void *)a1 + 32);
    sub_144e90390(v2, 0x4fbb9cf3, a1->f0x80_32);
    sub_144e90390(v2, 0x52fdf336, a1->f0x84_32);
    v3 = *(uint128_u *)((void *)a1 + 96);
    __unknown("unlifted vcvtps2ph",   v3,   v3,   &v4);
    v2->f0xc48_64 = v4;
    v5 = (void *)v2 + 768;
    *(uint128_t *)v5 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 112), *(uint128_u *)v5, 0, 1, 2, 7);
    v2->f0x30c_32 = a1->f0x7c_32;
    if (local_39 == 1) {
        if (a1->f0x88_8 == 1) {
            v2->f0x3be_8 = v2->f0x3be_8 | 8;
        }
        sub_140b6c9d0(v2); return;
    }
    return;
}
