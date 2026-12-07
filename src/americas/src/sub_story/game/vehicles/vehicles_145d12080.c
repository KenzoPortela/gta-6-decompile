#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d12080.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2cb0.h"
#include "americas/src/sub_story/game/scene/scene_142e06fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cfa0.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e42130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e42170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e421b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bb0e70.h"

void sub_145d12080(uint32_t a1)
{
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_28[32];

    if (a1 == 32) {
        *(uint32_u *)&g_14a01e7c0 = 0;
        *(uint32_u *)&g_14a01fe38 = 20;
        sub_141bf2af0(&g_14ab6a710, &g_147c73d48);
        sub_141bf2af0(&g_14ab6a750, &g_147c73d98);
        sub_141bf2af0(&g_14ab5e720, &g_147c73cd0);
        sub_141bf2af0(&g_14ab5e760, &g_147c73cf8);
        sub_141bf2af0(&g_14ab5dcb8, &g_147c73d20);
        sub_141bf2af0(&g_14ab5dcf8, &g_147c73d70);
        sub_141bf2af0(&g_14ab5e848, &g_147c73dc0);
        sub_141bf2af0(&g_14ab5e888, &g_147c73de8);
        *(ptr_u *)local_28 = local_49;
        *(ptr_u *)&local_28[8] = (void *)sub_142e42130;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_141bf2cb0(15, local_28, sub_140004380, sub_140004380);
        *(ptr_u *)local_48 = local_49;
        *(ptr_u *)&local_48[8] = (void *)sub_142e42170;
        *(ptr_u *)&local_48[16] = (void *)sub_140004380;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_141bf2cb0(6, local_48, sub_140004380, sub_140004380);
        sub_145bb0f30(&g_14a01e820, 31, 10);
    }
    return;
}
