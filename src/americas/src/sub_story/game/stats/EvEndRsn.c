#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/EvEndRsn.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_1414d8810.h"
#include "americas/src/sub_story/game/network/network_141921040.h"
#include "americas/src/sub_story/game/stats/stats_14194cf40.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/stats/stats_143dd8e50.h"
#include "americas/src/sub_story/game/stats/stats_143dd8e90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141d76fc0(void)
{
    uint64_t v1, v2;
    v256_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    uint8_t local_a98[48];
    uint8_t local_a68[80];
    uint8_t local_a18[1120];

    if (sub_141d774b0(0x87b92255) == 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)local_a98 + v1;
            *(uint32_u *)(v2 + 128) = 0;
            *(uint8_t *)(v2 + 132) = 0;
            *(uint128_u *)(v2 + 133) = 0;
            *(uint128_u *)(v2 + 148) = 0;
            *(uint8_t *)(v2 + 164) = 0;
            *(uint64_u *)(v2 + 165) = 0;
            *(uint64_u *)(v2 + 172) = 0;
            *(uint128_u *)(v2 + 184) = 0;
            *(uint32_u *)(v2 + 199) = 0;
            *(uint16_u *)(v2 + 203) = 1;
            v1 = v1 + 80;
        } while (v1 != 2560);
        sub_141d77420(local_a18, "ContentId", 9, 0, 0);
        sub_141d77420(local_a68, "EvVar", 4, 1, 0);
        v3 = *(v256_u *)local_a68;
        v4 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[112] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[80] = v3;
        *(v256_u *)&local_a18[128] = v4;
        sub_141d77420(local_a68, "EvType", 4, 0, 0);
        v5 = *(v256_u *)local_a68;
        v6 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[192] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[160] = v5;
        *(v256_u *)&local_a18[208] = v6;
        sub_141d77420(local_a68, "EvSubType", 4, 1, 0);
        v7 = *(v256_u *)local_a68;
        v8 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[272] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[240] = v7;
        *(v256_u *)&local_a18[288] = v8;
        sub_141d77420(local_a68, "PlaythroughId", 3, 0, 0);
        v9 = *(v256_u *)local_a68;
        v10 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[352] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[320] = v9;
        *(v256_u *)&local_a18[368] = v10;
        sub_141d77420(local_a68, "EvEndRsn", 4, 0, 0);
        v11 = *(v256_u *)local_a68;
        v12 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[432] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[400] = v11;
        *(v256_u *)&local_a18[448] = v12;
        sub_141d77420(local_a68, "EvEndRsn2", 4, 1, 0);
        v13 = *(v256_u *)local_a68;
        v14 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[512] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[480] = v13;
        *(v256_u *)&local_a18[528] = v14;
        sub_141d77420(local_a68, "Awards", 4, 1, 10);
        v15 = *(v256_u *)local_a68;
        v16 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[592] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[560] = v15;
        *(v256_u *)&local_a18[608] = v16;
        sub_141d77420(local_a68, "Team", 2, 1, 0);
        v17 = *(v256_u *)local_a68;
        v18 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[672] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[640] = v17;
        *(v256_u *)&local_a18[688] = v18;
        sub_141d77420(local_a68, "Score1", 2, 1, 0);
        v19 = *(v256_u *)local_a68;
        v20 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[752] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[720] = v19;
        *(v256_u *)&local_a18[768] = v20;
        sub_141d77420(local_a68, "Score2", 2, 1, 0);
        v21 = *(v256_u *)local_a68;
        v22 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[832] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[800] = v21;
        *(v256_u *)&local_a18[848] = v22;
        sub_141d77420(local_a68, "Rnk", 2, 1, 0);
        v23 = *(v256_u *)local_a68;
        v24 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[912] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[880] = v23;
        *(v256_u *)&local_a18[928] = v24;
        sub_141d77420(local_a68, "VehName", 4, 1, 0);
        v25 = *(v256_u *)local_a68;
        v26 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[992] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[960] = v25;
        *(v256_u *)&local_a18[1008] = v26;
        sub_141d77420(local_a68, "TxnId", 9, 1, 0);
        v27 = *(v256_u *)local_a68;
        v28 = *(v256_u *)&local_a68[48];
        *(v256_u *)&local_a18[1072] = *(v256_u *)&local_a68[32];
        *(v256_u *)&local_a18[1040] = v27;
        *(v256_u *)&local_a18[1088] = v28;
        sub_141d774e0(local_a18);
    }
    return;
}

