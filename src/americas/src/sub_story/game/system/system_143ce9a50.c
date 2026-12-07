#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce9a50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_143ce9b00.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"

int32_t sub_143ce9a50(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    struct s_143ce9a50_32 *v2;
    uint32_t v3;
    uint8_t local_90[15];
    uint8_t local_81[89];

    if (a1 == 0) {
        return 0;
    }
    if (sub_140c5f790(a2) == 0) {
        return 0;
    }
    v1 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint32_u *)v1 = a2;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_143ce9b00;
    v2 = *(ptr_u *)&g_14a9ec5b0;
    *(ptr_u *)&local_81[73] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    v3 = (uint32_t)sub_144ef66d0(v2->f0x18_64, a1, (int64_t)(int32_t)(a3 | 0x200000), 0, 0, local_90);
    v4 = *(uint64_u *)&local_81[81];
    if (v4 != 0) {
        ((fn_t)v4)(v1);
    }
    return v3;
}
