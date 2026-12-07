#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c13070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3070.h"

int32_t sub_141c13070(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v11, v13, v15, v21, v24;
    uint64_t v5, v6, v19, v20, v23, v25;
    void *v7, *v10, *v16, *v18, *v22;
    uint8_t v9, v12;
    bool v14;
    uint16_t v17;

    v1 = *(uint32_u *)&g_14ab76138;
    if (v1 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_14ab76140;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + v6 * 24);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 24);
        do {
            v6 = ((uint32_t)(((uint64_t)v10 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v2;
            v7 = (void *)(v5 + v6 * 24);
            v11 = *(uint32_u *)v7;
            v12 = v11 != 0;
            v9 = v12;
        } while ((v12 & (v11 != a1)) != 0);
    }
    if (v9 == 0) {
        return 0;
    }
    v13 = (uint32_t)(((uint64_t)v7 - v5) >> 3) * 0xaaaaaaab;
    for (;;) {
        v14 = v1 == v13;
        if (v14) {
            v15 = 0;
            break;
        }
        v16 = (void *)(v5 + (uint64_t)v13 * 24);
        if (*(uint32_u *)v16 == 0) goto continue_141c13151;
        if (v14) {
            v15 = 0;
            break;
        }
        v17 = *(uint16_u *)(v16 + 16);
        if (v17 == 0) {
            v15 = 0;
            break;
        }
        v18 = *(ptr_u *)(v16 + 8);
        v19 = (uint32_t)v17 << 3;
        v20 = 0;
        v21 = 0;
        v15 = 0;
        for (;;) {
            v22 = *(ptr_u *)(v18 + v20);
            if ((uint8_t)sub_1413f3070(v22) != 0) goto continue_b17;
            v23 = *(uint64_u *)&g_14ab765b8;
            v24 = v21 + 1;
            v25 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
            *(uint64_u *)&g_14ab765b8 = v25;
            if (((uint32_t)v25 & 0x7fffffff) % v24 != 0) {
                v21 = v24;
            } else {
                v21 = v24;
                v15 = *(uint32_u *)*(uint64_u *)v22;
            }
        continue_b17:
            v20 = v20 + 8;
            if (v19 == v20) {
                return v15;
            }
        }
    continue_141c13151:
        v13 = v13 + 1;
    }
    return v15;
}
