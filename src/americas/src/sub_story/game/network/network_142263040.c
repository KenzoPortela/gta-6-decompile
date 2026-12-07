#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142263040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_140d5caf0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/network/network_141dee6c0.h"
#include "americas/src/sub_story/game/network/network_142262e50.h"
#include "americas/src/sub_story/game/animation/animation_1423d9ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14599a510.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"

void sub_142263040(struct s_142263040_0 *a1)
{
    uint8_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        return;
    }
    v1 = a1->f0x58_8;
    if (v1 == 5) {
        sub_142262e50(a1); return;
    }
    if (v1 == 3) {
        sub_1422630b0(a1); return;
    }
    return;
}

void sub_1422630b0(struct s_1422630b0_0 *a1)
{
    uint32_t v1, v5;
    struct s_141dee6c0_0 *v2;
    void *v3;
    uint64_t v4, v8;
    uint8_t v6;
    bool v7;
    uint32_t local_12c;
    uint8_t local_128[256];

    if (__builtin_expect(!!((~a1->f0x54_32 & 0x3fffff) == 0), 0)) {
        v1 = a1->f0x50_32;
        v2 = *(ptr_u *)&g_148fdce30;
        if ((~v1 & 0x3fffff) != 0) {
            sub_1423d9ee0(v2, v1);
            a1->f0x50_32 = 0x3fffff;
        }
        v3 = (void *)a1 + 52;
        v4 = sub_1459a9de0(v3);
        sub_1414e7eb0(local_128, 256, sub_140f83c30(v3), v4, 0, &g_14678d1bb);
        sub_14599a510(v2, &local_12c);
        v5 = local_12c;
        a1->f0x54_32 = v5;
        if (__builtin_expect(!!((~v5 & 0x3fffff) != 0), 0)) {
            a1->f0x58_8 = 4;
            return;
        }
        v6 = a1->f0x4f_8;
        v7 = v6 < 0;
        if ((v7 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)a1->f0x48_16) != 0) {
            v8 = a1->f0x40_64;
            ((void (*)(FD_ANYARGS))sub_14599a510)(v2, &local_12c, v7 ? (uint64_t)&a1->f0x40_64 : (v8 != 0 ? v8 : (uint64_t)&g_14678d1bb));
            a1->f0x50_32 = local_12c;
        }
    }
    sub_1406b9940((void *)a1 + 52);
    a1->f0x58_8 = 0;
    return;
}
