#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183e0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"

void sub_1415183a0(uint32_t a1)
{
    uint64_t v1;

    *(uint64_u *)&g_14aad3d08 = sub_141ade3c0();
    if (a1 <= 15) {
        v1 = (uint64_t)a1 << 7;
        if (*(uint32_u *)(g_14aa53018 + v1) != 0) {
            sub_1415183e0(g_14aa53008 + v1); return;
        }
    }
    return;
}
