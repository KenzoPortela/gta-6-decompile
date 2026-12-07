#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/streaming/streaming_1409b1490.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f070.h"

void sub_14599c1f0(int32_t a1)
{
    sub_14599c200((uint32_t)a1); return;
}

void sub_14599c200(uint64_t a1)
{
    if (__builtin_expect(!!((int32_t)a1 < 0), 0)) {
        a1 = *(uint32_u *)&g_149e44cbc;
    }
    *(uint32_u *)&g_14a0206c8 = a1;
    *(uint32_u *)&g_14a0206cc = (uint32_t)sub_1409b1490(a1);
    return;
}