struct s_141d77420_0 *sub_141d77420(struct s_141d77420_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint16_t a5)
{
    uint16_t v1;
    void *v2;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a5;
    local_20 = (uint64_t)&g_14678d1bb;
    v2 = (void *)a1 + 36;
    local_28 = a2;
    a1->f0x38_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    a1->f0x40_16 = v1;
    a1->f0x42_64 = 0;
    a1->f0x4a_8 = a3;
    a1->f0x4b_8 = 1;
    a1->f0x4c_8 = a4;
    sub_144dac8f0((void *)a1 + 4, &local_28, 32);
    sub_144dac8f0(v2, &local_20, 16);
    return a1;
}

void *sub_141d774b0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1498c0e60;
    if (v1 != 0) {
        v2 = (void *)&g_1498ada90;
        v3 = v1;
        do {
            if (*(uint32_u *)(v2 + 40) == a1) {
                return v2;
            }
            v2 = v2 + 56;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_141d774e0(struct s_143dd8e50_0 *a1)
{
    struct s_141d774e0_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v10, v11, v13, v14, v18, v19, v22, v23, v27;
    struct s_143dd8e50_1 *v6;
    uint32_t v7, v8, v9, v12, v24, v29;
    uint8_t v15, v21;
    v256_t v16, v17;
    void *v20;
    struct s_141d774e0_34 *v25;
    uint16_t v26, v28;
    uint64_t local_50;
    uint64_t local_48;

    if (a1 == NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1056, 0x71478a18, 3, 0x87b92255);
        sub_1457d1ec0(&g_146c31f30, 1, 1056, 0x1f11073a); return;
    }
    sub_140004b40(&g_1498c0e70);
    v1 = (struct s_141d774e0_32 *)sub_141d774b0(0x87b92255);
    if (v1 != NULL) {
        if (v1->f0x2c_32 != 14) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1065, 0x86684398, 3, 0x87b92255);
            v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
            v3 = 1;
            v4 = 1065;
            v5 = 0xcf74c57b;
            sub_1457d1ec0(v2, v3, v4, v5);
            sub_144d9dab0(&g_1498c0e70); return;
        }
        v6 = (struct s_143dd8e50_1 *)v1->f0x0_64;
        if ((uint8_t)sub_143dd8e50(a1, v6) == 0) {
            v7 = 0;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 80, (void *)v6 + 80) == 0) {
            v7 = 1;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 160, (void *)v6 + 160) == 0) {
            v7 = 2;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 240, (void *)v6 + 240) == 0) {
            v7 = 3;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 320, (void *)v6 + 320) == 0) {
            v7 = 4;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 400, (void *)v6 + 400) == 0) {
            v7 = 5;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 480, (void *)v6 + 480) == 0) {
            v7 = 6;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 560, (void *)v6 + 560) == 0) {
            v7 = 7;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 640, (void *)v6 + 640) == 0) {
            v7 = 8;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 720, (void *)v6 + 720) == 0) {
            v7 = 9;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 800, (void *)v6 + 800) == 0) {
            v7 = 10;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 880, (void *)v6 + 880) == 0) {
            v7 = 11;
        } else if ((uint8_t)sub_143dd8e50((void *)a1 + 960, (void *)v6 + 960) == 0) {
            v7 = 12;
        } else {
            if ((uint8_t)sub_143dd8e50((void *)a1 + 1040, (void *)v6 + 1040) != 0) goto L_b17;
            v7 = 13;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1069, 0xab7f642a, 51, 0x87b92255, v7);
        v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v3 = 1;
        v4 = 1069;
        v5 = 0xf7f3bc9f;
        sub_1457d1ec0(v2, v3, v4, v5);
        sub_144d9dab0(&g_1498c0e70); return;
    }
