#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140512b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140091d00.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/system/system_140512e20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/system/system_1452e6fc0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140512b00(struct s_140512b00_0 *a1, struct s_140512b00_1 *a2, struct s_140512b00_2 *a3, uint8_t a4)
{
    uint32_t v1, v3, v6, v20;
    uint64_t v2, v5, v7, v9, v12, v15, v16;
    struct s_144fe0120_1 *v4;
    uint8_t v8;
    void *v10, *v13, *v21;
    int32_t v11, v18;
    struct s_140512b00_34 *v14;
    struct s_140512b00_35 *v17;
    struct s_140512b00_36 *v19;
    uint8_t local_20f8[76];
    uint32_t local_20ac;
    uint32_t local_20a8;
    uint8_t local_20a4[12];
    uint8_t local_2098[16];
    uint128_t local_2088;
    uint8_t local_2070[40];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = a1->f0x300_32;
    *(uint8_t *)&local_20f8[71] = a4;
    if (v1 == 64) {
        return;
    }
    v2 = sub_144fa1860(a2->f0x9c_32);
    v3 = a3->f0x328_32;
    *(uint64_u *)&local_20a4[4] = v2;
    v4 = (struct s_144fe0120_1 *)sub_144f200a0(v3);
    local_2088 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_2088, local_2098);
    *(uint32_u *)local_20a4 = 8768;
    local_20a8 = 0;
    v5 = sub_144f1ff90(a2, a3->f0x2cc_32, a3->f0x480_8);
    v6 = a3->f0x2cc_32;
    v7 = sub_144f1ffd0(v6, a3->f0x480_8);
    if ((uint32_t)v7 == 20) {
        v8 = v5;
        v9 = v6;
    } else {
        v8 = *(uint8_t *)(sub_144f1ffe0(a2, (uint32_t)v7) + 256) & 8;
        v9 = __clobbered_rcx;
    }
    if (v8 != 0) {
        *(uint32_u *)&local_20f8[72] = (v9 & 0xffffffffffffff00) | 1;
        v10 = (void *)&g_1477b3754;
    } else {
        *(uint32_u *)&local_20f8[72] = 0;
        v10 = (void *)&g_1477b35e4;
    }
    v11 = (uint32_t)sub_1453e2820(*(uint64_u *)&g_14ab72e08, local_2098, *(uint32_u *)v10, local_2048, 1024, local_20a4, &local_20a8, 0);
    if (v11 < 1 || a1->f0x300_32 == 64) {
        return;
    }
    v12 = 1;
    do {
        v13 = (void *)(*(uint64_u *)(*(uint64_u *)(local_20f8 + (v12 << 3) + 168) - 32) & 0xfffffffffffffff0);
        if ((uint8_t)sub_1452e6fc0(a1, v13) == 0) {
            if ((uint8_t)sub_144e52850(*(uint32_u *)(v13 + 156)) == 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v13 + 32) + 612)) != 0) {
                    v14 = (struct s_140512b00_34 *)sub_1452e6fb0(v13, 0, 0);
                    if (v14 != NULL) {
                        v15 = sub_140512df0(v14->f0x20_64, v14->f0xfa_8);
                        if (v13 == a2 || (uint8_t)v15 == 0) goto L_b17;
                    } else if (v13 == a2) goto L_b17;
                    if (v4 != NULL) {
                        if ((uint8_t)sub_1452e3590(v4, v13) == 0) {
                            v16 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)sub_144fe0120(v13, v4, 1, v16, 1, 1) != 0) {
                                if ((uint8_t)sub_144fe0120(v13, a2, 1, v16, 1, 1) == 0) goto L_b17;
                            }
                        }
                    }
                    v17 = *(ptr_u *)&local_20a4[4];
                    local_20ac = 0;
                    sub_144f20000(local_2070, v17->f0x8_64, a3, v13, (uint8_t)*(uint32_u *)&local_20f8[72]);
                    if ((uint8_t)sub_140091d00(&local_20ac, local_2070, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_20f8[71]) == 0) {
                        v18 = a1->f0x300_32;
                        a1->f0x300_32 = v18 + 1;
                        v19 = *(ptr_u *)&g_14abb6918;
                        v20 = (uint32_t)(((uint64_t)v13 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                        v21 = (void *)a1 + (int64_t)v18 * 12;
                        *(uint32_u *)v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
                        *(uint32_u *)(v21 + 4) = local_20ac;
                        *(uint8_t *)(v21 + 8) = 1;
                    }
                }
            }
        }
    L_b17:
        if (v12 >= (uint32_t)v11) {
            return;
        }
        v12 = v12 + 1;
    } while (a1->f0x300_32 != 64);
    return;
}

int8_t sub_140512df0(struct s_140512df0_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if ((a2 & 0xfc) != 8) {
        v1 = a1->f0x5c_32;
        if ((uint8_t)sub_140512e20(v1) == 0) {
            return sub_1451bb770(v1);
        }
    }
    return 1;
}
