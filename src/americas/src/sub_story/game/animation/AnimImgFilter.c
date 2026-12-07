#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/AnimImgFilter.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

int32_t sub_141d5c4e0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v3, v4, v6;
    struct s_141d5c4e0_32 *v5;
    uint8_t local_58[54];
    uint8_t local_22[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_58[32] = 0xdec0ded6dbcfc1dc;
    *(uint64_u *)&local_58[40] = 0xc9dfddd9dfc59a8e;
    *(uint64_u *)&local_58[45] = 0xc08dc892cfc9dfdd;
    *(uint8_t *)&local_58[53] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_58 + v2;
        *(uint8_t *)(v3 + 54) = (uint8_t)(v2 - 84) ^ *(uint8_t *)(v3 + 32);
        v2 = v2 + 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_22);
    if (*(uint8_t *)&local_58[53] == 1) {
        v4 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_58 + v4 + 75) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    *(uint64_u *)&g_147b98760 = sub_141adcc20("AnimImgFilter", 0);
    sub_140704900(sub_140643cd0());
    v5 = *(ptr_u *)&g_147b98760;
    *(uint8_t *)&g_146941b9e = (uint8_t)sub_144f28cd0(v5->f0xc80_64, v5->f0xcf8_16, 0x785e039c);
    *(uint16_u *)&g_147b9875a = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xa72162c, 3, 156);
    *(uint16_u *)&g_147b9875c = (uint16_t)sub_1408e8930(0x31508b23, 0);
    *(uint16_u *)&g_147b98750 = (uint16_t)sub_1408e8930(0xea2c7fd4, 0);
    *(uint16_u *)&g_147b98752 = (uint16_t)sub_1408e8930(0xf149646c, 0);
    *(uint16_u *)&g_147b98754 = (uint16_t)sub_1408e8930(0xb6f5e0da, 0);
    *(uint16_u *)&g_147b98756 = (uint16_t)sub_1408e8930(0x644955d7, 0);
    v6 = sub_1408e8930(0xf3f42823, 0);
    *(uint16_u *)&g_147b98758 = v6;
    return v6;
}
