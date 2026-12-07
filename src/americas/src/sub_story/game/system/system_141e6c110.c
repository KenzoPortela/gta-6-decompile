#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e6c110.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140f2c460.h"
#include "americas/src/sub_story/game/system/system_141e1ced0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14555b0f0.h"

int8_t sub_141e6c110(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v15, v16, v17, v19, v23, v24;
    void *v8, *v13, *v14, *v22, *v29, *v31, *v32;
    uint32_t v18, v20, v25, v26, v27, v30;
    uint8_t v21, v28;
    uint64_t local_50;
    uint128_t local_48;

    if (*(uint64_u *)&g_149e1dac0 != 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_1471bf970;
    v2 = *(uint64_u *)&g_1471bf980;
    *(uint64_u *)&g_1471bfac8 = a2;
    v3 = a2 >> 16;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        *(uint64_u *)&g_149e1dac0 = XMemVirtualAlloc(0, a1, 0x20402000, 33, 4);
        v4 = XMemVirtualAlloc(0, a1, 0x20402000, 3, 2049);
        v5 = *(uint64_u *)&g_149e1dac0;
        *(uint64_u *)&g_149e1dad0 = v4;
        if (v5 == 0) {
            __trap("bp");
        }
        v2 = a1;
    } else {
        v6 = *(uint64_u *)&g_1471bf978;
        *(uint64_u *)&g_149e1dac0 = v1;
        *(uint64_u *)&g_149e1dad0 = v6;
    }
    sub_14555b0f0(v2 >> 16);
    v7 = v3 - 1;
    *(uint64_u *)&g_149e1dac8 = v2;
    *(uint32_u *)&g_1471bfcd8 = 0;
    local_50 = v3;
    *(uint32_u *)&g_1471bfcdc = v7;
    v8 = (void *)sub_144f97130(v3 << 3);
    if ((uint32_t)XMemAllocatePhysicalPages(896, &local_50, v8)   == 0) {
        return 0;
    }
    v9 = local_50;
    if (v9 == v3) {
        if (*(uint64_u *)&g_148759d00 == 0) {
            v10 = *(uint64_u *)VirtualFree;
            ((fn_t)v10)(*(uint64_u *)&g_149e1dac0, 0, 0x8000);
            ((fn_t)v10)(*(uint64_u *)&g_149e1dad0, 0, 0x8000);
            v11 = XMemVirtualAlloc(0, *(uint64_u *)&g_149e1dac8, 0x20402000, 35, 8196);
            *(uint64_u *)&g_149e1dad0 = v11;
            *(uint64_u *)&g_149e1dac0 = v11;
            if (v11 == 0) {
                __trap("bp");
            }
        } else {
            v12 = XMemVirtualAlloc(0, *(uint64_u *)&g_1471bfac8, 0x20402000, 35, 8196);
            *(uint64_u *)&g_1471bfaa8 = v12;
            if (v12 == 0) {
                __trap("bp");
            }
            if (XMemMapPhysicalPages(v12, v3, v8)   == 0) {
                __trap("bp");
            }
            v13 = *(ptr_u *)&g_148759d00;
            if (((int32_t (*)(FD_ANYARGS))VCALL(v13, 74))(v13, *(uint64_u *)&g_1471bfaa8, (uint32_t)(a2 >> 16), &g_1471bfcc8)   <= -1) {
                __trap("bp");
            }
            v14 = *(ptr_u *)&g_148759d00;
            local_48 = u128(0x100000000, 0x3);
            if (((int32_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, &local_48, &g_1461e0648, &g_1471bfce8)   <= -1) {
                __trap("bp");
            }
        }
        v15 = ((uint32_t)(v3 + 2) / 3) << 3;
        v16 = sub_144f97130(v15);
        *(uint64_u *)&g_1471bfcc0 = v16;
        if (a2 > 0xffff) {
            v17 = 0;
            v18 = 0;
            do {
                v19 = v17 + 1;
                v20 = (uint32_t)v17 / 3;
                v21 = (uint8_t)(v20 - (v20 << 6) + v18) & 0x3f;
                v22 = (void *)(v16 + ((uint64_t)v20 << 3));
                *(uint64_u *)v22 = shl64((*(uint64_u *)(v8 + (v17 << 3)) >> 4) & 0xffffffff, v21) | (~shl64(0x1fffff, v21) & *(uint64_u *)v22);
                v17 = v19;
                v18 = v18 + 21;
            } while (v3 > (uint32_t)v17);
            sub_144d9c130(v8);
        } else if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        v23 = sub_144f97130(v15);
        *(uint64_u *)&g_1471bfcd0 = v23;
        if (v3 == 1) {
            v24 = 0;
        } else {
            v25 = 0;
            v26 = 0;
            do {
                v24 = v25 + 1;
                v27 = v25 / 3;
                v28 = (uint8_t)(v27 - (v27 << 6) + v26) & 0x3f;
                v29 = (void *)(v23 + ((uint64_t)v27 << 3));
                *(uint64_u *)v29 = shl64(v24, v28) | (~shl64(0x1fffff, v28) & *(uint64_u *)v29);
                v25 = v24;
                v26 = v26 + 21;
            } while (v7 > v24);
        }
        *(uint32_u *)&g_1471bfce0 = (uint32_t)(a2 >> 16);
        v30 = (uint32_t)v24 % 3;
        v31 = (void *)(v23 + ((uint64_t)((uint32_t)v24 / 3) << 3));
        *(uint64_u *)v31 = *(uint64_u *)v31 | shl64(0x1fffff, (uint8_t)(v30 + ((uint64_t)(v30 * 5) << 2)));
        v32 = (void *)sub_144f97130(v3);
        *(ptr_u *)&g_1471bfab0 = v32;
        memset(v32, 0, v3);
        return 1;
    }
    XMemFreePhysicalPages(v9, v8);
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    return 0;
}
