#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb78d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70270.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea1b00.h"

void sub_145eb78d0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 <= 3) {
        v1 = (uint64_t)a1 << 2;
        v2 = *(uint32_u *)(g_145fc6ef0 + v1);
        *(uint32_u *)&g_147676648 = *(uint32_u *)(g_14615a110 + v1);
        *(uint32_u *)&g_1468bd134 = v2;
    }
    return;
}
