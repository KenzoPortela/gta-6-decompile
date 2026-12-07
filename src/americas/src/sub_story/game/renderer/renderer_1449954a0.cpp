#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449954a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36290.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf93f0.h"

void sub_1449954a0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a01e4e8 = (void *)&g_1466bf8d0;
    sub_145bf93f0(((struct s_140003fc0_0 *)(&g_14a01e540)));
    v1 = *(uint64_u *)&g_14a01e548;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14a01e548 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a01e4e8))->dtor(); return;
}
