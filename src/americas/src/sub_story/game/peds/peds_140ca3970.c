#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca3970.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"

float sub_140ca3970(struct class_1462607c0 *a1)
{
    float v1, v5, v6, v7;
    struct s_140ca3970_32 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = a1->f0x54_f32;
    if (v1 >= 0.0f) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1492c7410;
    v3 = sub_140ca39f0(v2->f0x60_64, v2->f0x68_16, v2->f0x50_32, a1->f0x10_32);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x41200000;
    } else {
        v5 = *(float_u *)v3;
        if (!(v5 > 0.0f)) {
            return v5;
        }
        v4 = as_u32(v5);
    }
    v6 = a1->f0x48_f32;
    if (v6 != 0.0f) {
        v7 = v6 + as_f32(v4);
        if (v7 > 0.0f) {
            v4 = as_u32(v7);
        }
    }
    return as_f32(v4);
}

uint64_t sub_140ca39f0(struct s_140ca39f0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5;
    struct s_140ca39f0_0 *v3;
    int64_t v4;
    void *v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    v4 = v1;
    do {
        v5 = v2 >> 1;
        v6 = (void *)v3 + ((v5 + (v2 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v6 >= a3) {
            v2 = v5;
        } else {
            v2 = ~v5 + v4;
            v3 = v6 + 48;
        }
        v4 = v2;
    } while (v4 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + ((uint32_t)(v1 * 3) << 4) && v3->f0x0_32 == a3) {
        return sub_1452274a0(v3->f0x20_64, v3->f0x28_16, a4);
    }
    return 0;
}
