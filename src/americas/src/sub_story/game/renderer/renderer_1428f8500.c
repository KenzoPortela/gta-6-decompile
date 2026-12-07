#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8500.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/audio/audio_14157eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_141993490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216b0.h"

void sub_1428f8500(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v14;
    int64_t v2, v4, v6, v7, v8, v20, v21;
    bool v5, v9, v22;
    uint16_t v10;
    struct s_1419934a0_0 *v11, *v13, *v16, *v17;
    uint64_t v12, v15, v18;
    void *v19;
    uint8_t local_58[24];

    v1 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14ab76158;
        v3 = v1;
        for (;;) {
            if (v2 < 4294967296) {
                pause();
                v2 = *(uint64_u *)&g_14ab76158;
            } else {
                v4 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v2, (uint64_t)(v2 + -4294967296));
                v5 = v2 == v4;
                v6 = v5 ? v2 : v4;
                if (v2 == v6) goto L_b12;
                v2 = v6;
            }
            if (v3 == 1) break;
            v3 = v3 - 1;
        }
    }
    v7 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v7;
    for (;;) {
        if (v7 > 4294967295) {
            v8 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v7, (uint64_t)(v7 + -4294967296));
            v9 = v7 == v8;
            v7 = v9 ? v7 : v8;
            if (*(uint64_u *)local_58 == (uint64_t)v7) break;
            *(uint64_u *)local_58 = v7;
        } else {
            if ((uint8_t)sub_140006180(&g_14ab76158, 1, local_58) != 0) break;
            v7 = *(uint64_u *)local_58;
        }
    }
L_b12:
    v10 = *(uint16_u *)&g_14ab76150;
    v11 = *(ptr_u *)&g_14ab76148;
    if (v10 != *(uint16_u *)&g_14ab76152) {
        v12 = v10;
        v13 = v11;
    } else {
        v14 = (uint64_t)v10 + 16;
        v13 = (struct s_1419934a0_0 *)sub_144d9c140(16, (uint64_t)(v14 << 4) * 5);
        if (v10 != 0) {
            v15 = (uint64_t)((uint32_t)v10 << 4) * 5;
            v16 = v13;
            v17 = v11;
            for (;;) {
                *(uint64_u *)&local_58[16] = v15;
                if (v16 != NULL) {
                    *(ptr_u *)&local_58[8] = v17;
                    sub_141993490(v16, *(uint64_u *)&local_58[8]);
                    v17 = *(ptr_u *)&local_58[8];
                }
                v18 = *(uint64_u *)&local_58[16];
                v17 = (void *)v17 + 80;
                v16 = (void *)v16 + 80;
                v15 = v18 - 80;
                if (v18 == 80) break;
            }
        }
        v19 = (void *)v13 + ((uint32_t)((uint64_t)v10 * 5) << 4);
        if (v13 != NULL) {
            sub_1455216b0(v19);
        }
        sub_1455216b0(v19 + 80);
        sub_1455216b0(v19 + 160);
        sub_1455216b0(v19 + 240);
        sub_1455216b0(v19 + 320);
        sub_1455216b0(v19 + 400);
        sub_1455216b0(v19 + 480);
        sub_1455216b0(v19 + 560);
        sub_1455216b0(v19 + 640);
        sub_1455216b0(v19 + 720);
        sub_1455216b0(v19 + 800);
        sub_1455216b0(v19 + 880);
        sub_1455216b0(v19 + 960);
        sub_1455216b0(v19 + 1040);
        sub_1455216b0(v19 + 1120);
        sub_1455216b0(v19 + 1200);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        *(uint16_u *)&g_14ab76152 = v14;
        *(ptr_u *)&g_14ab76148 = v13;
        v12 = *(uint16_u *)&g_14ab76150;
    }
    *(uint16_u *)&g_14ab76150 = v12 + 1;
    sub_1428f87e0((void *)v13 + ((uint32_t)((uint64_t)(uint16_t)v12 * 5) << 4), a2, a1);
    v20 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_58 = v20;
    for (;;) {
        if (v20 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, local_58) != 0) break;
            v20 = *(uint64_u *)local_58;
        } else {
            v21 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
            if (*(uint64_u *)local_58 == (uint64_t)v20) break;
            *(uint64_u *)local_58 = v20;
        }
    }
    return;
}

void sub_1428f87e0(struct s_1428f87e0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14157eda0(a1, 8, a2);
    a1->f0x0_32 = a3;
    return;
}
