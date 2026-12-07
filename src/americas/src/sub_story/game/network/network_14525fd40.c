#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14525fd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1402044c0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_1450ad140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14525fd40(struct s_14525fd40_0 *a1)
{
    uint32_t v1;
    int64_t v2;
    struct s_14525fd40_32 *v3, *v5;
    uint64_t v4;

    a1->f0x10_32 = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_14525fd40_32 *)a1->f0x8_64;
        v4 = (uint64_t)v1 * 52 + (uint64_t)v3;
        do {
            v2 = sub_14525fd90(v3);
            v5 = (void *)v3 + 52;
            a1->f0x10_f32 = a1->f0x10_f32 + v3->f0x30_f32;
            v3 = v5;
        } while ((uint64_t)v3 != v4);
    }
    return v2;
}

int32_t sub_14525fd90(struct s_14525fd90_0 *a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;
    uint32_t v6, v7, v8, v9, v10;
    float v11;
    int32_t v12;
    uint8_t local_74[12];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5192;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = (void *)a1 + 24;
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)local_74 = 0;
    }
    sub_1450ad790(v3, local_74, 0);
    *(uint32_u *)&local_74[8] = *(uint32_u *)local_74;
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)local_74 = 0;
    }
    sub_1450ad790(v3, local_74, 1);
    *(uint32_u *)&local_74[4] = *(uint32_u *)local_74;
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)local_74 = 0;
    }
    sub_1450ad790(v3, local_74, 2);
    v6 = *(uint32_u *)local_74;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)local_74 = 0;
    }
    sub_1450ad790(v3, local_74, 3);
    v7 = *(uint32_u *)local_74;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)local_74 = 0;
    }
    sub_1450ad790(v3, local_74, 4);
    v8 = *(uint32_u *)local_74;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)local_74 = 0;
    }
    sub_1450ad790(v3, local_74, 5);
    v9 = *(uint32_u *)local_74;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)v2 == 0), 0)) {
        *(uint32_u *)local_74 = 0;
    }
    sub_1450ad790(v3, local_74, 6);
    v10 = *(uint32_u *)local_74;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v2 == 0) {
        *(uint32_u *)local_74 = 0;
    }
    if (*(uint32_u *)&local_74[8] == 0) {
        v11 = 0.0f;
    } else {
        v11 = 0.75f;
    }
    if (*(uint32_u *)&local_74[4] != 0) {
        v11 = v11 + 0.75f;
    }
    if (v6 != 0) {
        v11 = v11 + 0.75f;
    }
    if (v7 != 0) {
        v11 = v11 + 0.5f;
    }
    if (v8 != 0) {
        v11 = v11 + 1.5f;
    }
    if (v9 != 0) {
        v11 = v11 + 0.75f;
    }
    if (v10 != 0) {
        v11 = v11 + 0.75f;
    }
    sub_1450ad790(v3, local_74, 7);
    if (*(uint32_u *)local_74 != 0) {
        v11 = v11 + 0.75f;
    }
    v12 = a1->f0x14_32;
    a1->f0x30_f32 = f32_fma(*(float_u *)(g_146348800 + ((int64_t)v12 << 2)), 10.0f, v11 * 5.0f);
    return v12;
}
