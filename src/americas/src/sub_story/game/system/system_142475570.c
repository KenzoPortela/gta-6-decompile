#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142475570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

void sub_142475570(uint8_t a1)
{
    sub_140004b40(&g_1475b30f8);
    sub_1424755a0(a1);
    sub_144d9dab0(&g_1475b30f8); return;
}

void sub_1424755a0(uint8_t a1)
{
    uint64_t v1, v2, v4, v6, v7, v8, v11, v14, v15, v17, v18, v19, v20, v22, v23;
    uint16_t v3;
    struct s_1424755a0_32 *v5;
    uint32_t v9, v10, v12, v13, v21, v24, v25;
    void *v16;

    v1 = a1;
    v2 = (v1 << 1) + (uint64_t)g_1475a52f0;
    v3 = *(uint16_u *)v2;
    *(uint16_u *)v2 = v3 - 1;
    if (v3 != 1) {
        return;
    }
    v4 = (v1 << 3) + (uint64_t)g_1475a5080;
    v5 = *(ptr_u *)v4;
    v6 = sub_145eb21f0(v5->f0x8_64);
    if (v6 == 0) {
        v7 = *(uint32_u *)&g_1475a5070;
        v8 = *(uint64_u *)&g_1475a5078;
        v9 = v7;
    } else {
        v8 = *(uint64_u *)&g_1475a5078;
        v10 = *(uint32_u *)&g_1475a5070;
        v11 = v6 - v8;
        v9 = v11 >> 4;
        if (v10 != (uint32_t)(v11 >> 4)) {
            for (;;) {
                if (*(uint64_u *)(v8 + ((uint64_t)v9 << 4)) != 0) break;
                v12 = v9 + 1;
                if (v10 == v12) {
                    v7 = v10;
                    v9 = v7;
                    goto L_b9;
                }
                v9 = v12;
            }
            if (v9 == v10) {
                v7 = v10;
                v9 = v7;
            } else {
                for (;;) {
                    if (*(uint64_u *)(v8 + ((uint64_t)v9 << 4)) != 0) {
                        v7 = v10;
                        break;
                    }
                    v13 = v9 + 1;
                    if (v10 == v13) {
                        v7 = v10;
                        v9 = v7;
                        break;
                    }
                    v9 = v13;
                }
            }
        } else {
            v7 = (uint32_t)(v11 >> 4);
        }
    }
L_b9:
    v14 = (uint64_t)v9 << 4;
    v15 = v14 + v8;
    v16 = (void *)(v8 + ((uint64_t)((uint32_t)((v14 + 16) >> 4) & (uint32_t)(v7 - 1)) << 4));
    v17 = *(uint64_u *)v16;
    if (v17 != 0) {
        do {
            v18 = (uint32_t)v7;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = v7 - 1;
            v22 = ((uint64_t)(((uint32_t)(v20 >> 33) ^ (uint32_t)v20) & v21) << 4) + v8;
            if (v15 < v22) {
                v23 = v18;
            } else {
                v23 = 0;
            }
            if ((uint64_t)v16 >= v22) {
                v18 = 0;
            }
            if ((uint32_t)(((v23 << 4) + v15 - v22) >> 4) >= (uint32_t)(((v18 << 4) + (uint64_t)v16 - v22) >> 4)) {
                v24 = v21;
            } else {
                *(uint128_u *)v15 = *(uint128_u *)v16;
                v25 = *(uint32_u *)&g_1475a5070;
                v8 = *(uint64_u *)&g_1475a5078;
                v24 = v25 - 1;
                v7 = v25;
                v15 = (uint64_t)v16;
            }
            v16 = (void *)(v8 + ((uint64_t)(v24 & (uint32_t)(((uint64_t)v16 - v8 + 16) >> 4)) << 4));
            v17 = *(uint64_u *)v16;
        } while (v17 != 0);
        v5 = *(ptr_u *)v4;
    }
    *(uint64_u *)v15 = 0;
    *(uint32_u *)&g_1475a5074 = *(uint32_u *)&g_1475a5074 - 1;
    sub_140164010(v5);
    *(uint8_t *)(g_1475a538c + v1) = *(uint8_t *)&g_1475a53da;
    *(uint8_t *)&g_1475a53da = a1;
    return;
}
