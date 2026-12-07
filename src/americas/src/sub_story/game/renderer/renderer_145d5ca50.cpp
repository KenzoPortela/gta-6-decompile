#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ca50.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/animation/animation_1407cc930.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfd9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140cfe140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141145050.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a380.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a950.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

void sub_145d5ca50(void)
{
    *(uint32_u *)&g_148fcfa2c = 1;
    *(uint128_t *)&g_148fcfa30 = 0;
    *(uint64_u *)&g_148fcfa40 = 0;
    ((struct class_1461e0340 *)((struct class_1461e0340 *)&g_148fcfa48))->ctor_2();
    *(uint64_u *)&g_148fcfa80 = 0;
    *(ptr_u *)&g_148fcfa48 = (void *)&g_1461e0360;
    *(uint64_u *)&g_148fcfaa8 = 0;
    *(uint128_u *)&g_148fcfa88 = 0;
    *(uint64_u *)&g_148fcfa98 = 0;
    *(uint128_t *)&g_148fcfac0 = 0;
    sub_1407cc710(&g_148fcfb58);
    sub_1407cc710(&g_148fcfb60);
    *(uint64_u *)&g_148fcfb78 = 0x800000000;
    *(uint32_u *)&g_148fcfb80 = 0x461c4000;
    *(uint128_t *)&g_148fcfb90 = 0;
    *(uint8_t *)&g_148fcfba0 = 1;
    *(uint32_u *)&g_148fcfba1 = 0;
    *(uint16_u *)&g_148fcfba5 = 1;
    *(uint64_u *)&g_148fcfaa0 = 0;
    *(uint64_u *)&g_148fcfad0 = 0;
    *(v256_u *)&g_148fcfae8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcfb08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcfb28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcfbb0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148fcfbd0 = v256(0, 0, 0, 0);
    return;
}
