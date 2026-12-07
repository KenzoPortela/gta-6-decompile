#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bfbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/control/control_1423bf440.h"
#include "americas/src/sub_story/game/control/control_1423bfcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a812b0.h"
#include "americas/src/sub_story/game/control/control_142a81be0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"

void sub_1423bfbe0(struct s_1423bfbe0_0 *a1)
{
    if (*(uint32_u *)&g_14a94378c == a1->f0x1120_32) {
        sub_1423bfc00(a1); return;
    }
    return;
}

void sub_1423bfc00(struct s_1423bfc00_0 *a1)
{
    struct s_142a812b0_0 *v1;
    uint64_t v2;
    uint32_t local_ac;
    uint8_t local_a8[12];
    uint8_t local_98[16];
    uint8_t local_88[15];
    uint8_t local_79[89];

    sub_144ec8b40();
    v1 = (struct s_142a812b0_0 *)sub_1411407a0();
    *(ptr_u *)local_98 = (void *)&g_146316e20;
    *(uint64_u *)&local_98[8] = 0xffffffff61850c79;
    local_ac = 0xde80e4da;
    sub_14583ef00(v1, local_98, &local_ac);
    a1->f0x4_32 = *(uint32_u *)&local_98[12];
    *(ptr_u *)local_a8 = (void *)&g_1461cbdd0;
    *(uint32_u *)&local_a8[8] = 0xde80e4da;
    sub_142a81be0(v1, local_a8);
    *(ptr_u *)&local_79[65] = (void *)sub_1423bfcd0;
    *(ptr_u *)&local_79[73] = (void *)sub_140004380;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    sub_142a812b0(v1, local_88);
    v2 = *(uint64_u *)&local_79[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    return;
}
