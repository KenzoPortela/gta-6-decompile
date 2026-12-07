#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f280.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/script/script_14085b0c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8b880.h"
#include "americas/src/sub_story/game/scene/scene_14159fe90.h"
#include "americas/src/sub_story/game/task/ai_143c54940.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void class_146537530::vf1(struct s_14148f280_1 *a2)
{
    struct s_14148f280_32 *v1;
    struct s_14148f280_33 *v2;
    uint8_t v3;

    v1 = (struct s_14148f280_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    sub_14148f3a0(a2, this);
    this->sub_14148f320(a2);
    if ((uint32_t)sub_14148f330(((struct s_14148f330_0 *)(this->f0x8_64))) != 1) {
        return;
    }
    v2 = (struct s_14148f280_33 *)sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0xc_8;
        if (v3 != 2) {
            if (v3 == 3) {
                this->f0x35_8 = 1;
            }
        } else {
            this->f0x36_8 = 1;
        }
    }
    this->f0x30_32 = (uint32_t)sub_14148f350();
    this->f0x34_8 = 1;
    if (__builtin_expect(!!((uint8_t)sub_14085b160(v1->f0x9c_32) != 0), 0)) {
        this->sub_143c54940(); return;
    }
    return;
}

void class_146537530::sub_14148f320(void *a2)
{
    sub_14159fe90(((struct s_141406360_0 *)(((char *)((void *)this)) + 8)), ((struct s_14159fec0_0 *)(((char *)(a2)) + 8))); return;
}

int32_t sub_14148f330(struct s_14148f330_0 *a1)
{
    uint32_t v1;
    struct s_14148f330_0 *v2;

    v1 = 0;
    while (a1 != NULL) {
        v2 = (struct s_14148f330_0 *)a1->f0x8_64;
        v1 = v1 + 1 - (a1->f0x0_64 == 0);
        a1 = v2;
    }
    return v1;
}

int32_t sub_14148f350(void)
{
    sub_144ee7210();
    return sub_14148f370();
}

int32_t sub_14148f370(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_14800a380 > 32766), 0)) {
        *(uint32_u *)&g_14800a380 = 0;
        return 0;
    }
    v1 = atomic_add32((uint64_t)&g_14800a380, 1);
    return v1 + 1;
}

void sub_14148f3a0(struct s_14148f3a0_0 *a1, struct class_146537530 *a2)
{
    struct s_14148f3a0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v8;
    uint8_t v7;
    uint8_t local_58[16];
    uint128_t local_48;

    a1->f0x338_64 = (uint64_t)a2;
    a1->f0x25c_32 = 0x3f800000;
    a1->f0x254_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 668) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 676) = 0;
    a1->f0x2ac_32 = 0;
    v1 = (struct s_14148f3a0_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)(((char *)((void *)a1)) + 512) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_58);
    *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)local_58;
    v7 = v1->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v7, v1->f0x9c_32, local_58) != 0), 0)) {
        v8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_58 << 4));
    } else {
        v8 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 544) = v8;
    a1->f0x250_8 = 0;
    a1->f0x2b8_64 = 0;
    a1->f0x2c0_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 720) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 752) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 784) = v256(0, 0, 0, 0);
    a1->f0x330_8 = 0;
    return;
}
