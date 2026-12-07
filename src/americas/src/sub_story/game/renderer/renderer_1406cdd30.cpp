#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406cdd30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa78a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/scene/scene_14537b700.h"
#include "americas/src/sub_story/game/frontend/frontend_145432060.h"

uint64_t class_1463ddef0::vf11()
{
    uint128_t v1, v2, v3, v4, v5, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    int64_t v6;
    void *v7;
    float v9, v10;
    uint64_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    this->f0x10_16 = (uint16_t)sub_1406cdfe0();
    sub_144f2b0e0(local_b8);
    v1 = *(uint128_t *)local_b8;
    *(uint128_t *)&g_148527de0 = v1;
    *(uint128_t *)&g_148527df0 = v1;
    sub_1406cdfd0(&local_c8);
    v2 = *(uint64_u *)&g_14856260c;
    v3 = v_sitof32x4(v_shuffle32x4(v_shuffle32x4(v2, v2, 0, 0, 5, 5), (uint128_t)*(uint32_u *)&g_148562608, 4, 1, 2, 3));
    v4 = v_shuffle32x4(v3, v3, 0, 1, 6, 4);
    v5 = rcpps(v4);
    v6 = local_c8;
    v7 = ((char *)((void *)this)) + 32;
    v8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 5, 7), u128(0xc0000000c0000000, 0xc0000000c0000000)), v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)));
    *(uint64_u *)&g_148527df0 = v_fmul32x4(v_fround_rdn32x4(v_fdiv32x4((uint128_t)*(uint64_u *)&g_148527df0, v8)), v8);
    v9 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
    *(float_u *)&g_148527df8 = f32_round_floor(*(float_u *)&g_148527df8 / v9) * v9;
    v10 = f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)(v6 >> 32)));
    v11 = insert128((uint128_t)v6, as_u32(v10), 0, 32);
    v12 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    ((int32_t (*)(FD_ANYARGS))sub_145432060)(v7, v12, v11, v12, v10, (uint32_t)v12, v10 + v10,   &v13);
    v14 = v_shuffle32x4(v13, v11, -1, -1, 4, -1);
    *(uint128_t *)&local_78[48] = *(uint128_t *)&g_148527df0;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000))), v18, v_fneg32x4(v18)), v14);
    v20 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    *(uint128_t *)&local_78[32] = v19;
    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v22 = v_fmuladd32x4(v_fneg32x4(v21), u128(0x3f80000000000000, 0x3f80000000000000), v_fmul32x4(v20, u128(0x3f8000003f800000, 0x0)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    *(uint128_t *)local_78 = v27;
    *(uint128_t *)&local_78[16] = v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v21));
    sub_144fa32f0(((struct s_140031a00_35 *)(v7)), ((struct s_1401ec2b0_35 *)(local_78)), 0);
    if (__builtin_expect(!!(this->f0x735_8 == 0), 0)) {
        *(uint64_u *)local_b8 = 0x3f800000;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[40] = 0x3f800000;
        *(uint128_t *)&local_b8[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v7)), local_b8, 0);
    }
    this->f0x735_8 = 1;
    this->f0x750_8 = 191;
    this->f0x752_8 = 1;
    *(float_u *)&g_146ade5b4 = f32_max_x86(500.0f, as_f32((uint32_t)sub_1406cdfc0()));
    return sub_1406ce020(this);
}

float sub_1406cdfc0(void)
{
    return *(float_u *)&g_14a02cf98;
}

void sub_1406cdfd0(void *a1)
{
    *(uint64_u *)a1 = 0x4380000043800000;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x4380000043800000;
    return;
}

uint64_t sub_1406cdfe0(void)
{
    struct s_1406cdfe0_32 *v1;

    v1 = (struct s_1406cdfe0_32 *)sub_144f2b4a0();
    return ((uint32_t)(v1->f0x74_f32 > 0.0f) << 4) + ((uint64_t)(v1->f0x6c_f32 > 0.0f) << 1) + 0x57ec;
}

uint64_t sub_1406ce020(struct class_1463ddef0 *a1)
{
    uint128_t v1, v2, v3;
    uint64_t v4, v7;
    void *v5;
    v256_t v6, v8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint8_t local_888[64];
    uint8_t local_848[64];
    uint8_t local_808[1814];

    v1 = *(uint128_t *)&g_148527de0;
    v2 = (uint32_t)as_u128(tanf(0.7853982f));
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = 0;
    v5 = ((char *)((void *)a1)) + 3840;
    do {
        local_898 = v1;
        sub_1406ce280(local_848, (uint32_t)v4, &local_898);
        local_8b8 = v3;
        local_8a8 = v3;
        sub_14537b700(local_808, local_848, &local_8a8, &local_8b8);
        v6 = *(v256_u *)local_808;
        *(v256_u *)(((char *)(v5)) + 32) = *(v256_u *)&local_808[32];
        *(v256_u *)v5 = v6;
        sub_1451d17a0(((struct s_140031a00_35 *)(local_808)));
        sub_1451d15d0(((struct s_140031a00_35 *)(local_808)), 90.0f, 1.0f, 0.01f, *(uint32_u *)&g_146ade5b4, 0);
        v7 = sub_144fa32f0(((struct s_140031a00_35 *)(local_808)), ((struct s_1401ec2b0_35 *)(local_848)), 0);
        if (*(uint8_t *)&local_808[1813] == 0) {
            *(uint64_u *)local_888 = 0x3f800000;
            *(uint64_u *)&local_888[8] = 0;
            *(uint64_u *)&local_888[24] = 0;
            *(uint64_u *)&local_888[16] = 0x3f80000000000000;
            *(uint64_u *)&local_888[32] = 0;
            *(uint64_u *)&local_888[40] = 0x3f800000;
            *(uint128_t *)&local_888[48] = 0;
            v7 = sub_144e3d5c0(((struct s_140031a00_35 *)(local_808)), local_888, 0);
        }
        *(uint8_t *)&local_808[1813] = 1;
        sub_144fa78a0(((struct s_14095ed30_1 *)(local_808)), local_888);
        v8 = *(v256_u *)local_888;
        *(v256_u *)(((char *)(v5)) + 416) = *(v256_u *)&local_888[32];
        *(v256_u *)(((char *)(v5)) + 384) = v8;
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 64;
    } while (v4 != 6);
    return v7;
}

void sub_1406ce280(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    v256_t v2;

    v1 = (uint64_t)a2 << 6;
    v2 = *(v256_u *)(g_148527c40 + v1);
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(g_148527c60 + v1);
    *(v256_u *)a1 = v2;
    *(uint128_t *)(((char *)(a1)) + 48) = *(uint128_t *)a3;
    return;
}
