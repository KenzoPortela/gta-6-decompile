#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fdc0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"

void sub_14157fdc0(struct s_14157fdc0_0 *a1, struct s_14157fdc0_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x4_8 != 1) {
        return;
    }
    v1 = a2->f0x8_64;
    v2 = (void *)a1 + 8;
    sub_1415800c0(v2, v1);
    sub_1415800c0((void *)a1 + 16, a2->f0x10_64);
    sub_1415800c0((void *)a1 + 24, a2->f0x18_64);
    sub_141580180((void *)a1 + 32, a2->f0x20_64);
    sub_141580180((void *)a1 + 40, a2->f0x28_64);
    sub_141580180((void *)a1 + 48, a2->f0x30_64);
    sub_141580180((void *)a1 + 56, a2->f0x38_64);
    sub_141580180((void *)a1 + 64, a2->f0x40_64);
    sub_141580180((void *)a1 + 72, a2->f0x48_64);
    sub_141580000((void *)a1 + 80, (void *)a2 + 80);
    sub_141580000((void *)a1 + 96, (void *)a2 + 96);
    sub_141580000((void *)a1 + 112, (void *)a2 + 112);
    sub_141580000((void *)a1 + 128, (void *)a2 + 128);
    sub_141580000((void *)a1 + 144, (void *)a2 + 144);
    sub_141580000((void *)a1 + 160, (void *)a2 + 160);
    sub_141580000((void *)a1 + 176, (void *)a2 + 176);
    sub_141580000((void *)a1 + 192, (void *)a2 + 192);
    sub_141580000((void *)a1 + 208, (void *)a2 + 208);
    sub_141580000((void *)a1 + 224, (void *)a2 + 224);
    sub_141580000((void *)a1 + 240, (void *)a2 + 240);
    sub_141580000((void *)a1 + 256, (void *)a2 + 256);
    sub_141580000((void *)a1 + 272, (void *)a2 + 272);
    sub_141580000((void *)a1 + 288, (void *)a2 + 288);
    sub_141580000((void *)a1 + 304, (void *)a2 + 304);
    sub_141580000((void *)a1 + 320, (void *)a2 + 320);
    sub_141580130((void *)a1 + 336, (void *)a2 + 336);
    sub_141580130((void *)a1 + 380, (void *)a2 + 380);
    sub_141580130((void *)a1 + 424, (void *)a2 + 424);
    sub_141580000((void *)a1 + 468, (void *)a2 + 468);
    sub_141580000((void *)a1 + 484, (void *)a2 + 484);
    sub_141580000((void *)a1 + 500, (void *)a2 + 500); return;
}

uint64_t sub_141580000(struct s_141580030_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_141580030(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    return v1;
}

uint64_t sub_141580030(struct s_141580030_0 *a1)
{
    uint64_t rax;
    float v1, v2, v3, v4;
    uint64_t v5;

    v1 = a1->f0x0_f32 + 1.0f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1) && (v2 = a1->f0x4_f32 + 1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) && (v3 = a1->f0x8_f32 + 1.0f, 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
        v4 = a1->f0xc_f32 + 1.0f;
        v5 = (rax & 0xffffffffffffff00) | (uint8_t)(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4));
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_1415800c0(struct s_1415800c0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_1415800f0(a1->f0x0_32, a1->f0x4_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        a1->f0x0_64 = a2;
    }
    return v1;
}

int8_t sub_1415800f0(float a1, float a2)
{
    if (1e-6f >= f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1)) {
        return 1e-6f >= f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
    }
    return 0;
}

uint64_t sub_141580130(struct s_141580030_0 *a1, struct s_141580130_1 *a2)
{
    sub_141580180((void *)a1 + 16, a2->f0x10_64);
    sub_141580180((void *)a1 + 28, a2->f0x1c_64);
    sub_141580180((void *)a1 + 36, a2->f0x24_64);
    return sub_141580000(a1, a2);
}

int8_t sub_141580180(struct s_141580180_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_1415801b0(a1->f0x0_32, a1->f0x4_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        a1->f0x0_64 = a2;
    }
    return v1;
}

int8_t sub_1415801b0(float a1, uint128_t a2)
{
    float v1, v2;

    v1 = a1 + 1.0f;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        v2 = as_f32((uint32_t)a2) + 1.0f;
        return 1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a2, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
    }
    return 0;
}
