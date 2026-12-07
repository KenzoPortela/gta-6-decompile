#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db7310.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6bf0.h"
#include "americas/src/sub_story/game/network/network_140d5fcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"

void sub_141db7310(void *a1, void *a2)
{
    v256_t v1;
    uint32_t v2, v3;
    uint8_t local_38[32];

    if (*(uint32_u *)&g_14a922e74 != 0) {
        sub_142b2b1d0();
    }
    v1 = *(v256_u *)a2;
    *(v256_u *)local_38 = v1;
    *(uint32_u *)&g_14a922e70 = *(uint32_u *)a1;
    *(v256_u *)&g_14a922e30 = v1;
    *(v256_u *)&g_14a922e80 = *(v256_u *)a2;
    if ((*(uint8_t *)a1 & 1) != 0) {
        sub_142b2c920();
        v2 = 2;
    } else {
        *(uint32_u *)&g_14a922da0 = 0xffffffff;
        v2 = 1;
    }
    v3 = *(uint32_u *)&g_14a943768;
    *(uint32_u *)&g_14a922e74 = v2;
    *(uint64_u *)&g_14a922ea8 = 0xffffffff;
    *(uint32_u *)&g_14a922ea0 = v3;
    return;
}
