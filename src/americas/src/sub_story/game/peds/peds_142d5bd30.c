#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5bd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"

int32_t sub_142d5bd30(uint64_t a1, struct s_142d5bd30_1 *a2)
{
    struct s_142d5bd30_32 *v1;
    int32_t v2;
    uint8_t v3;
    struct s_142d5bd30_33 *v4;
    uint32_t v5, v9, v10, v12, v13, v16, v17;
    uint64_t v6, v7, v11, v14, v15, v18;
    bool v8;
    uint8_t local_1f8[16];
    uint8_t local_1e8[212];
    uint8_t local_d8[20];

    if ((uint8_t)sub_142d50ef0() == 0) {
        return 0;
    }
    v1 = (struct s_142d5bd30_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_1454387e0(v1) == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x5f2c_32;
    }
    sub_1407d1e30(local_1f8);
    v3 = a2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[40] = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    if (v2 < 4) {
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        if (v2 != 3) {
            *(uint64_u *)&g_146df5b88 = v7;
            v8 = ((uint32_t)v7 & 0x7fff) < 0x3fff;
            v9 = 0xc07fc863;
            v10 = 0x582bfcd;
        } else {
            v11 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v11;
            v12 = (uint32_t)v11 & 0x7fff;
            if (((uint32_t)v7 & 0x7fff) < 0x3fff) {
                v13 = v12;
                v8 = v13 < 0x3fff;
                v9 = 0x7538a5e4;
                v10 = 0x2db057c3;
            } else {
                v8 = v12 < 0x3fff;
                v9 = 0xc07fc863;
                v10 = 0x582bfcd;
            }
        }
    } else {
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        v16 = (uint32_t)v15 & 0x7fff;
        v8 = v16 < 0x3fff;
        v9 = 0x7538a5e4;
        v10 = 0x2db057c3;
    }
    *(uint32_u *)&local_d8[16] = v8 ? v10 : v9;
    *(uint32_u *)&local_1e8[124] = 1;
    sub_1415b4390(local_1e8);
    v17 = (uint32_t)sub_141774370(a1, local_1f8, 0);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1e8[210] != 0) {
        v18 = *(uint64_u *)&local_1e8[200];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return v17;
}
