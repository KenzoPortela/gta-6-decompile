#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145014330.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/streaming/streaming_140193ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_140194110.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"

uint64_t sub_145014330(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_78[40];

    *(uint64_u *)local_78 = 0;
    *(uint8_t *)local_78 = a2 ^ 1;
    *(uint8_t *)&local_78[1] = a2;
    *(uint64_u *)&local_78[32] = a1;
    if ((uint8_t)sub_145014370(local_78) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&local_78[8];
    }
    return v1;
}

int8_t sub_145014370(struct s_145014370_0 *a1)
{
    uint32_t v1;
    struct s_145014370_32 *v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t v6;

    v1 = a1->f0x1_8 + (uint32_t)a1->f0x0_8;
    if (*(uint32_u *)&g_149c3e0b4 + v1 >= *(uint32_u *)&g_149c3e0b8) {
        sub_140194110(0);
    }
    v2 = (struct s_145014370_32 *)sub_144f8eca0();
    v3 = (void *)v2->f0x10_64;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 616);
    if (v4 != (uint64_t)sub_1450143f0) {
        v5 = ((fn_t)v4)(v3, v2, a1);
    } else {
        v5 = sub_1450143f0(v3, v2, a1);
    }
    if ((uint8_t)v5 == 0) {
        v6 = 0;
    } else {
        *(uint32_u *)&g_149c3e0b4 = *(uint32_u *)&g_149c3e0b4 + v1;
        v6 = 1;
    }
    return v6;
}

int32_t sub_1450143f0(void *a1, void *a2, struct s_14014c640_1 *a3)
{
    sub_144f8ec40();
    return sub_14014c640(a2 + 56, a3);
}
