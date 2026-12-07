#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413e1ed0.h"

void sub_1413e1e80(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14a922d1c;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            sub_1413e1ed0(*(uint64_u *)(g_14a922d20 + v3), 2);
            v3 = v3 + 8;
            if (v2 == v3) break;
        }
    }
    *(uint32_u *)&g_14a922d1c = 0;
    return;
}
