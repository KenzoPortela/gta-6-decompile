#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140392dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46290.h"
#include "americas/src/sub_story/game/task/ai_1451c62e0.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f18e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14082c530(struct s_14082c530_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    struct s_14082c530_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;
    uint32_t local_4c;
    uint8_t local_48[32];

    if (__builtin_expect(!!((uint8_t)sub_14082c660() == 0 || a1->f0x8_16 == 0), 1)) {
        return;
    }
    sub_1451c62e0(&g_14a024230, &local_4c, a3);
    v1 = (struct s_14082c530_32 *)sub_1453f18e0(local_4c);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_148982224;
    if (__builtin_expect(!!(v2 == *(uint32_u *)&g_148982220), 0)) {
        sub_14082c6c0((v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_148982224;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)&g_148982228;
    *(uint32_u *)&g_148982224 = v3 + 1;
    v5 = (uint64_t)(uint32_t)v3 * 80 + (uint64_t)v4;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)v5 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v5 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)(v5 + 16) + 8) = 0xff7fffffff7fffff;
    }
    *(uint32_u *)(v5 + 64) = a3;
    *(uint8_t *)(v5 + 68) = a4;
    *(uint64_u *)(v5 + 40) = v1->f0x20_64;
    *(ptr_u *)(v5 + 32) = a1;
    *(ptr_u *)(v5 + 48) = a2;
    *(uint64_u *)(v5 + 56) = v1->f0x28_64;
    sub_1452557a0(&g_14a0242f8, local_48, a3, __noarg);
    *(uint128_t *)v5 = *(uint128_t *)local_48;
    *(uint128_t *)(v5 + 16) = *(uint128_t *)&local_48[16];
    return;
}

int8_t sub_14082c660(void)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = sub_144f46290();
    } else {
        v1 = sub_140392dd0();
    }
    return ((uint8_t)v1 ^ 1) & *(uint8_t *)&g_146b526ec;
}

void sub_14082c6c0(uint32_t a1)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3;
    void *v4, *v5, *v8, *v9;

    v1 = a1;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = *(uint32_u *)&g_148982224;
    v4 = *(ptr_u *)&g_148982228;
    if (v3 != 0) {
        v5 = v4 + 32;
        v6 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                *(uint128_t *)v8 = *(uint128_t *)(v9 - 32);
                *(uint128_t *)(v8 + 16) = *(uint128_t *)(v9 - 16);
                *(uint64_u *)(v8 + 61) = *(uint64_u *)(v9 + 29);
                *(v256_u *)(v8 + 32) = *(v256_u *)v9;
            }
            v7 = v7 + 80;
        } while (v6 != v7);
        v4 = *(ptr_u *)&g_148982228;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_148982228 = v2;
    *(uint32_u *)&g_148982220 = a1;
    return;
}
