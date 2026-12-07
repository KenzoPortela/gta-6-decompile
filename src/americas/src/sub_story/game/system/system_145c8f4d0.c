#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c8f4d0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"

void sub_145c8f4d0(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146159de0;
    *(ptr_u *)&g_14abce270 = (void *)&g_146187a90;
    *(v256_u *)&g_14abce278 = v1;
    *(uint64_u *)&g_14abce298 = 0x38d1b717;
    *(uint32_u *)&g_14abce2a0 = 0;
    *(ptr_u *)&g_14abce2a8 = (void *)&g_14abce29c;
    *(uint64_u *)&g_14abce2b0 = 0x100000000;
    *(uint16_u *)&g_14abce2b8 = 1;
    *(uint8_t *)&g_14abce2ba = 0;
    *(uint32_u *)&g_14abce2bc = 0;
    sub_144daa2b0(&g_14abce2c0);
    *(uint16_u *)&g_14abce2c8 = 0;
    *(uint32_u *)&g_14abce2cc = 0;
    *(uint64_u *)&g_14abce2d0 = 0x3f80000000000000;
    *(uint64_u *)((void *)&g_14abce2d0 + 8) = 0x3c8888893c888889;
    *(uint64_u *)&g_14abce2e0 = 0x3c8888893c888889;
    *(uint32_u *)&g_14abce2e8 = 0x3c888889;
    return;
}
