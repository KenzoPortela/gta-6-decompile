#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141154300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"

float sub_141154300(uint64_t a1, struct s_1424afed0_0 *a2, struct s_141154300_2 *a3, struct s_141154300_3 *a4, uint64_t a5)
{
    void *v1;
    float v2, v4;
    uint32_t v3;

    v1 = (void *)a5;
    v2 = a3->f0x1c_f32;
    if ((uint8_t)sub_1411543f0(a1, a3, v1) == 0) {
        v3 = as_u32(v2);
    } else {
        v3 = as_u32(v2 * *(float_u *)v1);
    }
    if ((uint8_t)sub_141154380(a2, a4->f0x8_32) == 0) {
        return as_f32(v3);
    }
    if ((uint8_t)sub_1452fec90(a4->f0x48_32) != 0) {
        v4 = 0.25f;
    } else {
        v4 = 0.5f;
    }
    return v4 * as_f32(v3);
}

int32_t sub_141154380(struct s_1424afed0_0 *a1, uint32_t a2)
{
    void *rax;
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t v6;

    v1 = *(uint16_u *)&g_14929bba8;
    if (v1 == 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | 1;
    }
    v2 = *(ptr_u *)&g_14929bba0;
    v3 = v1;
    rax = v2;
    do {
        v4 = v3 >> 1;
        v5 = rax + v4 * 72;
        v6 = *(uint32_u *)v5;
        v3 = v6 >= a2 ? v4 : ~v4 + v3;
        rax = (void *)(v6 < a2 ? (uint64_t)v5 + 72 : (uint64_t)rax);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)rax != (uint64_t)v2 + (uint64_t)v1 * 72 && *(uint32_u *)rax == a2), 0)) {
        return sub_1424afed0(a1, rax + 8);
    }
    return ((uint64_t)rax & 0xffffffffffffff00) | 1;
}

uint64_t sub_1411543f0(uint64_t a1, struct s_1411543f0_1 *a2, void *a3)
{
    uint64_t v1, v3;
    struct class_146600350 *v2;
    uint8_t local_128[258];

    v1 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct class_146600350 *)a2->f0x10_64;
        if (v2 != NULL) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, v1);
            v3 = sub_14519fae0(v2, local_128);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            *(uint32_u *)a3 = a2->f0x18_32;
            return v3;
        }
    }
    return 0;
}
