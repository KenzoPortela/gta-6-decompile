#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b210.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e93b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcf00.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a080.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebe670.h"

void sub_14290b210(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_147b9846c == 0) {
        *(uint32_u *)&g_147b9846c = (uint32_t)sub_1456dcf00();
    }
    v1 = sub_1407e93f0();
    *(uint32_u *)&g_147b98470 = v1;
    sub_14575a080((uint32_t)v1);
    if (*(uint64_u *)&g_1498cc0e0 == 0) {
        sub_145ebe670(); return;
    }
    return;
}
