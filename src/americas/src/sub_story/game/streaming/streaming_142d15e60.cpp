#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142d15e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a950.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0ab10.h"

void sub_142d15e60(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_14a94ae40 = (void *)&g_1463a6930;
    sub_145c0ab10(((struct s_140003fc0_0 *)(&g_14a94b798)));
    v1 = *(uint64_u *)&g_14a94b7a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a94b798 = 0;
    *(uint64_u *)&g_14a94b7a0 = 0;
    sub_145c0a8c0(((struct s_1405a6a00_1 *)(&g_14a94b730)));
    sub_145c0a950(((struct s_140003fc0_0 *)(&g_14a94b720)));
    v2 = *(uint64_u *)&g_14a94b728;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14a94b728 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a94ae40))->dtor(); return;
}
