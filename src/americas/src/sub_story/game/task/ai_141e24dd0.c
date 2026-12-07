#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e24dd0.h"
#include "americas/src/sub_story/game/scene/scene_140633ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979bc0.h"
#include "americas/src/sub_story/game/peds/peds_140dc0b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141491040.h"
#include "americas/src/sub_story/game/task/ai_141fb66e0.h"
#include "americas/src/sub_story/game/task/ai_1429260c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_141e24dd0(void)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint8_t local_30[29];

    *(uint64_u *)&g_147665d60 = 0x4041800000;
    *(uint64_u *)((void *)&g_147665d60 + 8) = 0x400000020;
    *(uint32_u *)&g_147665d70 = 15;
    if (*(uint16_u *)&g_147665d8a > 31) {
        v1 = 64;
    } else {
        sub_141fb66e0(*(uint16_u *)&g_147665d88);
        v1 = *(uint32_u *)&g_147665d64;
    }
    *(uint16_u *)&g_147665d88 = 32;
    sub_14501f4a0(local_30, 50, v1, (uint16_t)v1, 1, 0, 0, 1, 1);
    *(uint8_t *)&local_30[14] = 2;
    *(uint64_u *)&local_30[16] = 0;
    *(uint32_u *)&local_30[24] = 8;
    *(uint8_t *)&local_30[28] = 0;
    *(uint64_u *)&g_147665d78 = sub_140979bc0(local_30);
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_147665d78;
        v4 = (void *)(*(uint64_u *)&g_147665d80 + v2);
        sub_1429260e0(v4, VCALL(v3, 7)(v3));
        v2 = v2 + 656;
    } while (v2 != 0x5200);
    *(uint32_u *)&g_147665d90 = 0x41800000;
    *(uint32_u *)&g_1476666b4 = 8;
    *(uint32_u *)&g_147665db4 = 2;
    *(uint32_u *)&g_147665dd8 = 2;
    *(uint32_u *)&g_147665dfc = 2;
    *(uint32_u *)&g_147665e20 = 2;
    *(uint32_u *)&g_147665e44 = 2;
    *(uint32_u *)&g_147665e68 = 2;
    *(uint32_u *)&g_147665e8c = 2;
    *(uint64_u *)&g_147665eb0 = 0x800000002;
    *(uint32_u *)&g_147665ed8 = 2;
    *(uint32_u *)&g_147665efc = 2;
    *(uint32_u *)&g_147665f20 = 2;
    *(uint32_u *)&g_147665f44 = 2;
    *(uint32_u *)&g_147665f68 = 2;
    *(uint32_u *)&g_147665f8c = 2;
    *(uint32_u *)&g_147665fb0 = 2;
    *(uint64_u *)&g_147665fd4 = 0x800000002;
    *(uint32_u *)&g_1476660fc = 8;
    *(uint32_u *)&g_147665ffc = 2;
    *(uint32_u *)&g_147666020 = 2;
    *(uint32_u *)&g_147666044 = 2;
    *(uint32_u *)&g_147666068 = 2;
    *(uint32_u *)&g_14766608c = 2;
    *(uint32_u *)&g_1476660b0 = 2;
    *(uint32_u *)&g_1476660d4 = 2;
    *(uint32_u *)&g_1476660f8 = 2;
    *(uint32_u *)&g_147666120 = 2;
    *(uint32_u *)&g_147666144 = 2;
    *(uint32_u *)&g_147666168 = 2;
    *(uint32_u *)&g_14766618c = 2;
    *(uint32_u *)&g_1476661b0 = 2;
    *(uint32_u *)&g_1476661d4 = 2;
    *(uint32_u *)&g_1476661f8 = 2;
    *(uint64_u *)&g_14766621c = 0x800000002;
    *(uint32_u *)&g_147666244 = 2;
    *(uint32_u *)&g_147666268 = 2;
    *(uint32_u *)&g_14766628c = 2;
    *(uint32_u *)&g_1476662b0 = 2;
    *(uint32_u *)&g_1476662d4 = 2;
    *(uint32_u *)&g_1476662f8 = 2;
    *(uint32_u *)&g_14766631c = 2;
    *(uint64_u *)&g_147666340 = 0x800000002;
    *(uint32_u *)&g_147666468 = 8;
    *(uint32_u *)&g_147666368 = 2;
    *(uint32_u *)&g_14766638c = 2;
    *(uint32_u *)&g_1476663b0 = 2;
    *(uint32_u *)&g_1476663d4 = 2;
    *(uint32_u *)&g_1476663f8 = 2;
    *(uint32_u *)&g_14766641c = 2;
    *(uint32_u *)&g_147666440 = 2;
    *(uint32_u *)&g_147666464 = 2;
    *(uint32_u *)&g_14766658c = 8;
    *(uint32_u *)&g_14766648c = 2;
    *(uint32_u *)&g_1476664b0 = 2;
    *(uint32_u *)&g_1476664d4 = 2;
    *(uint32_u *)&g_1476664f8 = 2;
    *(uint32_u *)&g_14766651c = 2;
    *(uint32_u *)&g_147666540 = 2;
    *(uint32_u *)&g_147666564 = 2;
    *(uint32_u *)&g_147666588 = 2;
    *(uint32_u *)&g_1476666b0 = 8;
    *(uint32_u *)&g_1476665b0 = 2;
    *(uint32_u *)&g_1476665d4 = 2;
    *(uint32_u *)&g_1476665f8 = 2;
    *(uint32_u *)&g_14766661c = 2;
    *(uint32_u *)&g_147666640 = 2;
    *(uint32_u *)&g_147666664 = 2;
    *(uint32_u *)&g_147666688 = 2;
    *(uint32_u *)&g_1476666ac = 2;
    return;
}
