#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df580.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb80e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_145a9e7b0(void)
{
    sub_145a9e7f0(sub_144fac3c0(sub_144fc99c0(0, 0), 0x400000, 16));
    *(ptr_u *)&g_14764b400 = (void *)&g_1471bf908;
    return;
}

void sub_145a9e7f0(uint64_t a1)
{
    *(uint64_u *)&g_1471bf908 = a1;
    *(uint32_u *)&g_1471bf910 = 0x400000;
    *(uint8_t *)&g_1471bf914 = 0;
    return;
}
