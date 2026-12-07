#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dffa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_14207d0b0.h"
#include "americas/src/sub_story/game/network/network_14207d100.h"
#include "americas/src/sub_story/game/peds/peds_142d46710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"

int32_t sub_141dffa20(struct s_141dffa20_0 *a1, void *a2, struct s_141dffa20_2 *a3, struct s_141dffa20_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    struct s_141dffa20_32 *v1;
    bool v2, v3;
    uint32_t v4, v7, v9, v12, v18, v19;
    uint8_t v5, v10, v13, v14;
    struct s_141dffa20_33 *v6;
    struct s_14534beb0_0 *v8;
    struct s_141dffa20_34 *v11;
    struct s_141774370_0 *v15;
    struct s_141dffa20_35 *v16;
    uint64_t v17, v20, v21, v22, v23;
    uint8_t local_208[16];
    uint8_t local_1f8[212];
    uint8_t local_e8[173];

    if ((a1->f0x83a_8 & 2) != 0) {
        return 0;
    }
    v1 = (struct s_141dffa20_32 *)a1->f0x10_64;
    if (a6 == 0 && (a1->f0x83c_8 & 0x40) != 0) {
        return 0;
    }
    if (sub_144dd30d0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v2 = a5 == 0;
    if (v2) {
        if ((uint8_t)sub_14207d0b0(v1) == 0) {
            return 0;
        }
        if ((uint8_t)sub_14207d100(v1, a1->f0x3e0_64) == 0) {
            return 0;
        }
    }
    sub_1407d1e30(local_208);
    *(uint8_t *)&local_e8[172] = 1;
    *(uint32_u *)&local_e8[16] = *(uint32_u *)a2;
    v3 = a3 == NULL;
    if (v3) {
        v4 = 0x1ffff;
    } else {
        v5 = a3->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[40] = v4;
    if (a4 == NULL) {
        v8 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
        if (v8 != NULL) {
            a4 = (struct s_141dffa20_3 *)sub_14534beb0(v8);
            if (a4 != NULL) goto L_b13;
        }
        v9 = 0x1ffff;
        goto L_b17;
    }
L_b13:
    v10 = a4->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)(((uint64_t)a4 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
L_b17:
    v13 = a7;
    *(uint32_u *)&local_1f8[44] = v9;
    *(uint8_t *)&local_1f8[7] = 1;
    if (!v2) {
        sub_1415b4390(local_1f8);
    }
    v14 = a8;
    if (v13 != 0) {
        *(uint32_u *)&local_1f8[124] = 1;
    }
    if (v14 != 0) {
        *(uint8_t *)&local_1f8[6] = 1;
    }
    if ((int8_t)a1->f0x83c_8 < 0) {
        sub_145ce0900(local_208, 0xffffffff);
        if ((uint8_t)sub_144ef6160(v1) == 0) {
            v15 = NULL;
        } else {
            v16 = (struct s_141dffa20_35 *)sub_144fcdf30(v1);
            if (v16 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct s_141774370_0 *)sub_1451ad2b0(v16->f0x2a78_32);
            }
        }
    } else {
        v15 = NULL;
    }
    v17 = sub_141774370(v1, local_208, v15);
    v18 = v17;
    if ((uint8_t)v17 != 0) {
        if (!v3 && a3->f0x30_8 == 3) {
            if ((uint8_t)sub_1452cbad0(a3->f0x9c_32) != 0) {
                sub_142d46710(v1, a3, *(uint32_u *)&local_e8[16]);
            }
        }
        v19 = *(uint32_u *)&g_14abbef40;
        a1->f0x9b8_32 = v19;
        v20 = *(uint64_u *)&g_146df5b88;
        v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
        *(uint64_u *)&g_146df5b88 = v21;
        a1->f0x9bc_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v21 & 0x7fff), 0.09155553f, 3000.0f)) + v19;
        v22 = a1->f0x820_64;
        if (((uint8_t)v22 & 0x10) == 0) {
            a1->f0x820_64 = v22 | 0x10;
        }
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_1f8[210] == 0) {
        return v18;
    }
    v23 = *(uint64_u *)&local_1f8[200];
    if (v23 == 0) {
        return v18;
    }
    sub_144d9c130(v23);
    return v18;
}
