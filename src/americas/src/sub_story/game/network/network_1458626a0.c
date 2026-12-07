#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458626a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1458626a0(int32_t a1, uint32_t a2)
{
    int32_t v1;
    void *v2;

    v1 = *(uint32_u *)&g_1475a0760;
    v2 = (void *)g_1475a01c0 + (int64_t)v1 * 144;
    *(uint32_u *)&g_1475a0760 = v1 + 1;
    sub_145862700(v2, sub_144ddb100((uint32_t)a1));
    sub_141b37510(a2, v2, 1); return;
}

void sub_145862700(struct s_145862700_0 *a1, uint64_t a2)
{
    a1->f0x8_64 = a2;
    return;
}
