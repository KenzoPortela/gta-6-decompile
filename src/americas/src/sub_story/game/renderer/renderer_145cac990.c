#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac990.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1630.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a0cf70.h"
#include "americas/src/sub_story/game/renderer/renderer_145cacab0.h"

uint64_t sub_145cac990(void)
{
    uint64_t v1;

    sub_144e523e0(&g_14abc3ca8, 1);
    sub_144e523e0(&g_14ab4e7c0, 1);
    v1 = *(uint64_u *)&g_14abce390;
    *(uint32_u *)&g_14760e6d8 = 0x4047f1e7;
    *(ptr_u *)&g_14760e668 = (void *)sub_145cacab0;
    *(ptr_u *)&g_14760e678 = (void *)sub_145cacac0;
    *(ptr_u *)&g_14760e688 = (void *)sub_145a0d1a0;
    *(ptr_u *)&g_14760e680 = (void *)&g_14760e668;
    *(ptr_u *)&g_14760e6a8 = (void *)sub_145a0d260;
    *(ptr_u *)&g_14760e698 = (void *)sub_145a0d130;
    *(ptr_u *)&g_14760e6a0 = (void *)&g_14760e688;
    *(ptr_u *)&g_14760e6b8 = (void *)sub_145a0d320;
    *(ptr_u *)&g_14760e6c8 = (void *)sub_145a0d3e0;
    *(uint64_u *)&g_14760e670 = v1;
    *(ptr_u *)&g_14760e6c0 = (void *)&g_14760e6a8;
    *(ptr_u *)&g_14abce390 = (void *)&g_14760e6c8;
    *(ptr_u *)&g_14760e690 = (void *)&g_14760e678;
    *(ptr_u *)&g_14760e6b0 = (void *)&g_14760e698;
    *(ptr_u *)&g_14760e6d0 = (void *)&g_14760e6b8;
    *(uint64_u *)&g_1499a3290 = 0x7e50015b00000001;
    *(uint64_u *)((void *)&g_1499a3290 + 8) = 0x2291212a09c5f917;
    return (uint64_t)&g_14760e6a8;
}
