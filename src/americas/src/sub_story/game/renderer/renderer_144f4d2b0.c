#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4d320.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"

void sub_144f4d2b0(struct s_144f4d2b0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    sub_144fab4b0(1);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 176);
    v3 = (*(uint32_u *)v2 & 0xffffbfff) | ((uint32_t)(*(uint64_u *)&g_14ab760c8 == v1) << 14);
    *(uint32_u *)v2 = v3;
    *(uint32_u *)v2 = (v3 & 0xfbffffff) | ((uint32_t)(uint8_t)sub_144f4d320(v1) << 26);
    sub_144da28d0(1); return;
}
