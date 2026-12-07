#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"

void sub_140428280(struct s_140428280_0 *a1, struct s_140006b10_0 *a2, void *a3, struct s_140428280_3 *a4)
{
    uint128_t v1, v4;
    uint32_t v2, v3;
    uint16_t v5;
    uint64_t v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint8_t local_78[64];

    v1 = *(uint128_t *)a3;
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v2 = a4->f0x38_32;
    v3 = v2 >> 16;
    local_a8 = v2;
    local_98 = v1;
    sub_1404283b0(local_78, &local_98, &local_a8);
    sub_140428380(&local_88, (uint16_t)v2, v3);
    v4 = v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(local_88) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v_sitof32x4(v_zext16to32x4((uint64_t)a4->f0x38_32)));
    *(uint128_t *)&local_78[48] = insert128(v4, (uint64_t)v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4), 64, 64);
    v5 = a1->f0xe6_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144da8e20(a2, v5, sub_144e3d460(a2, v5, local_78, 64));
        *(uint16_u *)((void *)a2 + (v6 << 1) + 0x70c0) = 0;
    }
    return;
}

void sub_140428380(struct s_140428410_1 *a1, uint32_t a2, uint32_t a3)
{
    sub_140428410(&g_148d7aa94, a1, a2, a3, 1);
    return;
}

void sub_1404283b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    v256_t v5;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle16x8(v1, v2, 0, 8, 1, 9, 2, 10, 3, 11);
    v4 = v_sitof32x4(v_zext16to32x4((uint64_t)v1));
    *(uint128_u *)(a1 + 32) = pshufb(v3, u128(0x8080070680808080, 0x8080050480808080)) | v_zext16to64x2((uint32_t)v3);
    v5 = zext256_64((uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4));
    *(v256_u *)a1 = v_shuffle64x4(v_shuffle64x4(v5, v5, 0, 0, 0, 0), concat256_128(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v2))), v4), 0, 4, 2, 6);
    return;
}

void sub_140428410(struct s_140428410_0 *a1, struct s_140428410_1 *a2, int32_t a3, int32_t a4, uint8_t a5)
{
    uint8_t v1;
    float v2, v3, v5, v7;
    uint128_t v4, v6;
    int32_t v8, v9;

    v1 = a5;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = a3;
    a2->f0xc_32 = a4;
    if (__builtin_expect(!!(a1->f0xd_8 == 1 && a1->f0x19_8 == 1), 0)) {
        v2 = a1->f0x10_f32;
        v3 = (float)a4;
        if (v1 == 0) {
            v4 = (uint128_t)as_u32(v2);
        } else {
            v5 = v2 + -16.0f / v3;
            v4 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
        }
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(v2 == 1.0f) & v4;
        v7 = as_f32((uint32_t)v6) * v3;
        v8 = f32_to_i32_trunc(as_f32(as_u32((float)a3) & 0x80000000) + 0.5f);
        v9 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v7);
        a2->f0x0_32 = v8;
        a2->f0x4_32 = v9;
        a2->f0x8_32 = a3 - (v8 << 1);
        a2->f0xc_32 = a4 - (v9 << 1);
    }
    return;
}
