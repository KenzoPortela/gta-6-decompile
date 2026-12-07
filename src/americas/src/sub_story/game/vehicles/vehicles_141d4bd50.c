#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_141993490.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216b0.h"

uint64_t sub_141d4bd50(uint32_t a1, uint32_t a2)
{
    int64_t v1, v3, v5, v7, v8, v9, v21;
    uint32_t v2, v4, v15;
    bool v6, v10, v22;
    uint16_t v11;
    struct s_1419934a0_0 *v12, *v14, *v17, *v18;
    uint64_t v13, v16, v19;
    void *v20;
    uint8_t local_58[24];

    v1 = sub_1428dfcd0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v2 != 0) {
        v3 = *(uint64_u *)&g_14ab76158;
        v4 = v2;
        for (;;) {
            if (v3 < 4294967296) {
                pause();
                v3 = *(uint64_u *)&g_14ab76158;
            } else {
                v5 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
                v6 = v3 == v5;
                v7 = v6 ? v3 : v5;
                if (v3 == v7) goto L_b13;
                v3 = v7;
            }
            if (v4 == 1) break;
            v4 = v4 - 1;
        }
    }
    v8 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v8;
    for (;;) {
        if (v8 > 4294967295) {
            v9 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (*(uint64_u *)local_58 == (uint64_t)v8) break;
            *(uint64_u *)local_58 = v8;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_58) != 0) break;
            v8 = *(uint64_u *)local_58;
        }
    }
L_b13:
    v11 = *(uint16_u *)&g_14ab76150;
    v12 = *(ptr_u *)&g_14ab76148;
    if (v11 != *(uint16_u *)&g_14ab76152) {
        v13 = v11;
        v14 = v12;
    } else {
        v15 = (uint64_t)v11 + 16;
        v14 = (struct s_1419934a0_0 *)sub_144d9c140(16, (uint64_t)(v15 << 4) * 5);
        if (v11 != 0) {
            v16 = (uint64_t)((uint32_t)v11 << 4) * 5;
            v17 = v14;
            v18 = v12;
            for (;;) {
                *(uint64_u *)&local_58[16] = v16;
                if (v17 != NULL) {
                    *(ptr_u *)&local_58[8] = v18;
                    sub_141993490(v17, *(uint64_u *)&local_58[8]);
                    v18 = *(ptr_u *)&local_58[8];
                }
                v19 = *(uint64_u *)&local_58[16];
                v18 = (void *)v18 + 80;
                v17 = (void *)v17 + 80;
                v16 = v19 - 80;
                if (v19 == 80) break;
            }
        }
        v20 = (void *)v14 + ((uint32_t)((uint64_t)v11 * 5) << 4);
        if (v14 != NULL) {
            sub_1455216b0(v20);
        }
        sub_1455216b0(v20 + 80);
        sub_1455216b0(v20 + 160);
        sub_1455216b0(v20 + 240);
        sub_1455216b0(v20 + 320);
        sub_1455216b0(v20 + 400);
        sub_1455216b0(v20 + 480);
        sub_1455216b0(v20 + 560);
        sub_1455216b0(v20 + 640);
        sub_1455216b0(v20 + 720);
        sub_1455216b0(v20 + 800);
        sub_1455216b0(v20 + 880);
        sub_1455216b0(v20 + 960);
        sub_1455216b0(v20 + 1040);
        sub_1455216b0(v20 + 1120);
        sub_1455216b0(v20 + 1200);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        *(uint16_u *)&g_14ab76152 = v15;
        *(ptr_u *)&g_14ab76148 = v14;
        v13 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v13 + 1;
    sub_1429105d0((void *)v14 + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4), a2, a1);
    v1 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v1;
    for (;;) {
        if (v1 < 0) {
            v1 = sub_1400062d0(&g_14ab76158, 1, local_58);
            if ((uint8_t)v1 != 0) break;
            v1 = *(uint64_u *)local_58;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v1, (uint64_t)(v1 + 4294967296));
            v22 = v1 == v21;
            v1 = v22 ? v1 : v21;
            if (*(uint64_u *)local_58 == (uint64_t)v1) break;
            *(uint64_u *)local_58 = v1;
        }
    }
    return v1;
}
