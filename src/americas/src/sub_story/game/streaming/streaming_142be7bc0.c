#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142be7bc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c2299c = 0;
    v1 = *(uint64_u *)&g_147c229a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c22998 = 0;
    *(uint64_u *)&g_147c229a0 = 0;
    return;
}
