#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1456de580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/system/system_1408b26e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e15a0.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/script/script_142aa2b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145211f80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1456de580(struct s_1456de580_0 *a1, struct s_1456de580_1 *a2)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v2, v4, v21, v22, v32, v33, v34, v35;
    bool v3;
    uint32_t v5, v23, v25, v27, v28, v29, v30, v31;
    uint8_t v6, v10;
    void *v7, *v11, *v12, *v17, *v19, *v20, *v26;
    v256_t v8, v9, v13, v18;
    int32_t v14;
    struct s_1413e15a0_0 *v15;
    struct s_1413e15a0_1 *v16;
    struct s_1456de580_34 *v24;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[136];
    uint8_t local_190[40];
    uint8_t local_154[20];
    uint8_t local_140[12];
    uint8_t local_130[56];
    uint128_t local_f8;
    uint8_t local_e8[80];

    sub_1408b26e0(a1);
    v1 = sub_1456de9d0(a1->f0x160_32, a1->f0x168_32);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    v3 = (uint32_t)v1 < 2;
    if ((uint32_t)v1 == 2) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint32_t)v1 != 3) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a1->f0x30_16 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_280 = 0;
    local_238 = (uint64_t)a2 + 136;
    local_220 = (uint64_t)a2 + 80;
    local_268 = (uint64_t)local_154;
    local_270 = (uint64_t)a2 + 196;
    local_230 = (uint64_t)local_190;
    local_260 = (uint64_t)a2 + 304;
    local_240 = (uint64_t)local_140;
    local_248 = (uint64_t)a2 + 216;
    local_250 = (uint64_t)local_130;
    local_258 = (uint64_t)a2 + 232;
    local_228 = (uint64_t)local_e8;
    local_278 = (uint64_t)&a2->f0x120_64;
    do {
        v4 = local_280 * 224;
        v5 = 0;
        v6 = 1;
        for (;;) {
            if ((uint8_t)sub_14060bd40(a1->f0x28_64 + v4, v5) == 0) {
                if ((v6 & 1) == 0) break;
                v5 = 1;
                v6 = 0;
            } else {
                v7 = (void *)local_220;
                *(uint64_u *)&local_218[64] = a2->f0x40_64;
                v8 = *(v256_u *)a2;
                *(v256_u *)&local_218[32] = *(v256_u *)((void *)a2 + 32);
                *(v256_u *)local_218 = v8;
                *(uint32_u *)&local_218[72] = a2->f0x48_32;
                v9 = *(v256_u *)v7;
                *(v256_u *)&local_218[96] = *(v256_u *)(v7 + 16);
                *(v256_u *)&local_218[80] = v9;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)&local_218[128] = a2->f0x80_8;
                    if (v10 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)&local_218[128] = a2->f0x80_8;
                }
                v11 = (void *)local_238;
                *(uint32_u *)&local_218[132] = a2->f0x84_32;
                v12 = (void *)local_230;
                v13 = *(v256_u *)v11;
                *(v256_u *)(v12 + 28) = *(v256_u *)(v11 + 28);
                *(v256_u *)v12 = v13;
                v14 = a2->f0xd4_32;
                *(uint32_u *)&local_154[16] = v14;
                if (v14 != 0) {
                    memcpy(local_268, local_270, (int64_t)v14 << 2);
                }
                v15 = (struct s_1413e15a0_0 *)local_240;
                v16 = (struct s_1413e15a0_1 *)local_248;
                *(uint64_u *)local_140 = 0;
                *(uint32_u *)&local_140[8] = 0;
                sub_1413e15a0(v15, v16);
                v17 = (void *)local_258;
                v18 = *(v256_u *)v17;
                v19 = (void *)local_250;
                *(v256_u *)(v19 + 24) = *(v256_u *)(v17 + 24);
                *(v256_u *)v19 = v18;
                if ((int8_t)a2->f0x12f_8 < 0) {
                    local_f8 = *(uint128_t *)local_278;
                } else {
                    sub_1401bd1f0(&local_f8, a2->f0x120_64, a2->f0x128_16);
                }
                memcpy(local_228, local_260, 157);
                v20 = (void *)(a1->f0x28_64 + v4);
                v21 = sub_142aa30d0(a1, v20);
                v22 = *(uint64_u *)&g_147bc80e8;
                *(uint32_u *)&local_e8[40] = v21;
                *(uint64_u *)&local_218[80] = v22;
                *(uint32_u *)&local_190[36] = 3;
                v23 = a1->f0x160_32;
                if (v23 != 0x1ffff) {
                    v24 = *(ptr_u *)&g_149eddc80;
                    v25 = v23 & 0x1ffff;
                    v26 = (void *)v24->f0x28_64;
                    v27 = *(uint32_u *)(v26 + ((uint64_t)v25 << 2));
                    if ((v23 ^ v27) > 0x1ffff) {
                        v28 = 0x1ffff;
                    } else {
                        v29 = v24->f0x30_32;
                        if ((v27 & v29) != v29 || v24->f0x0_64 == 0) {
                            v28 = 0x1ffff;
                        } else {
                            v30 = v24->f0x8_32;
                            v31 = (v25 * v30 / v30) & 0x1ffff;
                            v28 = (*(uint32_u *)(v26 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                        }
                    }
                } else {
                    v28 = 0x1ffff;
                }
                *(uint32_u *)&local_218[72] = v28;
                if (local_280 == a1->f0x1e4_32) {
                    *(uint64_u *)&local_e8[72] = a1->f0x1e8_64;
                }
                v32 = sub_141aa94c0(v20, local_218, v5);
                sub_1403c9020(&local_f8);
                if (*(uint16_u *)&local_140[10] != 0) {
                    v33 = *(uint64_u *)local_140;
                    if (v33 != 0) {
                        sub_144d9c130(v33);
                    }
                }
                if (((uint8_t)v32 & v6) == 0) {
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v32);
                    break;
                }
                v5 = 1;
                v6 = 0;
            }
        }
        v34 = a1->f0x30_16;
        v35 = local_280 + 1;
        local_280 = v35;
        rbp = 0;
    } while (v35 < v34);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_1456de9d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_1456de9d0_32 *v2;
    void *v5;

    if (a2 == -2) {
        v1 = 3;
    } else {
        if (a1 == 0x1ffff) {
            return 0;
        }
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(a1 & 0x1ffff) << 2));
        if ((v3 ^ a1) > 0x1ffff) {
            return 0;
        }
        v4 = v2->f0x30_32;
        if ((v3 & v4) != v4 || v2->f0x0_64 == 0) {
            v1 = 0;
        } else {
            v5 = (void *)sub_145211f80(a1);
            if (v5 != NULL) {
                return VCALL(v5, 6)(v5);
            }
            v1 = 0;
        }
    }
    return v1;
}
