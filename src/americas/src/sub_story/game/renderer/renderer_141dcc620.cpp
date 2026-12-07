#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1414406b0.h"
#include "americas/src/sub_story/game/network/network_14180ffa0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142989b40.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145aebca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8ed40.h"

void sub_141dcc620(uint64_t a1)
{
    uint64_t v1, v2, v5;
    struct s_143244910_0 *v3;
    struct class_146186f60 *v4;

    if ((uint32_t)a1 != 32) {
        if ((uint32_t)a1 != 2) {
            sub_1422082d0(a1); return;
        }
        if (*(uint32_u *)&g_14712b618 == 0) {
            *(uint32_u *)&g_14712b618 = (uint32_t)sub_144e4ba80();
        }
        v1 = sub_144e4ba80();
        sub_14180ffa0(((struct s_14075c920_0 *)(&g_14712b60c)), (uint32_t)v1);
        ((void (*)(FD_ANYARGS))sub_145c8ed40)(12);
        v2 = *(uint64_u *)&g_148018528;
        *(uint32_u *)&g_14a955174 = 0;
        sub_145a3dba0(((struct class_146187d60 *)(v2)));
        sub_145aebca0();
        v3 = (struct s_143244910_0 *)sub_144f97130(0x3000);
        if (v3 != NULL) {
            sub_143244910(v3);
        }
        *(ptr_u *)&g_14aae3818 = v3;
        sub_14298a380();
        sub_142208730();
        sub_142208740();
        *(uint8_t *)&g_147131d48 = 1;
        sub_1422082d0(2);
        v4 = (struct class_146186f60 *)sub_144f97130(48);
        if (v4 != NULL) {
            ((struct class_146187b70 *)((struct class_146187b70 *)v4))->ctor_18();
            v4->vt = ((struct class_146186f60_vtbl *)((void *)&g_146186f60));
        }
        *(ptr_u *)&g_147131c88 = v4;
        v5 = sub_14512a4d0(1);
        sub_140266f30((uint32_t)v5);
        sub_142208760(); return;
    }
    sub_1414406b0(0);
    a1 = (uint32_t)a1;
    sub_1422082d0(a1); return;
}
