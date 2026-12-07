#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142018820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1410749c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_142018820(void *a1, struct s_142018820_1 *a2, uint8_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_142018820_32 *v1;
    uint32_t v2, v8;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t v9, v10;
    void *v11;
    uint8_t local_50[80];

    v1 = (struct s_142018820_32 *)a2->f0x220_64;
    v2 = a5;
    v3 = *(uint128_t *)((void *)v1 + 128);
    v4 = *(uint128_t *)((void *)v1 + 144);
    *(uint128_u *)&local_50[60] = 0;
    *(uint32_u *)&local_50[76] = 0;
    v5 = v_fsub32x4(v4, v3);
    *(uint64_u *)local_50 = v3;
    *(uint32_u *)&local_50[8] = (uint32_t)(v3 >> 64);
    *(uint64_u *)&local_50[16] = v5;
    *(uint32_u *)&local_50[24] = (uint32_t)(v5 >> 64);
    v6 = *(uint128_t *)((void *)a2 + 560);
    *(uint64_u *)&local_50[32] = v6;
    *(uint32_u *)&local_50[40] = (uint32_t)(v6 >> 64);
    v7 = *(uint128_t *)((void *)a2 + 576);
    *(uint64_u *)&local_50[48] = v7;
    *(uint32_u *)&local_50[56] = (uint32_t)(v7 >> 64);
    *(uint32_u *)&local_50[12] = v1->f0x180_16;
    *(uint32_u *)&local_50[28] = v2;
    v8 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_50[44] = v8;
    if (a4 == 0) {
        VCALL(a1, 23)(a1, *(uint16_u *)&g_14958860a, local_50, 80);
        return;
    }
    if (__builtin_expect(!!(a3 != 2), 0)) {
        if (__builtin_expect(!!(a3 != 1), 1)) {
            VCALL(a1, 23)(a1, *(uint16_u *)&g_14958860a, local_50, 80);
            return;
        }
        v9 = 4;
    } else {
        v9 = 28;
    }
    v10 = a4 + v9;
    v11 = (void *)a6;
    *(uint64_u *)&local_50[60] = *(uint64_u *)(v10 + 16);
    if (v11 != NULL) {
        *(uint64_u *)v11 = v10;
    }
    VCALL(a1, 23)(a1, *(uint16_u *)&g_14958860a, local_50, 80);
    return;
}
