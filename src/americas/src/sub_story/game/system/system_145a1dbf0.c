#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145a1dbf0.h"
#include "americas/src/sub_story/game/control/control_140d0bac0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"

void sub_145a1dbf0(void)
{
    uint8_t local_28[16];
    uint8_t local_18[16];

    *(uint64_u *)local_18 = 0;
    *(ptr_u *)&local_18[8] = (void *)sub_1443df0d0;
    sub_145a1dc40(local_18);
    *(uint64_u *)local_28 = 0;
    *(ptr_u *)&local_28[8] = (void *)sub_1443df0e0;
    sub_145a1dc30(local_28);
    return;
}

void sub_145a1dc30(void *a1)
{
    *(uint128_u *)&g_14a95c780 = *(uint128_u *)a1;
    return;
}

void sub_145a1dc40(void *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)&g_14a958730;
    *(uint32_u *)&g_14a958730 = v1 + 1;
    *(uint128_u *)(g_14a958740 + ((int64_t)v1 << 4)) = *(uint128_u *)a1;
    return;
}
