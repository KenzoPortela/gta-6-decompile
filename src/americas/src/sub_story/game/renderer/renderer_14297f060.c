#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297f060.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/network/network_141deb400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14297f060(void)
{
    uint32_t v1, v4, v5;
    struct s_14297f060_32 *v2, *v3;
    uint8_t local_18[24];

    v1 = *(uint32_u *)&g_147bbcc5c;
    v2 = *(ptr_u *)&g_147bbcc60;
    v3 = v2;
    v4 = v1;
    while (v4 != 0) {
        *(uint64_u *)local_18 = 0x1ffff;
        *(uint128_u *)&local_18[8] = 0;
        if ((((uint128_t)v3->f0x10_64 ^ (uint128_t)*(uint64_u *)&local_18[16]) | (*(uint128_u *)v3 ^ *(uint128_u *)local_18)) != 0) {
            v5 = v4 - 1;
            v3->f0x0_32 = 0x1ffff;
            *(uint128_u *)((void *)v3 + 4) = 0;
            v3->f0x14_32 = 0;
            *(uint32_u *)&g_147bbcc5c = v5;
            v4 = v5;
        }
        v3 = (void *)v3 + 32;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147bbcc58 = 0;
    *(uint64_u *)&g_147bbcc60 = 0;
    return;
}
