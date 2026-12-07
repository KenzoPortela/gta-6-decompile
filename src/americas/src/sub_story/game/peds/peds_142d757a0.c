#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d757a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d757a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149999bf4 = 0;
    v1 = *(uint64_u *)&g_149999bf8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149999c00)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149999bf0 = 8;
    *(uint64_u *)&g_149999bf8 = 0;
    return;
}
