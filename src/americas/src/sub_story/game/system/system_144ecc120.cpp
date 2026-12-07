#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecc120.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_140547bc0.h"

uint64_t class_1466d1ac0::vf13(struct s_144ecc180_2 *a2, struct s_144ecc120_2 *a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_144ecc180_3 *v3;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_144ecc180_3 *)a3->f0x0_64;
        v4 = (int64_t)v1 * 176;
        do {
            ((float (*)(FD_ANYARGS))sub_144ecc180)(this->f0x8_8, this->f0x9_8, a2, v3,   &v2);
            v3 = ((struct s_144ecc180_3 *)(((char *)((void *)v3)) + 176));
            v4 = v4 - 176;
        } while (v4 != 0);
    }
    return v2;
}

float sub_144ecc180(uint64_t a1, uint8_t a2, struct s_144ecc180_2 *a3, struct s_144ecc180_3 *a4)
{
    uint64_t rax;
    float v1, v2, v3, v4, v5, v6;
    struct s_144ecc180_32 *v7;
    uint32_t v8;
    uint8_t v9, v10, v11;
    uint16_t v12;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a3->f0x20_f32;
    v2 = a4->f0x1c_f32;
    v3 = a4->f0x98_f32;
    if (((uint8_t)a1 & 1) != 0) {
        v4 = v3;
    } else {
        v4 = v3 * v1;
    }
    v5 = v4 + v2;
    v6 = a3->f0x74_f32;
    v7 = (struct s_144ecc180_32 *)a3->f0x8_64;
    local_50 = as_u32(v5);
    if ((int8_t)a4->f0x8a_8 < 0) {
        local_4c = 0;
        ((void (*)(FD_ANYARGS))sub_144ecc2d0)(a2, a4, &local_50, &local_4c,   &rax);
        v2 = as_f32(local_4c);
        a1 = __clobbered_rcx;
        v8 = local_50;
    } else {
        v8 = as_u32(v5);
    }
    if (!(v1 > 0.0f)) {
        v9 = 0;
    } else {
        v9 = v6 >= 0.0f;
    }
    if (v9 != 0) {
        v10 = v6 >= v2;
    } else {
        v10 = 0;
    }
    if (v10 != 0) {
        v11 = as_f32(v8) > v6;
    } else {
        v11 = 0;
    }
    if (v11 != 0) {
        a4->f0x8a_8 = a4->f0x8a_8 | 0x20;
    }
    if (__builtin_expect(!!(!(as_f32(v8) > 1.0f)), 1)) {
        a4->f0x1c_32 = v8;
        return as_f32(v8);
    }
    v12 = a4->f0x8a_16;
    if (__builtin_expect(!!(((uint8_t)v12 & 0x40) != 0 && v7->f0x70_32 == 1), 0)) {
        v8 = as_u32(as_f32(v8) - f32_round_floor(as_f32(v8)));
    } else if ((int8_t)v12 < 0) {
        a4->f0x8a_16 = (uint32_t)v12 | 0x1000;
        v8 = 0x3e800000;
    } else {
        a4->f0x8a_16 = (uint32_t)v12 | 0x2000;
    }
    a4->f0x1c_32 = v8;
    return as_f32(v8);
}

void sub_144ecc2d0(uint8_t a1, struct s_144ecc2d0_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4;
    float v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        a2->f0x8a_8 = a2->f0x8a_8 | 0x40;
        if (a1 == 2) {
            v1 = a2->f0x8c_32;
            v2 = v1 * 0x19660d + 0x314060b5;
            v3 = v1 * 0x17385ca9 + 0xfa78ba5f;
            v4 = ((v3 >> 16) ^ v3) * 0x19660d + ((v2 >> 16) ^ v2);
            v5 = as_f32(((v4 >> 9) ^ (v4 >> 25)) | 0x3f800000) + -1.0f;
            *(float_u *)a4 = v5 + *(float_u *)a4;
            *(float_u *)a3 = v5 + *(float_u *)a3;
        }
    }
    return;
}
