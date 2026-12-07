#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ba1440.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/physics/physics_1413d7470.h"
#include "americas/src/sub_story/game/text/text_1413d7480.h"
#include "americas/src/sub_story/game/renderer/renderer_141828430.h"
#include "americas/src/sub_story/game/network/network_1420b7050.h"
#include "americas/src/sub_story/game/network/network_1420b70b0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1450496f0.h"

void sub_141ba1440(struct s_141ba1450_0 *a1, struct class_1465b5218 *a2, int32_t a3)
{
    if (a3 > 0) {
        sub_141ba1450(a1, a2, (uint32_t)a3); return;
    }
    return;
}

uint64_t sub_141ba1450(struct s_141ba1450_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    uint32_t v2, v7;
    uint8_t v3, v4, v5;
    struct s_141ba1450_32 *v6;
    uint64_t v8;
    int32_t v9;
    uint8_t local_448[1040];

    sub_140004b40(&g_149a48550);
    v1 = a1->f0x4_16;
    v2 = a1->f0x0_32;
    v3 = (uint8_t)sub_1420b7050(v2, v1);
    if (v3 == 0) {
        if ((uint8_t)sub_1420b70b0(v2, v1) == 0) {
            v4 = (uint8_t)sub_1441f1c40(a2, a3);
            v5 = 0;
            goto L_b10;
        }
        if ((uint8_t)sub_1441edc30() == 0) {
            v5 = 1;
            v4 = 0;
            goto L_b10;
        }
    } else if ((uint8_t)sub_141828450() == 0) {
        v5 = 0;
        v4 = 0;
        goto L_b10;
    }
    v6 = (struct s_141ba1450_32 *)sub_1441ee950(a1);
    if (v6 == NULL) {
        return sub_144d9dab0(&g_149a48550);
    }
    goto L_b13;
L_b10:
    if ((uint8_t)sub_141828450() == 0) {
        if ((v5 | (v4 | v3)) == 0) {
            return sub_144d9dab0(&g_149a48550);
        }
    } else {
        v6 = (struct s_141ba1450_32 *)sub_1441eec10(a1);
        if ((v5 | v4 | (v6 != NULL)) == 0) {
            return sub_144d9dab0(&g_149a48550);
        }
        if (v6 != NULL) goto L_b13;
    }
    sub_144d9dab0(&g_149a48550);
    v7 = a3;
    v8 = sub_1441f1cc0(a1, a2, v7);
    return v8;
L_b13:
    if (v6->f0x30_8 == 2) {
        sub_140c02020((void *)v6 + 16);
        if ((uint8_t)sub_1450496f0(v6->f0x10_32, v6->f0x1c_32) == 0) {
            sub_1413d7470((void *)v6 + 16, 190);
        }
        if (v6->f0x30_8 == 2) goto L_b19;
    }
    sub_140c02020((void *)v6 + 32);
    if ((uint8_t)sub_1450496f0(v6->f0x20_32, v6->f0x2c_32) == 0) {
        sub_1413d7480((void *)v6 + 32, 1000);
    }
L_b19:
    *(uint64_u *)&g_149a4c4c8 = a2;
    *(uint32_u *)&g_149a4c4c4 = a3;
    v9 = (uint32_t)sub_142177d8c(v6->f0x8_64, local_448, 1024);
    v8 = sub_144d9dab0(&g_149a48550);
    if (v9 > 0) {
        a2 = (uint64_t)local_448;
        v7 = v9;
        v8 = sub_1441f1cc0(a1, a2, v7);
        return v8;
    }
    return v8;
}
