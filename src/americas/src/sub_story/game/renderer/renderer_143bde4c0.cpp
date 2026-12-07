#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bde4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcd800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05f60.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a950.h"

void sub_143bde4c0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1492a7f80 = (void *)&g_146535400;
    sub_145c05f60(((struct s_140003fc0_0 *)(&g_1492a7fa8)));
    v1 = *(uint64_u *)&g_1492a7fb0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492a7fb0 = 0;
    sub_145c0a950(((struct s_140003fc0_0 *)(&g_1492a7f90)));
    v2 = *(uint64_u *)&g_1492a7f98;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492a7f98 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492a7f80))->dtor(); return;
}
