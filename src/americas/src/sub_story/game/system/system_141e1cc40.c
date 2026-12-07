#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1cc40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_14162b2a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/text/text_14554bd30.h"

void sub_141e1cc40(void)
{
    uint64_t v1;
    struct s_141e1cc40_32 *v2;
    void *v3;
    struct s_141e1cc40_34 *v4;
    uint64_t local_8;

    v1 = sub_144fc99c0(0, 0);
    v2 = *(ptr_u *)&g_1499fed18;
    v2->f0x90_64 = v1;
    v2->f0xa8_8 = v2->f0xa8_8 | 2;
    sub_144fd9dd0(&local_8, v1);
    v3 = (void *)(*(uint64_u *)&g_1499fed10 + 16);
    if (*(uint32_u *)v3 * 1392 <= 0x63ff9b) {
        sub_14554bd30(v3, 0xffff);
    }
    sub_144fd9d80(local_8);
    v4 = *(ptr_u *)&g_1499fed18;
    v4->f0x80_64 = 0x144fc21c0;
    v4->f0x98_64 = (uint64_t)&g_14678d1bb;
    v4->f0xa0_64 = (uint64_t)&g_14678d1bb;
    v4->f0xa8_8 = v4->f0xa8_8 | 1;
    return;
}
