#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b06a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14101c9e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c54610.h"
#include "americas/src/sub_story/game/vfx/vfx_141c547d0.h"
#include "americas/src/sub_story/game/network/network_145937d20.h"
#include "americas/src/sub_story/game/renderer/LocalExposure.h"

void sub_145b06a90(void)
{
    sub_145b06aa0(); return;
}

void sub_145b06aa0(void)
{
    *(uint64_u *)&g_147b95ad0 = sub_141adcc20("postfx_aces", 0);
    sub_145b06ad0(); return;
}

void sub_145b06ad0(void)
{
    uint64_t v1, v2, v3, v7;
    uint8_t v4, v5, v6;

    v1 = *(uint64_u *)&g_147b95ad0;
    if (v1 != 0) {
        v2 = sub_145a58a70(&g_147b95ad8, v1);
        v3 = sub_141c547d0(&g_147b95ad8, 0x5fbf69d, 1);
        v4 = (uint8_t)sub_141c547d0(&g_147b95ad8, 0xfa2e90f1, 0) & (uint8_t)v3;
        v5 = (uint8_t)sub_145937d20(&g_147b95ad8, 0x970b3b01, 1) & v4;
        v6 = (uint8_t)sub_1415063e0(&g_147b95ad8, 0x8af09953, 1) & v5 & (uint8_t)v2;
        v7 = sub_141c54610(&g_147b95ad8, 0xed585ec5, 1);
        *(uint8_t *)&g_147b95b48 = (uint8_t)sub_145a58a50(&g_147b95ad8) & (uint8_t)v7 & v6;
    }
    return;
}
