#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441116d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/streaming/streaming_145849d80.h"

uint64_t sub_1441116d0(struct s_1441116f0_0 *a1)
{
    return sub_1441116f0(a1);
}

uint64_t sub_1441116e0(struct s_1441116e0_0 *a1)
{
    return sub_140157a00(a1->f0x9c_32);
}

uint64_t sub_1441116f0(struct s_1441116f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    if (__builtin_expect(!!(*(uint32_u *)(g_14abbf3c4 + v2) != 0), 0)) {
        return sub_145849d80(g_14abbf3b0 + v2, a1, v1);
    }
    return v2;
}
