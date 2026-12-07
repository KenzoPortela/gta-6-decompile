#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a7450.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46ba0.h"
#include "americas/src/sub_story/game/task/ai_142d08d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1438a7450(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a951bc8 = (void *)&g_146518fe0;
    *(uint32_u *)&g_14a951c7c = 0;
    v1 = *(uint64_u *)&g_14a951c80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a951c78 = 0;
    *(uint64_u *)&g_14a951c80 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a951bc8))->dtor(); return;
}
