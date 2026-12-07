#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3cd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140962e10.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int32_t sub_144e3cd60(struct s_144e3cd60_0 *a1)
{
    uint8_t v1;
    struct s_144e3cd60_32 *v2;
    uint32_t v3, v4, v5;

    if (__builtin_expect(!!((a1->f0x37_8 & 1) != 0), 0)) {
        v1 = a1->f0x30_8 == 4;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = *(uint32_u *)&g_1490964ec;
        *(uint32_u *)&g_1490964ec = v5 + 1;
        *(uint32_u *)(g_1490964f0 + ((uint64_t)v5 << 2)) = v4;
        return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    }
    return sub_145090400(a1->f0xe8_32);
}
