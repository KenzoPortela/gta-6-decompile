#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14235b820.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422601c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"

void sub_14235b820(struct s_14235b820_0 *a1)
{
    uint32_t v1, v2;
    struct s_14583ef00_0 *v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = a1->f0x40_32;
    *(ptr_u *)local_28 = (void *)&g_146316e20;
    *(uint32_u *)&local_28[8] = v1;
    *(uint32_u *)&local_28[12] = 0xffffffff;
    v2 = *(uint32_u *)(sub_14530dc70(a1->f0x30_64) + 128);
    sub_144ec8b40();
    v3 = (struct s_14583ef00_0 *)sub_1411407a0();
    local_2c = v2;
    sub_14583ef00(v3, local_28, &local_2c);
    a1->f0x44_32 = *(uint32_u *)&local_28[12];
    return;
}
