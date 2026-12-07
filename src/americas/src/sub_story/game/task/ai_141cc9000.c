#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cc9000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

void sub_141cc9000(struct s_141cc9000_0 *a1)
{
    a1->f0x0_16 = 0;
    sub_145118560((void *)a1 + 16);
    a1->f0x50_64 = 0;
    *(uint128_t *)((void *)a1 + 96) = 0;
    a1->f0x70_64 = 0xffffffff00000000;
    a1->f0x78_64 = 0xbf800000bf800000;
    a1->f0x80_32 = 0xbf800000;
    if ((uint64_t)a1 != 0x14a94fef4) {
        a1->f0x84_64 = *(uint64_u *)&g_14a94ff78;
        a1->f0x8c_64 = *(uint64_u *)&g_14a94ff80;
    }
    if ((uint64_t)a1 != 0x14a94fee4) {
        a1->f0x94_64 = *(uint64_u *)&g_14a94ff78;
        a1->f0x9c_64 = *(uint64_u *)&g_14a94ff80;
    }
    a1->f0xa4_64 = 0xbf800000bf800000;
    return;
}
