#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint32_t sub_144e6cf90(struct s_144e6cf90_0 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8, v10, v12;
    void *v2, *v9;
    uint64_t v5, v11;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v2 = (void *)&g_14abce29c;
        } else {
            v2 = *(ptr_u *)&g_14abce2a8;
        }
        v3 = a1->f0x18_32;
        v4 = *(uint32_u *)v2;
        if (((uint8_t)v1 & 1) != 0) {
            v5 = a1->f0x20_64;
            v6 = v3 & 2;
            v7 = v6;
            v8 = ((uint32_t)(v5 >> 32) > v4 ? (uint32_t)(v6 != 0) + 1 : 0) + (uint32_t)v5;
        } else {
            v7 = v3 & 2;
            v8 = v4;
        }
    } else {
        if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
            v9 = (void *)&g_14abce29c;
        } else {
            v9 = *(ptr_u *)&g_14abce2a8;
        }
        v10 = *(uint32_u *)v9;
        if (((uint8_t)v1 & 1) != 0) {
            v11 = a1->f0x20_64;
            v12 = v1 & 2;
            v7 = v12;
            v8 = ((uint32_t)(v11 >> 32) > v10 ? (uint32_t)(v12 != 0) + 1 : 0) + (uint32_t)v11;
        } else {
            v7 = v1 & 2;
            v8 = v10;
        }
    }
    return v8 % (3 - (uint32_t)(v7 == 0));
}
