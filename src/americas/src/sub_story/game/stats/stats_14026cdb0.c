#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026cdb0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"

int32_t sub_14026cdb0(struct s_14026cdb0_0 *a1, struct s_14026cdb0_1 *a2)
{
    uint32_t v1;
    int16_t v2;
    uint8_t v3, v4;
    v256_t v5, v6;
    int32_t v7;
    float v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_129;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[44];
    uint128_t local_c8;
    uint8_t local_b8[44];

    if (a1->f0x2_16 == a2->f0x2_16) {
        if (a1->f0x6_16 != a2->f0x6_16) {
            v1 = 0;
        } else {
            v2 = a1->f0x4_16;
            if ((uint16_t)v2 != a2->f0x0_16) {
                v1 = 0;
            } else {
                v3 = a1->f0x9_8;
                if (v3 != a2->f0x8_8) {
                    v1 = 0;
                } else {
                    v4 = a1->f0xd_8;
                    if (v4 != a2->f0xc_8) {
                        v1 = 0;
                    } else if (a1->f0xb_8 != a2->f0xa_8) {
                        v1 = 0;
                    } else {
                        local_129 = v4;
                        if (a1->f0xf_8 != a2->f0xe_8) {
                            v1 = 0;
                        } else {
                            sub_144e93a10(local_b8);
                            sub_144e93a10(&local_b8[8]);
                            sub_144e93a10(&local_b8[16]);
                            sub_144e93a10(&local_b8[24]);
                            local_c8 = 0;
                            sub_144e93a10(local_108);
                            v5 = zext256_64(*(uint64_u *)local_108);
                            *(v256_u *)local_b8 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
                            *(uint32_u *)&local_b8[40] = 0;
                            *(uint64_u *)&local_b8[32] = 0;
                            sub_144e93a10(local_f8);
                            sub_144e93a10(&local_f8[8]);
                            sub_144e93a10(&local_f8[16]);
                            sub_144e93a10(&local_f8[24]);
                            *(uint128_t *)local_108 = 0;
                            sub_144e93a10(&local_118);
                            v6 = zext256_64(local_118);
                            *(v256_u *)local_f8 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
                            *(uint32_u *)&local_f8[40] = 0;
                            *(uint64_u *)&local_f8[32] = 0;
                            sub_144e93b20(a1, &local_c8);
                            sub_144e93b20(a2, local_108);
                            v7 = (int16_t)a2->f0x4_16 - (int32_t)(int16_t)a1->f0x0_16;
                            v8 = (float)(int32_t)v2 / (float)v7;
                            ((struct s_144e93a10_0 * (*)(FD_ANYARGS))sub_144e93a10)(&local_128, (uint8_t)v7);
                            v9 = *(uint64_u *)local_b8;
                            v10 = v_fsub32x4((uint128_t)*(uint64_u *)&local_f8[8], v9);
                            local_128 = v10;
                            sub_144e93a10(&local_120);
                            v11 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
                            v12 = v_fmul32x4(v10, v11);
                            local_120 = v12;
                            sub_144e93a10(&local_118);
                            v13 = v_fadd32x4(v9, v12);
                            local_118 = v13;
                            sub_144e93a10(&local_110);
                            v14 = *(uint64_u *)&local_b8[16];
                            v15 = v_fsub32x4((uint128_t)*(uint64_u *)&local_f8[24], v14);
                            local_110 = v15;
                            sub_144e93a10(&local_128);
                            v16 = v_fmul32x4(v15, v11);
                            local_128 = v16;
                            sub_144e93a10(&local_120);
                            if (v3 != (uint8_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v13), 255.0f, 0.5f)) || local_129 != (uint8_t)f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)), 255.0f, 0.5f))) {
                                v1 = 0;
                            } else {
                                v17 = insert128(*(uint128_u *)&a1->f0xb_8, a1->f0xf_8, 8, 8);
                                v1 = (~v_sext8to64x2((uint16_t)v_eq8x16(v17, pshufb(v_ftosi_rtz32x4(v_fmuladd32x4(v_fadd32x4(v16, v14), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xc0804000c080400, 0xc0804000c080400)))) & v_eq32x4(v17, v17) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}
