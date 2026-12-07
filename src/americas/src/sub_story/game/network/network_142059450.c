#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142059450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d4fcb0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/system/system_140f23770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bbe00.h"
#include "americas/src/sub_story/game/network/network_141a46220.h"
#include "americas/src/sub_story/game/network/network_1437cd390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_142059450(struct class_14650a3d0 *a1)
{
    uint128_t v1, v4, v5, v6, v7, v8;
    uint8_t v2;
    struct s_1450bc1b0_1 *v3;
    uint64_t v9;
    uint8_t local_178[12];
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint8_t local_138[252];

    sub_140f23860(a1);
    if (*(uint8_t *)&g_148fe3c3c != 1) {
        return;
    }
    v1 = sub_140d4fcb0();
    sub_141a46ac0(local_138);
    v2 = *(uint8_t *)&g_148fe3c3f;
    *(uint8_t *)&local_138[19] = *(uint8_t *)&g_148fe3c3d ^ 1;
    *(uint8_t *)&local_138[6] = 1;
    *(uint32_u *)&local_138[248] = v1;
    if (v2 == 1) {
        *(uint8_t *)local_138 = 1;
        *(uint16_u *)&local_138[7] = 257;
        *(uint32_u *)&local_138[136] = v1;
    }
    v3 = (struct s_1450bc1b0_1 *)a1->f0x38_64;
    local_168 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_168, local_158);
    v4 = *(uint128_t *)((void *)v3 + 80);
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)&local_178[8] = 0;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    local_148 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    sub_1437cd390(local_158, &local_148, v1, local_178);
    a1->f0x70_32 = (uint32_t)sub_141a46bb0(a1->f0x38_64, local_178, local_138);
    if (*(uint16_u *)&local_178[10] != 0) {
        v9 = *(uint64_u *)local_178;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return;
}
