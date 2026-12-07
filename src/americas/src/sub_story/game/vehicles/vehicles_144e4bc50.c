#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bcc0.h"

int32_t sub_144e4bc50(void)
{
    uint64_t v1;
    int32_t v2;

    v1 = sub_144e4bc80();
    v2 = (uint32_t)v1 - *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 16);
    return ~(v2 >> 31) & v2;
}

uint32_t sub_144e4bc80(void)
{
    struct s_144e4bc80_33 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v2 = sub_144e4bcc0(v1->f0x5c_32, v1->f0x58_32);
    v3 = sub_14003afa0((uint32_t)v2);
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    return v4 < (uint32_t)v3 ? v4 : (uint32_t)v3;
}
