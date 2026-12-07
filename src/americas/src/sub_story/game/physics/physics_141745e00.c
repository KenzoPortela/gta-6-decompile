#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141745e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"

void sub_141745e00(uint32_t a1, struct s_141745eb0_1 *a2, uint128_t a3, uint8_t a4)
{
    uint32_t local_2c;

    if (a2 == NULL) {
        return;
    }
    sub_140dc57f0(&local_2c, a1);
    sub_141745e60(local_2c, a2, a3, a4); return;
}

void sub_141745e60(uint32_t a1, struct s_141745eb0_1 *a2, uint128_t a3, uint8_t a4)
{
    struct s_141745eb0_0 *v1;

    v1 = (struct s_141745eb0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141745eb0(v1, a2, a3, a4); return;
}

void sub_141745eb0(struct s_141745eb0_0 *a1, struct s_141745eb0_1 *a2, uint128_t a3, uint8_t a4)
{
    uint8_t v1;
    struct s_141745eb0_32 *v2;
    uint32_t v3, v4;
    struct s_141745eb0_33 *v5;
    uint128_t v6;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (__builtin_expect(!!(a1->f0x10_32 == v4), 1)) {
        v5 = (void *)a1 + 16;
    } else if (a1->f0x24_32 == v4) {
        v5 = (void *)a1 + 36;
    } else if (a1->f0x38_32 == v4) {
        v5 = (void *)a1 + 56;
    } else if (a1->f0x4c_32 == v4) {
        v5 = (void *)a1 + 76;
    } else if (a1->f0x60_32 == v4) {
        v5 = (void *)a1 + 96;
    } else if (a1->f0x74_32 == v4) {
        v5 = (void *)a1 + 116;
    } else if (a1->f0x88_32 == v4) {
        v5 = (void *)a1 + 136;
    } else if (a1->f0x9c_32 == v4) {
        v5 = (void *)a1 + 156;
    } else if (a1->f0xb0_32 == v4) {
        v5 = (void *)a1 + 176;
    } else if (a1->f0xc4_32 == v4) {
        v5 = (void *)a1 + 196;
    } else if (a1->f0xd8_32 == v4) {
        v5 = (void *)a1 + 216;
    } else if (a1->f0xec_32 == v4) {
        v5 = (void *)a1 + 236;
    } else if (a1->f0x100_32 == v4) {
        v5 = (void *)a1 + 256;
    } else if (a1->f0x114_32 == v4) {
        v5 = (void *)a1 + 276;
    } else if (a1->f0x128_32 == v4) {
        v5 = (void *)a1 + 296;
    } else if (a1->f0x13c_32 == v4) {
        v5 = (void *)a1 + 316;
    } else if (a1->f0x150_32 == v4) {
        v5 = (void *)a1 + 336;
    } else if (a1->f0x164_32 == v4) {
        v5 = (void *)a1 + 356;
    } else if (a1->f0x178_32 == v4) {
        v5 = (void *)a1 + 376;
    } else if (a1->f0x18c_32 == v4) {
        v5 = (void *)a1 + 396;
    } else if (a1->f0x1a0_32 == v4) {
        v5 = (void *)a1 + 416;
    } else if (a1->f0x1b4_32 == v4) {
        v5 = (void *)a1 + 436;
    } else if (a1->f0x1c8_32 == v4) {
        v5 = (void *)a1 + 456;
    } else if (a1->f0x1dc_32 == v4) {
        v5 = (void *)a1 + 476;
    } else if (a1->f0x1f0_32 == v4) {
        v5 = (void *)a1 + 496;
    } else if (a1->f0x204_32 == v4) {
        v5 = (void *)a1 + 516;
    } else if (a1->f0x218_32 == v4) {
        v5 = (void *)a1 + 536;
    } else if (a1->f0x22c_32 == v4) {
        v5 = (void *)a1 + 556;
    } else if (a1->f0x240_32 == v4) {
        v5 = (void *)a1 + 576;
    } else if (a1->f0x254_32 == v4) {
        v5 = (void *)a1 + 596;
    } else if (a1->f0x268_32 == v4) {
        v5 = (void *)a1 + 616;
    } else {
        if (a1->f0x27c_32 != v4) {
            return;
        }
        v5 = (void *)a1 + 636;
    }
    v6 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a3))), 0, 32));
    if (a4 == 0) {
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + v5->f0x10_f32), 0, 32);
    }
    v5->f0x10_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < -100.0f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), (uint128_t)as_u32(f32_min_x86(0.0f, as_f32((uint32_t)v6))));
    return;
}
