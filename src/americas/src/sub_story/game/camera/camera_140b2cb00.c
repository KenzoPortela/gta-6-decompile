#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/task/ai_1402b55f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_141993490.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1455216b0.h"

uint64_t sub_140b2cb00(uint32_t a1, uint32_t a2, uint32_t a3, float a4, uint8_t a5)
{
    uint64_t v1, v13, v17, v23, v25;
    uint32_t v2, v3, v4, v6, v18, v20;
    int64_t v5, v7, v9, v10, v11, v27;
    bool v8, v12, v28;
    uint16_t v14;
    uint8_t v15;
    void *v16, *v19, *v21, *v22, *v26;
    struct s_1419934a0_1 *v24;
    uint8_t local_78[32];

    v1 = sub_1402b5650(a1);
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint32_t)sub_1405dd7d0(*(uint8_t *)(*(uint64_u *)v1 + 296));
    v3 = ((uint32_t)*(uint64_u *)&g_14ab76158 >> 7) & 0xffffff;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = *(uint64_u *)&g_14ab76158;
        v6 = v3;
        for (;;) {
            if (v5 < 4294967296) {
                pause();
                v5 = *(uint64_u *)&g_14ab76158;
            } else {
                v7 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v5, (uint64_t)(v5 + -4294967296));
                v8 = v5 == v7;
                v9 = v8 ? v5 : v7;
                if (v5 == v9) goto L_b13;
                v5 = v9;
            }
            v4 = v6 - 1;
            if (v6 == 1) break;
            v6 = v4;
        }
    }
    v10 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_78 = v10;
    for (;;) {
        if (v10 > 4294967295) {
            v11 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
            v12 = v10 == v11;
            v10 = v12 ? v10 : v11;
            if (*(uint64_u *)local_78 == (uint64_t)v10) {
                v6 = v4;
                break;
            }
            *(uint64_u *)local_78 = v10;
        } else {
            v13 = sub_140006180(&g_14ab76158, 1, local_78);
            v2 = v2;
            if ((uint8_t)v13 != 0) {
                v6 = __clobbered_rdx;
                break;
            }
            v10 = *(uint64_u *)local_78;
            v4 = __clobbered_rdx;
        }
    }
L_b13:
    v14 = *(uint16_u *)&g_14ab76150;
    v15 = a5;
    v16 = *(ptr_u *)&g_14ab76148;
    if (v14 != *(uint16_u *)&g_14ab76152) {
        v17 = v14;
        v18 = a3;
        v19 = v16;
    } else {
        *(uint32_u *)&local_78[12] = a3;
        *(uint32_u *)&local_78[8] = v2;
        v20 = (uint64_t)v14 + 16;
        v19 = (void *)sub_144d9c140(16, (uint64_t)(v20 << 4) * 5);
        if (v14 != 0) {
            v21 = v19;
            v22 = v16;
            v23 = (uint64_t)((uint32_t)v14 << 4) * 5;
            v24 = (struct s_1419934a0_1 *)__clobbered_rdx;
            for (;;) {
                if (v21 != NULL) {
                    *(ptr_u *)&local_78[16] = v21;
                    *(ptr_u *)&local_78[24] = v22;
                    v24 = *(ptr_u *)&local_78[24];
                    sub_141993490(*(uint64_u *)&local_78[16], v24);
                    v22 = *(ptr_u *)&local_78[24];
                    v21 = *(ptr_u *)&local_78[16];
                }
                v22 = v22 + 80;
                v21 = v21 + 80;
                v25 = v23 - 80;
                if (v23 == 80) break;
                v23 = v25;
            }
        } else {
            v24 = (struct s_1419934a0_1 *)__clobbered_rdx;
        }
        v26 = v19 + ((uint32_t)((uint64_t)v14 * 5) << 4);
        if (v19 != NULL) {
            sub_1455216b0(v26);
        }
        sub_1455216b0(v26 + 80);
        sub_1455216b0(v26 + 160);
        sub_1455216b0(v26 + 240);
        sub_1455216b0(v26 + 320);
        sub_1455216b0(v26 + 400);
        sub_1455216b0(v26 + 480);
        sub_1455216b0(v26 + 560);
        sub_1455216b0(v26 + 640);
        sub_1455216b0(v26 + 720);
        sub_1455216b0(v26 + 800);
        sub_1455216b0(v26 + 880);
        sub_1455216b0(v26 + 960);
        sub_1455216b0(v26 + 1040);
        sub_1455216b0(v26 + 1120);
        sub_1455216b0(v26 + 1200);
        if (v16 != NULL) {
            sub_144d9c130(v16);
            v24 = (struct s_1419934a0_1 *)__clobbered_rdx;
        }
        *(uint16_u *)&g_14ab76152 = v20;
        *(ptr_u *)&g_14ab76148 = v19;
        v17 = *(uint16_u *)&g_14ab76150;
        v2 = *(uint32_u *)&local_78[8];
        v15 = a5;
        v18 = *(uint32_u *)&local_78[12];
    }
    *(uint16_u *)&g_14ab76150 = v17 + 1;
    sub_1428e00f0(v19 + ((uint32_t)((uint64_t)(uint16_t)v17 * 5) << 4), a2, a1, v18, a4, v15, v2);
    v1 = *(uint64_u *)&g_14ab76158;
    *(uint64_u *)local_78 = v1;
    for (;;) {
        if ((int64_t)v1 < 0) {
            v1 = sub_1400062d0(&g_14ab76158, 1, local_78);
            if ((uint8_t)v1 != 0) break;
            v1 = *(uint64_u *)local_78;
        } else {
            v27 = atomic_cas64((uint64_t)&g_14ab76158, v1, v1 + 0x100000000);
            v28 = v1 == (uint64_t)v27;
            v1 = v28 ? v1 : (uint64_t)v27;
            if (*(uint64_u *)local_78 == v1) break;
            *(uint64_u *)local_78 = v1;
        }
    }
    return v1;
}
