#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b7e740(struct s_145b7e740_0 *a1, struct s_1408b0940_1 *a2)
{
    struct s_145b7e780_0 *v1;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = (struct s_145b7e780_0 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_145b7e780(v1, a2); return;
        }
    }
    return;
}

void sub_145b7e780(struct s_145b7e780_0 *a1, struct s_1408b0940_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5, v6, v7, v9;
    uint32_t v3;
    struct s_14534beb0_0 *v4;
    struct s_145b7e780_33 *v8;

    v1 = a1->f0x194_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        v3 = 0xffffffff;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 408);
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v3 = (int32_t)v3 < 0 ? (uint32_t)v2 : v3;
            } else {
                v5 = sub_14534beb0(v4);
                if (v5 == (uint64_t)a2) {
                    return;
                }
                v3 = v5 != (uint64_t)a2 ? ((int32_t)v3 > -1 ? v3 : (v5 != 0 ? v3 : (uint32_t)v2)) : v3;
            }
            v2 = v2 + 1;
            if ((uint32_t)v1 == v2) break;
        }
        if ((int32_t)v3 >= 0) {
            v6 = a1->f0x8_64;
            v7 = (uint64_t)a1 + ((uint64_t)v3 << 3) + 408;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                sub_14048b180(v8, a2, *(uint32_u *)((v6 & 0xfffffffffffffff0) + 156), 16); return;
            }
            v8 = (struct s_145b7e780_33 *)sub_141551060();
            if (v8 == NULL) {
                *(ptr_u *)v7 = v8;
                sub_14048b180(v8, a2, *(uint32_u *)((v6 & 0xfffffffffffffff0) + 156), 16); return;
            }
            v8->f0x0_64 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v8->f0x8_32 = 0;
            }
            v8->f0xc_64 = 0x1ffff0001ffff;
            v8->f0x14_32 = 0x1ffff;
            v8->f0x18_8 = v8->f0x18_8 & 0xfc;
            *(ptr_u *)v7 = v8;
            sub_14048b180(v8, a2, *(uint32_u *)((v6 & 0xfffffffffffffff0) + 156), 16); return;
        }
    }
    if (__builtin_expect(!!((uint32_t)v1 == a1->f0x190_32), 0)) {
        return;
    }
    a1->f0x194_32 = v1 + 1;
    v9 = (uint64_t)a1 + ((uint64_t)(uint32_t)v1 << 3) + 408;
    *(uint64_u *)v9 = 0;
    v6 = a1->f0x8_64;
    v8 = (struct s_145b7e780_33 *)sub_141551060();
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        *(ptr_u *)v9 = v8;
        sub_14048b180(v8, a2, *(uint32_u *)((v6 & 0xfffffffffffffff0) + 156), 16); return;
    }
    v8->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v8->f0x8_32 = 0;
    }
    v8->f0xc_64 = 0x1ffff0001ffff;
    v8->f0x14_32 = 0x1ffff;
    v8->f0x18_8 = v8->f0x18_8 & 0xfc;
    *(ptr_u *)v9 = v8;
    sub_14048b180(v8, a2, *(uint32_u *)((v6 & 0xfffffffffffffff0) + 156), 16); return;
}
