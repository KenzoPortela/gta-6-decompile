#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249e1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9000.h"

void sub_14249e1a0(void)
{
    uint64_t v1;
    uint16_t v2;

    if (*(uint16_u *)&g_147612caa != 0) {
        v1 = *(uint64_u *)&g_147612ca0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_147612c92;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145bb9000(*(uint64_u *)&g_147612c88, v2); return;
    }
    return;
}
