#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458dee70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

void sub_1458dee70(struct s_1458dee70_0 *a1, struct s_1458dee70_1 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v9, v10, v19;
    uint8_t v2, v6, v12, v16;
    bool v5;
    struct s_1458dee70_32 *v7;
    uint32_t v8, v14, v15, v18;
    struct s_1458dee70_33 *v11;
    struct s_1458dee70_34 *v13;
    struct s_1458dee70_35 *v17;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c3200c) == 0) {
        return;
    }
    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = sub_1450e52e0(v1 + 16, 28);
        v4 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v3, 28);
        v2 = (uint32_t)v4 > *(uint32_u *)&g_14a94b104;
    }
    v5 = a2 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v7 = (struct s_1458dee70_32 *)sub_144f68b80(a2->f0x9c_32);
        if (v7 != NULL) {
            if (v7->f0x5ed8_8 != 1) {
                v6 = 0;
            } else {
                v8 = v7->f0x5f04_32;
                v9 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v8, (uint32_t)v9) > 0x240c83ff) {
                    v6 = 0;
                } else {
                    v10 = sub_144dc06c0(v8);
                    v6 = (uint32_t)v10 > *(uint32_u *)&g_14a94b0fc;
                }
            }
        } else {
            v6 = 0;
        }
    }
    if ((v2 | v6) != 0) {
        return;
    }
    v11 = (struct s_1458dee70_33 *)sub_140a60b10(a1, 0, a3, a4);
    if (v11 == NULL) {
        return;
    }
    sub_1407d1e30(local_1f8);
    v12 = v11->f0x30_8;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
    v14 = (uint32_t)(((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
    if (v5) {
        v15 = 0x1ffff;
    } else {
        v16 = a2->f0x30_8;
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
        v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[60] = v15;
    *(uint8_t *)&local_1f8[25] = 1;
    *(uint32_u *)&local_1f8[140] = 1;
    *(uint32_u *)&local_d8[16] = 0xb533fd15;
    if ((uint8_t)sub_140fbd330(a1, local_1f8) != 0) {
        sub_141774140(&g_147c3200c, *(uint32_u *)&g_14a94b3f8, *(uint32_u *)&g_14a94b0d8);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v19 = *(uint64_u *)&local_1f8[216];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}
