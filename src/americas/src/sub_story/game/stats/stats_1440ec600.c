#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1440ec600.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"

void sub_1440ec600(struct s_1440ec700_0 *a1)
{
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    sub_1440ec650(&local_2c, &local_24, &local_28);
    sub_1440ec700(a1, local_2c, local_28, local_24); return;
}

void sub_1440ec650(void *a1, void *a2, void *a3)
{
    bool v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint8_t local_188[12];
    uint8_t local_149[89];
    uint8_t local_e1[89];
    uint8_t local_79[89];

    sub_145be9b20(local_188);
    v1 = (uint8_t)sub_14220ed00(3, local_188) != 0;
    v2 = v1 ? *(uint32_u *)local_188 : 0x48e94bc0;
    *(uint32_u *)a2 = v1 ? *(uint32_u *)&local_188[8] : 0x44010000;
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a1 = v1 ? *(uint32_u *)&local_188[4] : 0xb960812c;
    v3 = *(uint64_u *)&local_79[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_e1[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_e1 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_149[81];
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    return;
}

void sub_1440ec700(struct s_1440ec700_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t local_188[44];
    uint8_t local_149[89];
    uint8_t local_e1[89];
    uint8_t local_79[89];

    if (a1->f0x0_32 == a2 && a1->f0x4_32 == a3) {
        return;
    }
    if ((uint8_t)sub_140388490() == 0) {
        return;
    }
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    sub_145be9b20(local_188);
    *(uint32_u *)&local_188[4] = a2;
    *(uint32_u *)local_188 = a3;
    *(uint32_u *)&local_188[8] = a4;
    *(uint32_u *)&local_188[12] = 0;
    *(uint64_u *)&local_188[24] = 0x65101611;
    *(uint8_t *)&local_188[32] = a4 != 0;
    *(uint64_u *)&local_188[36] = 0x6f1db6bc00000000;
    sub_14220cc40(local_188);
    v1 = *(uint64_u *)&local_79[81];
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v2 = *(uint64_u *)&local_e1[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_e1 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_149[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    return;
}
