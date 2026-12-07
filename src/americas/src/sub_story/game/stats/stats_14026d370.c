#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"

void sub_14026d370(struct s_14026d370_0 *a1, struct s_14026d520_1 *a2, struct s_14026d4b0_0 *a3)
{
    v256_t v1, v2, v3;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b8[44];
    uint128_t local_88;
    uint8_t local_78[44];

    sub_144e93a10(local_78);
    sub_144e93a10(&local_78[8]);
    sub_144e93a10(&local_78[16]);
    sub_144e93a10(&local_78[24]);
    local_88 = 0;
    sub_144e93a10(local_c8);
    v1 = zext256_64(*(uint64_u *)local_c8);
    *(v256_u *)local_78 = v_shuffle64x4(v1, v1, 0, 0, 0, 0);
    *(uint32_u *)&local_78[40] = 0;
    *(uint64_u *)&local_78[32] = 0;
    sub_144e93a10(local_b8);
    sub_144e93a10(&local_b8[8]);
    sub_144e93a10(&local_b8[16]);
    sub_144e93a10(&local_b8[24]);
    *(uint128_t *)local_c8 = 0;
    sub_144e93a10(&local_d0);
    v2 = zext256_64(local_d0);
    *(v256_u *)local_b8 = v_shuffle64x4(v2, v2, 0, 0, 0, 0);
    *(uint32_u *)&local_b8[40] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    sub_144e93b20(a1, &local_88);
    sub_14026d520(&local_88, a2, local_c8);
    v3 = *(v256_u *)a1;
    *(v256_u *)((void *)a3 + 12) = *(v256_u *)((void *)a1 + 12);
    *(v256_u *)a3 = v3;
    sub_14026d4b0(a3, local_c8, a1->f0x1c_8);
    return;
}

void sub_14026d4b0(struct s_14026d4b0_0 *a1, struct s_14026d4b0_1 *a2, uint8_t a3)
{
    v256_t v1;

    a1->f0x0_64 = pshufb(*(uint128_u *)a2, 0xd0c090805040100);
    a1->f0x10_64 = a2->f0x30_64;
    a1->f0x18_32 = a2->f0x38_32;
    a1->f0x1c_8 = a3;
    v1 = v_ftosi_rtz32x8(v_fmuladd32x8(v256(0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000, 0x437f0000437f0000), *(v256_u *)((void *)a2 + 16), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000)));
    a1->f0x8_64 = pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v1, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v1)), 0xe0a06020c080400);
    return;
}

void sub_14026d520(struct s_14026d520_0 *a1, struct s_14026d520_1 *a2, struct s_14026d520_2 *a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13, v14, v19, v20, v26;
    uint64_t v15, v16, v17, v18, v21, v22, v24, v25;
    struct s_14026d520_32 *v23;
    uint8_t local_78[24];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x0_32;
    if ((int32_t)a1->f0x8_32 <= v1) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 < (int32_t)a2->f0x4_32) {
        if ((int32_t)a1->f0xc_32 > (int32_t)a2->f0x8_32) {
            if ((int32_t)a1->f0x4_32 < (int32_t)a2->f0xc_32) {
                *(ptr_u *)&local_78[16] = a3;
                v3 = v2 > v1 ? v2 : v1;
                a3->f0x0_32 = v3;
                v4 = a1->f0x8_32;
                v5 = a2->f0x4_32;
                v6 = v4 < v5 ? v4 : v5;
                a3->f0x8_32 = v6;
                v7 = a1->f0x4_32;
                v8 = a2->f0x8_32;
                v9 = v7 > v8 ? v7 : v8;
                v10 = a2->f0xc_32;
                a3->f0x4_32 = v9;
                v11 = a1->f0xc_32;
                v12 = v11 < v10 ? v11 : v10;
                a3->f0xc_32 = v12;
                *(uint32_u *)&local_78[12] = v12;
                a3->f0x38_32 = a1->f0x38_32;
                v13 = a1->f0x0_32;
                v14 = a1->f0x8_32;
                v15 = a1->f0x18_64;
                v16 = a1->f0x10_64;
                sub_14026d730(&local_50, (uint32_t)v3, v13, v14, v16, v15);
                sub_14026d730(&local_58, (uint32_t)v6, v13, v14, v16, v15);
                v17 = a1->f0x20_64;
                v18 = a1->f0x28_64;
                sub_14026d730(&local_60, (uint32_t)v3, v13, v14, v17, v18);
                sub_14026d730(&local_48, (uint32_t)v6, v13, v14, v17, v18);
                v19 = a1->f0x4_32;
                v20 = a1->f0xc_32;
                v21 = local_50;
                v22 = local_60;
                sub_14026d730(local_78, (uint32_t)v9, v19, v20, v21, v22);
                v23 = *(ptr_u *)&local_78[16];
                v23->f0x10_64 = *(uint64_u *)local_78;
                v24 = local_48;
                v25 = local_58;
                sub_14026d730(local_78, (uint32_t)v9, v19, v20, v25, v24);
                v26 = *(uint32_u *)&local_78[12];
                v23->f0x18_64 = *(uint64_u *)local_78;
                sub_14026d730(local_78, v26, v19, v20, v21, v22);
                v23->f0x20_64 = *(uint64_u *)local_78;
                sub_14026d730(local_78, v26, v19, v20, v25, v24);
                v23->f0x28_64 = *(uint64_u *)local_78;
            }
        }
    }
    return;
}

void sub_14026d730(struct s_14026d730_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    int32_t v1;
    float v2, v3, v4, v5;
    uint8_t local_48[8];
    uint8_t local_40[8];

    v1 = a2 - a3;
    v2 = f32_min_x86(f32_max_x86((float)v1 / (float)(int32_t)(a4 - a3), 0.0f), 1.0f);
    v3 = 1.0f - v2;
    ((struct s_144e93a10_0 * (*)(FD_ANYARGS))sub_144e93a10)(local_40, (uint8_t)v1);
    v4 = v3 * as_f32((uint32_t)(a5 >> 32));
    *(float_u *)local_40 = v3 * as_f32((uint32_t)a5);
    *(float_u *)&local_40[4] = v4;
    sub_144e93a10(local_48);
    v5 = v2 * as_f32((uint32_t)(a6 >> 32));
    *(float_u *)local_48 = v2 * as_f32((uint32_t)a6);
    *(float_u *)&local_48[4] = v5;
    sub_144e93a10(a1);
    a1->f0x0_64 = v_fadd32x4((uint128_t)*(uint64_u *)local_48, (uint128_t)*(uint64_u *)local_40);
    return;
}
