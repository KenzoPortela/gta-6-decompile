#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b8f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/text/text_141bed850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b8f80(void)
{
    uint64_t v1;

    sub_1410c3490(&g_14800e080);
    v1 = *(uint64_u *)&g_14800e090;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14800e0a0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14800e090 = 0;
    return;
}
