#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141de07d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8c10.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c40f70.h"

void sub_141de07d0(void *a1, void *a2, uint16_t a3)
{
    uint128_t xmm1;
    uint16_t v1;
    uint64_t v2, v5, v7, v8, v11;
    uint128_t v3, v4, v6;
    uint32_t v9, v10;
    uint32_t local_44;
    uint8_t local_40[17];

    sub_145767de0(a1);
    if (*(uint32_u *)&g_149df7b0c - 31 < 0xffffffe0) {
        __trap("bp");
    }
    v1 = *(uint16_u *)&g_149df8b18;
    v2 = a3;
    if ((uint32_t)(v1 + v2) >= 1024) {
        __trap("bp");
    }
    v3 = *(uint32_u *)&g_149df8b1a;
    v4 = v_eq32x4(xmm1, xmm1);
    v5 = ((uint64_t)v1 << 2) + (uint64_t)&g_149df7b1a;
    v6 = v_select8x16(v_eq16x8(v3, v4), u128(0x1000100010001, 0x1000100010001), v_sub16x8(v3, v4));
    *(uint32_u *)&g_149df8b1a = v6;
    *(uint16_u *)&g_149df8b18 = v1 + a3;
    *(uint32_u *)a1 = v6;
    v7 = 0;
    do {
        v8 = v5 + (v7 << 2);
        *(uint16_u *)(v8 - 2) = *(uint16_u *)(a2 + (v7 << 1));
        *(uint16_u *)v8 = (uint16_t)(v6 >> 16);
        v7 = v7 + 1;
    } while (v2 != v7);
    v9 = ((uint32_t)v6 << 16) | (uint16_t)(v6 >> 16);
    local_44 = v9;
    sub_145c40f70(local_40, &local_44);
    if (*(uint8_t *)&local_40[16] == 1) {
        v10 = *(uint32_u *)&local_40[12];
        v11 = (uint64_t)(v10 >> 4) * 208 + *(uint64_u *)local_40 + (uint64_t)(v10 & 0xf) * 12;
        *(uint32_u *)(v11 + 16) = v9;
        *(uint64_u *)(v11 + 20) = ((uint32_t)a3 << 16) | ((uint64_t)(uint16_t)(v6 >> 16) << 48) | v1;
    }
    return;
}
