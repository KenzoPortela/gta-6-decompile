#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fb580.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794e90.h"
#include "americas/src/sub_story/game/network/network_141df78c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142617e10.h"

void sub_1416fb580(uint32_t a1)
{
    sub_1416fb590(a1); return;
}

void sub_1416fb590(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12, v13, v15, v16, v17, v18, v20, v21, v24, v26, v27, v28, v29;
    uint64_t v3, v7, v9;
    void *v5, *v11, *v14, *v22, *v25;
    uint128_t v19, v23;
    uint32_t local_44;
    uint8_t local_40[17];
    uint32_t local_24;

    local_44 = a1;
    if (*(uint32_u *)g_149165ad0 == a1) {
        v1 = 0;
    } else if (*(uint32_u *)&g_149165ad4 == a1) {
        v1 = 1;
    } else if (*(uint32_u *)&g_149165ad8 == a1) {
        v1 = 2;
    } else if (*(uint32_u *)&g_149165adc == a1) {
        v1 = 3;
    } else if (*(uint32_u *)&g_149165ae0 == a1) {
        v1 = 4;
    } else if (*(uint32_u *)&g_149165ae4 == a1) {
        v1 = 5;
    } else if (*(uint32_u *)&g_149165ae8 == a1) {
        v1 = 6;
    } else if (*(uint32_u *)&g_149165aec == a1) {
        v1 = 7;
    } else if (*(uint32_u *)&g_149165af0 == a1) {
        v1 = 8;
    } else {
        if (*(uint32_u *)&g_149165af4 != a1) {
            return;
        }
        v1 = 9;
    }
    *(uint32_u *)(g_149165ad0 + ((uint64_t)v1 << 2)) = 0;
    sub_141df78c0(&g_149165ab0, local_40, &local_44);
    v2 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(ptr_u *)local_40;
    } else {
        v5 = *(ptr_u *)local_40;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint32_u *)(v5 + v3 * 272 + (v6 << 4) + 16) = a1;
        v4 = v6;
    }
    v7 = *(uint64_u *)(v5 + v3 * 272 + (v4 << 4) + 24);
    local_24 = v1;
    sub_141df78c0(&g_149165ab0, local_40, &local_24);
    v8 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v9 = v8 >> 4;
        v10 = v8 & 0xf;
        v11 = *(ptr_u *)local_40;
    } else {
        v11 = *(ptr_u *)local_40;
        v12 = v8 & 0xf;
        v9 = v8 >> 4;
        *(uint32_u *)(v11 + v9 * 272 + (v12 << 4) + 16) = v1;
        v10 = v12;
    }
    *(uint64_u *)(v11 + v9 * 272 + (v10 << 4) + 24) = v7;
    v13 = *(uint32_u *)&g_149165ab0;
    if (v13 == 0) {
        sub_142617e90(a1); return;
    }
    v14 = *(ptr_u *)&g_149165ab8;
    v15 = v13 - 1;
    v16 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
    v18 = (v17 >> 16) ^ v17;
    v19 = (uint8_t)v18 & 0x7f;
    v20 = v18 >> 7;
    for (;;) {
        v21 = v20 & v15;
        v22 = v14 + (uint64_t)v21 * 272;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = v22 + 16;
            v26 = (uint16_t)v24;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(v25 + (v27 << 4)) != a1) goto continue_1416fb782;
                v28 = v27 | (v21 << 4);
                if (v28 == -1) {
                    sub_142617e90(a1); return;
                }
                sub_140794e90(&g_149165ab0, v28);
                sub_142617e90(a1); return;
            continue_1416fb782:
                v29 = (v26 - 1) & v26;
                v26 = v29;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    sub_142617e90(a1); return;
}
