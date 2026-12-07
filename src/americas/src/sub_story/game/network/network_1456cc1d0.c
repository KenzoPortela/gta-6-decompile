#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cc1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_145310f90.h"

struct s_1456cc1d0_0 *sub_1456cc1d0(struct s_1456cc1d0_0 *a1, struct class_146412c90 *a2, struct s_1456cc1d0_2 *a3, struct s_1456cc1d0_3 *a4)
{
    void *v1;
    float v2, v4;
    uint64_t v3;

    v1 = (void *)a1 + 16;
    if (__builtin_expect(!!(a4->f0xe_8 == 1), 0)) {
        sub_1405c3ca0(a2, v1);
    } else {
        *(uint128_t *)v1 = 0;
    }
    v2 = a4->f0x4_f32;
    a1->f0x20_32 = v2 > 0.0f ? (uint32_t)f32_to_i64_trunc(v2 * 1000.0f) + *(uint32_u *)&g_14abbef40 : 0xffffffff;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v3 = sub_145310f90(a3->f0x108_64, a3->f0x110_64);
    } else {
        v3 = 0xffffffffffffffff;
    }
    a1->f0x28_64 = v3;
    v4 = a4->f0x8_f32;
    a1->f0x30_f32 = v4 * v4;
    a1->f0x34_32 = a4->f0x0_32;
    a1->f0x38_8 = (a1->f0x38_8 & 0xfe) | a4->f0xf_8;
    return a1;
}
