#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/system/system_1409d8e70.h"
#include "americas/src/sub_story/game/peds/peds_14143ab10.h"
#include "americas/src/sub_story/game/audio/audio_141f8b530.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/frontend/frontend_14331d520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_1454f5080.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_14572f580.h"

void sub_1410d6220(struct s_1410d6220_0 *a1, int32_t a2)
{
    struct s_1410d6220_32 *v1;
    int32_t v2, v11, v12, v17;
    uint64_t v3, v5, v8, v9, v14, v16, v18, v19;
    int64_t v4, v6;
    struct s_1410d6220_33 *v7;
    struct s_1410d6220_34 *v10;
    uint32_t v13, v15;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_1410d6590();
    sub_145732790();
    if (a2 != 496295564) {
        if (a2 > 309180551) {
            if (a2 != 309180552 && a2 != 353001570 && a2 != 1466921748) {
                a1->f0x7d_8 = 1;
                return;
            }
        } else if (a2 != -1798845428 && a2 != 190635550) {
            a1->f0x7d_8 = 1;
            return;
        }
    }
    a1->f0x7d_8 = 0;
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_68[20] = v2;
    *(uint32_u *)&local_68[16] = 35;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        v6 = v4 - 1;
        if (v4 < 2) {
            v7 = (void *)v1 + 96;
            break;
        }
        v8 = v1->f0x8_64;
        v9 = v5 - 192;
        if (*(uint32_u *)(v8 + v5 - 48) == 35) {
            v7 = (struct s_1410d6220_33 *)(v8 + v9);
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(local_68);
    for (;;) {
        if (v7->f0x94_32 == -1) break;
        sub_1457327a0(a1, v7);
        v10 = *(ptr_u *)&g_14abcd238;
        v11 = v7->f0x94_32;
        v12 = v10->f0x4_32;
        if (v11 < 0) {
            v13 = 0;
        } else {
            v13 = v11 < v12 ? v11 : v12;
        }
        v14 = v13;
        v15 = v13 + 1;
        v16 = (v14 << 6) + (v14 << 7);
        for (;;) {
            v17 = v15 - 1;
            if (v17 < 1) {
                v7 = (void *)v10 + 96;
                break;
            }
            v18 = v10->f0x8_64;
            v19 = v16 - 192;
            if (*(uint32_u *)(v18 + v16 - 48) == v7->f0x90_32) {
                v7 = (struct s_1410d6220_33 *)(v18 + v19);
                break;
            }
            v15 = v17;
            v16 = v19;
        }
        sub_1410d6400();
    }
    sub_1410d6590();
    sub_1410d65b0(a1, (uint32_t)a2);
    sub_1457327c0(a1); return;
}

void sub_1410d6400(void)
{
    sub_1454f5080(); return;
}

uint64_t sub_1410d6410(void)
{
    uint64_t v1, v2;
    uint64_t local_10;

    v1 = sub_1454f50f0(&g_1471bfec0);
    if ((uint8_t)v1 != 0) {
        v2 = *(uint64_u *)&g_1471bfee0;
        if (v2 != 0) {
            ((fn_t)v2)();
        }
        QueryPerformanceCounter(&local_10);
        *(uint64_u *)&g_1471bfee8 = local_10;
        v1 = sub_144d9dab0(&g_1471bfec0);
    }
    return v1;
}

void sub_1410d6460(void)
{
    uint64_t v1;
    struct s_1410d6460_35 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 288;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    sub_14220a040(3);
    sub_1409d8e70();
    if (*(uint8_t *)&g_1474f6b04 == 0) {
        sub_141f8b530();
    }
    sub_14143ab10();
    v2 = *(ptr_u *)&g_14999abd8;
    if (v2 != NULL) {
        if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0xbaab6434) == 0) {
            if ((uint8_t)sub_14006e5d0(v2->f0x20_64, v2->f0x28_16, 0x8d41e8ea) == 0) {
                *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
                return;
            }
        }
        sub_142218410();
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    return;
}

uint64_t sub_1410d6520(void)
{
    struct s_1410d6520_34 *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((v1->f0x12d8_8 & 1) != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 288;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        sub_14143ab10();
        ((__regs_t (*)(FD_ANYARGS))sub_14220a040)(2,   &v1);
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    }
    return (uint64_t)v1;
}

uint64_t sub_1410d6590(void)
{
    return sub_1410d6410();
}

void sub_1410d65b0(void *a1, uint32_t a2)
{
    sub_14331d520(a1 + 128, a1, a2); return;
}
