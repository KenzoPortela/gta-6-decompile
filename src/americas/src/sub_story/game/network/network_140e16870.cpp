#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e16870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/physics/physics_143282510.h"
#include "americas/src/sub_story/game/animation/animation_144da15d0.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463de370::vf11()
{
    uint16_t v1;
    uint64_t v2, v4, v6;
    uint32_t v3;
    uint8_t v5;

    if (*(uint8_t *)&g_148d59c28 != 0) {
        v1 = (((uint32_t)*(uint8_t *)(sub_143282510() + 80) & 1) << 11) | 0x567e;
    } else if ((*(uint8_t *)&g_148d59c29 & 1) != 0) {
        v1 = (((uint32_t)*(uint8_t *)(sub_143282510() + 80) & 1) << 11) | 0x567e;
    } else {
        v1 = 0x4416;
    }
    this->f0x10_16 = v1;
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    memcpy(((char *)((void *)this)) + 32, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840, 1840);
    v6 = sub_140e16980(this);
    this->f0x752_8 = v6;
    return v6;
}

int32_t sub_140e16980(struct class_1463de370 *a1)
{
    uint64_t rdi;
    int32_t v1;
    void *v2, *v3, *v4;
    struct s_1451cbac0_0 *v5;
    uint64_t v6, v7, v10;
    uint128_t v8, v9;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_1488cd810;
    *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a1)) + 32;
        v3 = ((char *)((void *)a1)) + 1568;
        v4 = ((char *)((void *)a1)) + 1504;
        v5 = (struct s_1451cbac0_0 *)&g_148871f40;
        v6 = 1;
        v7 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            local_88 = *(uint128_t *)v5;
            if ((uint8_t)sub_144da2150(v2, ((struct s_140005a50_0 *)(&local_88))) != 0) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            local_98 = 0;
            sub_1451cbac0(v5, local_f8, &local_98);
            v8 = *(uint128_t *)local_f8;
            v9 = *(uint128_t *)&local_f8[16];
            local_b8 = v9;
            local_a8 = v8;
            if (__builtin_expect(!!((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_a8)), ((struct s_140005a50_0 *)(&local_b8)), v4) != 0), 0)) {
                local_d8 = v9;
                local_c8 = v8;
                if ((uint32_t)sub_144f87e50(((struct s_140005a50_0 *)(&local_c8)), ((struct s_140005a50_0 *)(&local_d8)), v3) != 0) {
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
                }
            }
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v6 < (uint32_t)v1);
            v10 = v6 + 1;
            v5 = ((struct s_14005feb0_1 *)(((char *)((void *)v5)) + 976));
            if (v6 == (uint32_t)v1) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
            v6 = v10;
        }
    }
    v7 = 0;
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}
