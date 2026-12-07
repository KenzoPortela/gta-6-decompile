#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141aa6e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa6e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141aa6e20(struct s_141aa6e20_0 *a1)
{
    struct s_1414c0ba0_0 *v1;
    uint32_t v2, v3;
    uint8_t local_20[16];

    if (a1->f0x110_64 == 0) {
        v1 = (struct s_1414c0ba0_0 *)sub_144f97130(40);
        sub_141aa6e80(v1);
        a1->f0x110_64 = (uint64_t)v1;
        v2 = a1->f0x58_32;
        v3 = a1->f0x5c_32;
        *(uint32_u *)local_20 = 0x1ffff;
        *(uint32_u *)&local_20[4] = v2;
        *(uint32_u *)&local_20[8] = 2;
        *(uint32_u *)&local_20[12] = v3;
        sub_1414c0980(v1, local_20);
    }
    return;
}
