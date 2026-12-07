#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fddee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/audio/audio_144f192a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1463fa3a0__vf1(uint64_t a1, struct s_144fddee0_1 *a2, struct s_144fddee0_2 *a3)
{
    struct s_144fddee0_34 *v1;
    uint32_t v2, v6, v8;
    uint128_t v3, v10;
    struct s_144fddee0_35 *v4;
    float v5;
    uint64_t v7, v11;
    void *v9;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a3 == NULL || a2 == NULL) {
        return 1;
    }
    v1 = (struct s_144fddee0_34 *)a3->f0x90_64;
    v2 = v1->f0x180_64;
    if (__builtin_expect(!!((v2 & 0x80000) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1->f0x188_64 + ((uint64_t)popcnt32(v2 & 0x7ffff) << 3));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x1c0_f32;
            if (__builtin_expect(!!(v5 > 0.0f), 1)) {
                v3 = (uint128_t)as_u32(v5);
            } else {
                v3 = 0;
            }
        }
    }
    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144f192a0(0xffffffff, v3, &local_28, 0);
    v6 = a2->f0x3fc_32;
    v7 = sub_144d9d7a0((uint16_t)v6, v6 >> 16);
    sub_144e565a0((uint8_t)v7, 8191);
    v8 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424);
    if (__builtin_expect(!!(v1->f0x411_8 == 1), 0)) {
        if (v8 - 1 <= 1) {
            sub_144e55390(64, 0);
        }
    } else {
        if (v8 > 11 || !(((uint32_t)2057 >> (v8 & 0x1f)) & 1)) {
            return 1;
        }
        v9 = (void *)a3 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7);
        v10 = *(uint128_t *)(v9 + 704);
        local_48 = *(uint128_t *)(v9 + 720);
        local_38 = v10;
        if ((uint8_t)sub_144fde050(&local_38, &local_48) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4752;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 4;
        }
    }
    return 1;
}

int8_t sub_144fde050(void *a1, void *a2)
{
    uint16_t v1;
    uint128_t v2, v3;
    void *v4, *v7;
    uint64_t v5, v6;
    bool v8;

    v1 = *(uint16_u *)&g_1488ce0e8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = *(ptr_u *)&g_1488ce0e0;
    v5 = (uint64_t)((uint32_t)v1 << 5) - 32;
    v6 = 0;
    for (;;) {
        v7 = v4 + v6;
        v8 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)(v7 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v7, v2)) & 7) == 0;
        if (v8) break;
        if (v5 != v6) {
            v6 = v6 + 32;
        } else {
            break;
        }
    }
    return v8;
}
