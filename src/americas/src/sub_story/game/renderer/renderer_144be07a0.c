#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144be07a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"

int32_t sub_144be07a0(struct s_144be07a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_145c32e00_0 *v2;
    struct s_140a410b0_1 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint8_t local_c8[136];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47580(v1, 0, 0) == 0) {
        return 0;
    }
    v2 = (struct s_145c32e00_0 *)sub_141aadbe0(*(uint64_u *)(sub_144da10f0(v1) + 1616));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140a410b0_1 *)sub_1413d7dc0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8), a2);
    if (v3 == NULL) {
        return 0;
    }
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[24] = 0x3f80000000000000;
    *(uint128_t *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[48] = 0x3f8000003f800000;
    *(uint64_u *)&local_c8[56] = 0x3f8000003f800000;
    *(uint128_t *)&local_c8[64] = 0;
    *(uint32_u *)&local_c8[80] = 0x1ffff;
    *(uint64_u *)&local_c8[84] = 0;
    *(uint16_u *)&local_c8[92] = 255;
    *(uint8_t *)&local_c8[94] = 0;
    *(uint64_u *)&local_c8[96] = 0x1ffff00000000;
    *(uint64_u *)&local_c8[104] = 0x1ffff;
    *(uint32_u *)&local_c8[112] = 0;
    *(uint64_u *)&local_c8[120] = 0x1ffff00000000;
    *(uint64_u *)&local_c8[128] = 0;
    sub_140a0ac80(local_c8);
    sub_140a410b0(local_c8, v3);
    sub_145c32e00(v2, a1, local_c8, (void *)v2 + 320, 0, 0);
    v4 = *(ptr_u *)&local_c8[8];
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_c8[8]);
    }
    *(uint64_u *)&local_c8[8] = 0;
    v5 = *(ptr_u *)local_c8;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, local_c8);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
