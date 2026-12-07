#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144059620.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

void sub_144059620(void)
{
    uint64_t v1, v2;

    v1 = sub_145779ed0(*(uint32_u *)&g_1487586ac);
    *(uint64_u *)&g_1487586b0 = v1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint64_u *)&g_1487586b0 = *(uint64_u *)&g_14a958670;
    }
    v2 = sub_145779ed0(*(uint32_u *)&g_1487586a8);
    *(uint64_u *)&g_1487586b8 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint64_u *)&g_1487586b8 = *(uint64_u *)&g_149f361d0;
    }
    return;
}
