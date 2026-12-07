#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14074f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

int32_t sub_14074f6d0(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_14074f6d0_32 *v4;
    struct s_14074f6d0_33 *v6;

    if ((~a1 & 0x7ffe) == 0) {
        return 0;
    }
    v1 = (a1 >> 1) & 0x3fff;
    v2 = (uint32_t)1 << ((uint8_t)(a1 >> 1) & 7);
    v3 = v1 >> 3;
    if (((uint8_t)a1 & 1) != 0) {
        v4 = *(ptr_u *)&g_1498e6408;
    } else {
        v4 = *(ptr_u *)&g_1498e6400;
    }
    if ((v2 & *(uint8_t *)(v4->f0x28_64 + v3)) == 0) {
        return 0;
    }
    v5 = v1 * v4->f0x8_32 + v4->f0x0_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)(v5 + 32);
        if (v6 != NULL && v6->f0x30_8 == 1) {
            return sub_14074f750(v6, a1);
        }
    }
    return 0;
}

int32_t sub_14074f750(struct s_14074f750_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3, v5;
    struct s_14074f750_32 *v7;

    if (__builtin_expect(!!((~a2 & 0x7ffe) == 0), 0)) {
        if (a1->f0x80_64 == 0) {
            v1 = 104;
            return *(uint32_u *)(*(uint64_u *)((void *)a1 + v1) + ((uint64_t)(a2 >> 16) << 2));
        }
        v2 = 0;
    } else {
        v3 = (uint32_t)1 << ((uint8_t)(a2 >> 1) & 7);
        v4 = a1->f0x80_64;
        v5 = (a2 >> 1) & 0x3fff;
        v6 = v5 >> 3;
        if (((uint8_t)a2 & 1) != 0) {
            v7 = *(ptr_u *)&g_1498e6408;
        } else {
            v7 = *(ptr_u *)&g_1498e6400;
        }
        v2 = (v3 & *(uint8_t *)(v7->f0x28_64 + v6)) != 0 ? v5 * v7->f0x8_32 + v7->f0x0_64 : 0;
        if (__builtin_expect(!!(v2 == v4), 1)) {
            v1 = 104;
            return *(uint32_u *)(*(uint64_u *)((void *)a1 + v1) + ((uint64_t)(a2 >> 16) << 2));
        }
    }
    if (__builtin_expect(!!(v2 != a1->f0x88_64), 0)) {
        return 0;
    }
    v1 = 168;
    return *(uint32_u *)(*(uint64_u *)((void *)a1 + v1) + ((uint64_t)(a2 >> 16) << 2));
}