L_b17:
    v8 = *(uint32_u *)&g_1498c0e60;
    if (v8 > 7) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1073, 0xe732c39b, 3, 0x87b92255);
        v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v3 = 1;
        v4 = 1073;
        v5 = 0x3487a9a6;
        sub_1457d1ec0(v2, v3, v4, v5);
        sub_144d9dab0(&g_1498c0e70); return;
    }
    v9 = *(uint32_u *)&g_1498c0e64;
    if (v9 + 14 > 256) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 4, __noarg, 1074, 0x33e85e82, 3, 0x87b92255);
        v2 = (struct s_1457d1ec0_0 *)&g_146c31f30;
        v3 = 1;
        v4 = 1074;
        v5 = 0x558e4dec;
        sub_1457d1ec0(v2, v3, v4, v5);
        sub_144d9dab0(&g_1498c0e70); return;
    }
    v10 = (uint64_t)v8 * 56;
    v11 = v10 + (uint64_t)g_1498ada90;
    local_50 = v11;
    *(uint64_u *)(g_1498adab8 + v10) = 0xe87b92255;
    *(ptr_u *)v11 = (void *)g_1498adc50 + (uint64_t)v9 * 80;
    local_48 = (uint64_t)"EVENT_OVER";
    sub_144dac8f0((void *)&g_1498ada98 + v10, &local_48, 32);
    v12 = 0;
    v13 = 0;
    v14 = __clobbered_rcx;
    v15 = 1;
    do {
        v16 = *(v256_u *)a1;
        v17 = *(v256_u *)((void *)a1 + 48);
        v18 = (uint64_t)(*(uint32_u *)&g_1498c0e64 + (uint32_t)v13) * 80;
        v19 = v18 + (uint64_t)g_1498adc50;
        *(v256_u *)(g_1498adc70 + v18) = *(v256_u *)((void *)a1 + 32);
        *(v256_u *)(g_1498adc80 + v18) = v17;
        *(v256_u *)v19 = v16;
        v20 = (void *)g_1498adc74 + v18;
        if (*(uint8_t *)v20 == 0) {
            sub_141c12e50(v20, (void *)&g_1498adc54 + v18, 16);
            v14 = __clobbered_rcx;
        }
        v21 = *(uint8_t *)(g_1498adc9a + v18);
        if (v21 != 11) {
            v22 = (v14 & 0xffffffffffffff00) | v21;
        } else {
            v23 = v18 + (uint64_t)g_1498adc88;
            if (*(uint64_u *)v23 == 0) {
                v24 = *(uint32_u *)v19;
                v25 = (struct s_141d774e0_34 *)sub_141d774b0(v24);
                *(ptr_u *)v23 = v25;
                if (v25 == NULL) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f30, 1, __noarg, 1100, 0x29410f13, 51, 0x87b92255, v24);
                    v14 = __clobbered_rcx;
                    v15 = 0;
                    goto continue_b25;
                }
                v26 = v25->f0x30_16;
                *(uint16_u *)(g_1498adc98 + v18) = v26;
                if (v26 == 0) {
                    v27 = 0;
                    v14 = v24;
                } else {
                    v28 = *(uint16_u *)(g_1498adc90 + v18);
                    if (v28 < 2) {
                        v27 = v26;
                        v14 = v28;
                    } else {
                        v27 = v28 * (uint32_t)v26 + 2;
                        v14 = v27;
                    }
                }
                *(uint16_u *)(g_1498adc96 + v18) = v27;
                v15 = v15 & (v26 != 0);
                goto continue_b25;
            }
            v22 = (v14 & 0xffffffffffffff00) | 11;
        }
        v15 = (uint8_t)sub_143dd8e90(v22, *(uint16_u *)(g_1498adc90 + v18), *(uint16_u *)(g_1498adc92 + v18), g_1498adc96 + v18, g_1498adc98 + v18) == 0 ? 0 : (uint32_t)v15;
        v14 = __clobbered_rcx;
    continue_b25:
        *(uint16_u *)(g_1498adc94 + v18) = v12;
        v29 = *(uint16_u *)(g_1498adc96 + v18) + v12;
        v12 = v29;
        a1 = (void *)a1 + 80;
        v13 = v13 + 1;
    } while (v13 != 14);
    *(uint16_u *)(local_50 + 48) = (v15 & 1) != 0 ? v29 : 0;
    *(uint64_u *)&g_1498c0e60 = v_add32x4((uint128_t)*(uint64_u *)&g_1498c0e60, 0xe00000001);
    sub_144d9dab0(&g_1498c0e70); return;
}
