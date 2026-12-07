#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142912d20.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140c384a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"

void sub_142912d20(struct s_140004430_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v8;
    int64_t v3;
    float v4, v5;
    uint16_t v7;
    uint8_t local_1e0[72];
    uint8_t local_190[368];

    if (*(uint16_u *)&g_147659a7c != 0) {
        v1 = *(uint32_u *)&g_149162c94;
        v2 = *(uint64_u *)&g_149162c40;
        *(uint64_u *)&local_1e0[32] = 0x1424b793e;
        *(uint32_u *)&local_1e0[52] = 0x383851ec;
        *(uint32_u *)&local_1e0[20] = 1;
        v3 = *(uint32_u *)&g_149162c5c;
        *(uint32_u *)&local_1e0[44] = v1;
        *(uint32_u *)&local_1e0[40] = *(uint32_u *)&g_149162c7c;
        v4 = (float)v3;
        v5 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_149162c68;
        *(float_u *)local_1e0 = v4;
        v6 = *(uint8_t *)&g_149162ca5;
        *(float_u *)&local_1e0[4] = v5;
        *(uint32_u *)&local_1e0[8] = 0x40733333;
        *(uint64_u *)&local_1e0[12] = v2;
        *(float_u *)&local_1e0[24] = v4;
        *(uint32_u *)&local_1e0[28] = *(uint32_u *)&g_149162c48;
        *(uint32_u *)&local_1e0[48] = v6;
        *(uint32_u *)&local_1e0[60] = (uint32_t)sub_1401201a0();
        *(uint32_u *)&local_1e0[64] = (uint32_t)sub_140120120();
        *(uint32_u *)&local_1e0[68] = (uint32_t)sub_1401201b0();
        *(uint128_u *)&local_190[80] = 0;
        *(uint64_u *)&local_190[96] = 0;
        *(uint32_u *)&local_190[144] = 0;
        *(v256_u *)&local_190[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_190[228] = v256(0, 0, 0, 0);
        *(v256_u *)&local_190[196] = v256(0, 0, 0, 0);
        *(v256_u *)&local_190[244] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_190[332] = 0x3ca3d70a00000000;
        *(uint64_u *)&local_190[340] = 0xc08000003e4ccccd;
        *(uint64_u *)&local_190[348] = 0x3e19999ac0000000;
        *(uint32_u *)&local_190[356] = 0x40000000;
        *(uint32_u *)&local_190[364] = 0x3e800000;
        sub_140c384a0(local_190, 2, local_1e0);
        v7 = *(uint16_u *)&g_147659a7c;
        if (v7 != 0) {
            v8 = (uint32_t)v7 >> 2;
            sub_144d9dcb0(a1, v7, sub_144e51990(a1, v7, local_190, 376, 376, 0));
            *(uint16_u *)((void *)a1 + (v8 << 1) + 0x6200) = 0;
        }
    }
    return;
}
