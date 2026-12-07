#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410929b0(struct class_146396d00 *a1, struct s_140544730_3 *a2)
{
    uint64_t r13;
    struct s_1410929b0_43 *v1;
    uint64_t v2, v3, v8, v9, v14, v15, v16, v17, v18, v19, v25, v26, v27;
    uint128_t v4, v23;
    struct s_1410929b0_35 *v5;
    void *v6, *v7;
    struct s_1410929b0_38 *v10;
    struct s_1410929b0_39 *v11;
    uint32_t v12;
    struct s_1410929b0_40 *v13;
    uint8_t v20;
    float v21, v22, v24;
    uint8_t local_444[4];
    uint8_t local_440[16];
    uint8_t local_430[40];
    uint8_t local_408[160];
    uint8_t local_368[224];
    uint8_t local_258[31];
    uint8_t local_239[89];
    uint8_t local_1b8[31];
    uint8_t local_199[89];
    uint8_t local_118[31];
    uint8_t local_f9[89];

    *(uint32_u *)local_440 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_440[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_440[4] = 0xffffffff;
    }
    *(uint64_u *)&local_440[8] = 0xffffffff;
    sub_144f97310(local_430, a1->f0x8_64, local_440, 0);
    sub_1400fb230(local_430, local_118);
    v2 = *(uint64_u *)&local_408[72];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)&local_430[31] & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_118, local_1b8);
    sub_1400fb0d0(local_118, local_258);
    if ((uint8_t)sub_144f97150(local_1b8, local_258) != 0) {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v4 = 0;
        for (;;) {
            v5 = (struct s_1410929b0_35 *)sub_144f97140(local_1b8);
            v6 = *(ptr_u *)(*(uint64_u *)(v5->f0x78_64 + 40) + 16);
            if ((*(uint8_t *)(v6 + 840) & 0x10) == 0 && (*(uint8_t *)(v6 + 844) & 0x20) == 0) goto continue_b8;
            sub_140b7a090(local_430, v5, 0);
            v7 = (void *)sub_141092ec0(local_430);
            *(uint32_u *)&local_368[212] = 0;
            v8 = *(uint64_u *)&local_368[216];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)&local_368[208] = 0;
            *(uint64_u *)&local_368[216] = 0;
            *(uint32_u *)&local_368[180] = 0;
            v9 = *(uint64_u *)&local_368[184];
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            if (v7 != NULL) {
                v10 = (struct s_1410929b0_38 *)sub_1405442e0(v7, 2);
                if (v10 != NULL) {
                    v11 = (struct s_1410929b0_39 *)v10->f0x10_64;
                    v12 = v11->f0x14_32;
                    if (v12 != 0) {
                        v13 = (struct s_1410929b0_40 *)v11->f0x18_64;
                        *(uint32_u *)local_444 = 0;
                        v14 = (uint64_t)v12 * 24 - 24;
                        do {
                            sub_1450e1440(local_430, 0);
                            *(uint32_u *)&local_430[16] = 0;
                            *(ptr_u *)&local_430[32] = local_408;
                            *(uint64_u *)&local_430[24] = 6;
                            *(ptr_u *)&local_408[152] = local_368;
                            *(uint64_u *)&local_408[144] = 6;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v15 = *(uint64_u *)v3;
                            if (v15 == 0) {
                                *(uint64_u *)&local_368[144] = 0;
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v15 = *(uint64_u *)v3;
                            }
                            if (v15 == 0) {
                                *(uint32_u *)&local_368[152] = 0;
                            }
                            *(uint32_u *)&local_368[156] = 3;
                            *(uint16_u *)&local_368[160] = 0;
                            *(uint8_t *)&local_368[162] = 0;
                            if ((uint8_t)sub_141092ef0(a2, v13->f0x8_32) != 0) {
                                v16 = sub_140544730(v7, v13, 2, a2, 0, local_430);
                                if ((uint8_t)v16 == 0) {
                                    v17 = 0;
                                } else {
                                    *(uint32_u *)local_444 = (v16 & 0xffffffffffffff00) | 1;
                                    v17 = (r13 & 0xffffffffffffff00) | 1;
                                }
                            } else {
                                v17 = 0;
                            }
                            *(uint32_u *)&local_408[148] = 0;
                            v18 = *(uint64_u *)&local_408[152];
                            if ((uint64_t)local_368 != v18 && v18 != 0) {
                                sub_144d9c130(v18);
                            }
                            *(uint32_u *)&local_408[144] = 6;
                            *(uint64_u *)&local_408[152] = 0;
                            *(uint32_u *)&local_430[28] = 0;
                            v19 = *(uint64_u *)&local_430[32];
                            if ((uint64_t)local_408 != v19 && v19 != 0) {
                                sub_144d9c130(v19);
                            }
                            v20 = (uint8_t)v17 | (v14 == 0);
                            r13 = (v17 & 0xffffffffffffff00) | v20;
                            v13 = (void *)v13 + 24;
                            v14 = v14 - 24;
                        } while (v20 != 1);
                        if ((*(uint8_t *)local_444 & 1) == 0) goto continue_b8;
                        v21 = *(float_u *)&g_147ed5698;
                        v22 = f32_max_x86(as_f32((uint32_t)v4), v21 * v21);
                        v23 = insert128(v4, as_u32(v22), 0, 32);
                        v24 = v22 - as_f32((uint32_t)sub_141093050());
                        if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v4, as_u32(v24), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v24)) break;
                        v4 = v23;
                        goto continue_b8;
                    }
                }
            }
        continue_b8:
            sub_144f97160(local_1b8);
            if ((uint8_t)sub_144f97150(local_1b8, local_258) == 0) break;
        }
    }
    v25 = *(uint64_u *)&local_239[81];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_239 & 0xfffffffffffffff0);
    }
    v26 = *(uint64_u *)&local_199[81];
    if (v26 != 0) {
        ((fn_t)v26)((uint64_t)local_199 & 0xfffffffffffffff0);
    }
    v27 = *(uint64_u *)&local_f9[81];
    if (v27 != 0) {
        ((fn_t)v27)((uint64_t)local_f9 & 0xfffffffffffffff0);
    }
    return;
}

