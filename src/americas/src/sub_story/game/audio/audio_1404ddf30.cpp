#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404ddf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404ddef0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void class_1463c5260::vf180(struct s_1404ddf30_1 *a2, uint64_t x1)
{
    struct s_1404ddf30_32 *v1;
    struct s_144ead890_0 *v2;
    uint8_t v3;
    uint128_t v4, v8, v9, v10;
    uint64_t v5, v7;
    struct s_1404de0d0_0 *v6;
    uint32_t v11;

    v1 = (struct s_1404ddf30_32 *)a2->f0x908_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144ead890_0 *)this->f0x10_64;
    this->f0x310_64 = 0x600000002;
    v3 = (uint8_t)sub_144ead850(v2) << 3;
    this->f0x3dc_8 = (this->f0x3dc_8 & 0xf0) | v3 | 6;
    v4 = (uint128_t)as_u32(this->f0x75c_f32 * a2->f0x9c0_f32);
    *(uint128_t *)(((char *)((void *)this)) + 800) = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 2400));
    *(uint128_t *)(((char *)((void *)this)) + 864) = *(uint128_t *)(((char *)((void *)a2)) + 2368);
    *(uint128_t *)(((char *)((void *)this)) + 848) = *(uint128_t *)(((char *)((void *)a2)) + 2432);
    this->f0x3dc_8 = v3 | 0x26;
    v5 = sub_1404de120(((struct s_1404de0d0_0 *)(this->f0x290_64)));
    v6 = (struct s_1404de0d0_0 *)this->f0x290_64;
    v7 = sub_1404de0d0(v6);
    if ((uint8_t)v5 == 0 && v1->f0x89_8 == 0 && a2->f0xa54_8 != 1) {
        sub_1404de1b0(v6,   ((uint128_t)(&v8)));
        *(uint128_t *)(((char *)((void *)this)) + 816) = v_shuffle32x4(v_shuffle32x4(v8, u128(0x7f8000007f800000, 0x7f8000007f800000), 0, 0, 6, 7), v8, 0, 1, 2, 4);
        v9 = v1->f0x80_32;
        v10 = v_shuffle32x4(v_shuffle32x4(v9, u128(0x7f8000007f800000, 0x7f8000007f800000), 0, 0, 6, 7), v9, 0, 1, 2, 4);
        v7 = (uint32_t)v7;
    } else {
        *(uint64_u *)(((char *)((void *)this)) + 816) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)this)) + 824) = 0x7f8000007f800000;
        v10 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    }
    *(uint128_t *)(((char *)((void *)this)) + 832) = v10;
    if ((uint8_t)v7 == 0 && v1->f0x88_8 == 0 && a2->f0xa55_8 != 1) {
        this->f0x390_32 = v1->f0x74_32;
        v11 = v1->f0x70_32;
    } else {
        this->f0x390_32 = 0x7f800000;
        v11 = 0x7f800000;
    }
    this->f0x394_32 = v11;
    return;
}

int8_t sub_1404de0d0(struct s_1404de0d0_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    int32_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_32;
        if (v2 == 16) {
            v3 = 441;
            return *(uint8_t *)(((char *)((void *)a1)) + v3);
        }
        if (v2 > 63) {
            if (v2 == 512 || v2 == 64) {
                v3 = 441;
                rax = 0;
            } else {
                if (v2 != 2048) {
                    return 0;
                }
                v3 = 443;
                rax = 0;
            }
        } else {
            if (v2 != 32) {
                return 0;
            }
            v3 = 441;
            rax = 0;
        }
        v1 = *(uint8_t *)(((char *)((void *)a1)) + v3);
    }
    return v1;
}

int8_t sub_1404de120(struct s_1404de120_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_32;
    v2 = v1 - 16;
    if (v2 <= 48) {
        if (((uint64_t)0x1000000010001 >> ((uint64_t)v2 & 0x3f)) & 1) {
            v3 = (void *)a1->f0x0_64;
            v4 = 0xe4253a19;
            v5 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(a1, v4);
            return *(uint8_t *)(((uint8_t)v5 != 0 ? (uint64_t)a1 : 0) + 440);
        }
    }
    if (v1 == 512) {
        v3 = (void *)a1->f0x0_64;
        v4 = 0xc2fbb86a;
        v5 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(a1, v4);
        return *(uint8_t *)(((uint8_t)v5 != 0 ? (uint64_t)a1 : 0) + 440);
    }
    if (__builtin_expect(!!(v1 == 2048), 1)) {
        v6 = VCALL(a1, 1)(a1, 0x5cc656a9);
        return *(uint8_t *)(((uint8_t)v6 != 0 ? (uint64_t)a1 : 0) + 442);
    }
    return 0;
}

uint128_t sub_1404de1b0(struct s_1404de1b0_0 *a1, uint128_t a2)
{
    uint32_t v1;
    float v2;

    if (a1 == NULL) {
        return a2;
    }
    v1 = a1->f0x30_32;
    if (v1 == 16 || v1 == 32 || v1 == 64) {
        v2 = a1->f0x1bc_f32;
        a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), a2, (uint128_t)as_u32(v2));
    }
    return a2;
}