uint64_t sub_141092ec0(struct s_1450e13c0_0 *a1)
{
    struct s_141092ec0_32 *v1;

    v1 = (struct s_141092ec0_32 *)sub_1450e13c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1411385c0(v1->f0x28_64, v1->f0x30_64);
}

int8_t sub_141092ef0(struct s_144f3efe0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v8, *v9;
    int32_t v3;
    uint64_t v4, v7, v11, v12, v14;
    struct s_141092ef0_33 *v5;
    uint32_t v6, v10, v13;
    uint8_t local_128[258];

    v1 = (void *)sub_144f3efe0(a1);
    v2 = *(ptr_u *)&g_1485682f0;
    if (v2 == NULL) {
        v3 = *(uint32_u *)&g_1485682e8;
        if (v3 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1485682e8);
            if (*(uint32_u *)&g_1485682e8 != -1) {
                v4 = __clobbered_rax;
            } else {
                *(uint128_u *)&g_1485682d8 = 0;
                atexit(sub_1432ed5f0);
                ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1485682e8,   &v4);
            }
        } else {
            v4 = (uint32_t)v3;
        }
        v5 = (struct s_141092ef0_33 *)&g_1485682d8;
    } else {
        v5 = v2 + 16;
        v4 = (uint64_t)v1;
    }
    v6 = v5->f0x4_32;
    v7 = (v4 & 0xffffffffffffff00) | 1;
    if (v6 == 0) {
        return v7;
    }
    v8 = (void *)v5->f0x8_64;
    v9 = *(ptr_u *)&g_14ab83ec0;
    v10 = *(uint32_u *)v1;
    v11 = (uint64_t)v6 << 2;
    v12 = 0;
    for (;;) {
        v13 = *(uint32_u *)(v8 + v12);
        v14 = (v13 == 0 ? (uint64_t)v13 : (uint64_t)v9 + v13) + 16;
        if (*(uint32_u *)(*(uint64_u *)v14 + 12) == v10) break;
        v12 = v12 + 4;
        if (v11 == v12) {
            return v7;
        }
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a1);
    v7 = sub_1432ed630(*(uint64_u *)v14, a2, local_128);
    return v7;
}

float sub_141093050(void)
{
    float v1;

    v1 = *(float_u *)&g_147ed5698;
    return v1 * v1;
}
