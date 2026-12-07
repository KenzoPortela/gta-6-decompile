#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14206cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d4570.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_14206cdc0(struct s_14206cdc0_0 *a1, uint32_t a2, void *a3, struct s_14206cdc0_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v11, v21, v25, v26;
    uint8_t v2, v6;
    struct s_14206cdc0_32 *v3;
    struct s_14206cdc0_33 *v4;
    struct s_14206cdc0_34 *v5, *v9;
    uint64_t v7, v8, v20, v23;
    struct s_14206cdc0_35 *v10;
    struct s_14206cdc0_36 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19;
    struct s_1410d4570_0 *v22;
    struct s_14206cdc0_37 *v24;
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint8_t local_1e8[385];

    v1 = a5;
    v2 = a6;
    sub_141181e20(local_1e8);
    *(ptr_u *)&local_1e8[64] = a1;
    *(uint32_u *)&local_1e8[88] = a2;
    v3 = *(ptr_u *)&g_14a9b33c0;
    *(uint128_t *)local_1e8 = *(uint128_t *)a3;
    *(uint32_u *)&local_1e8[92] = 3;
    *(uint64_u *)&local_1e8[104] = v3->f0x28_64;
    *(uint32_u *)&local_1e8[116] = v1;
    *(uint32_u *)&local_1e8[120] = 0;
    *(ptr_u *)&local_1e8[208] = a4;
    *(uint32_u *)&local_1e8[216] = 6;
    *(uint32_u *)&local_1e8[148] = 25;
    *(uint8_t *)&local_1e8[384] = (*(uint8_t *)&local_1e8[384] & 0xdf) | (v2 << 5);
    if (a1 != NULL && v2 == 0) {
        v4 = (struct s_14206cdc0_33 *)sub_1451e6790(a1->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_14206cdc0_34 *)sub_14146d7d0(v4->f0x10_64);
            if (v5 != NULL) {
                v6 = v5->f0x30_8;
                if (v6 != 3) {
                    if (v6 == 2) {
                        v7 = sub_144eb3750(v5->f0x9c_32);
                        *(uint64_u *)&local_1e8[224] = v7;
                        if (v7 == 0) {
                            v8 = sub_144eb3780(v5->f0x9c_32);
                            if (v8 != 0) {
                                v9 = (struct s_14206cdc0_34 *)sub_14503f300(v8 + 64, 0);
                                *(ptr_u *)&local_1e8[224] = v9;
                            }
                        }
                    }
                } else {
                    *(ptr_u *)&local_1e8[224] = v5;
                }
            }
        }
    }
    v10 = (struct s_14206cdc0_35 *)sub_141181fe0(local_1e8);
    if (v10 == NULL) {
        sub_141181db0(*(uint32_u *)&local_1e8[28]);
        return;
    }
    if (a4 != NULL) {
        v10->f0xd4_32 = a4->f0x1290_32;
    }
    v11 = v10->f0x90_32;
    v12 = (struct s_14206cdc0_36 *)sub_144de7c70(v11);
    if (v12 == NULL || v12->f0x9c_32 != a1->f0x9c_32 || (v10->f0x240_8 & 1) != 0) {
        sub_141181db0(*(uint32_u *)&local_1e8[28]);
        return;
    }
    if (v12->f0x30_8 != 2) {
        sub_141181db0(*(uint32_u *)&local_1e8[28]);
        return;
    }
    v13 = *(uint128_t *)((void *)a1 + 112);
    v14 = *(uint32_u *)local_1e8;
    v15 = *(uint32_u *)&local_1e8[8];
    v16 = v10->f0xd0_32;
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = *(uint32_u *)&local_1e8[4];
    v19 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v13))));
    v20 = v10->f0x238_64;
    sub_145108360(v11, &local_1fc);
    v21 = local_1fc;
    if ((v21 & 0x3e0000) != 0x40000) {
        v22 = NULL;
    } else {
        v23 = (uint64_t)v21 & 0x1ffff;
        if (v23 == 0x1ffff) {
            v22 = NULL;
        } else {
            v24 = *(ptr_u *)&g_14abbe7d0;
            if (v24 == NULL) {
                v22 = NULL;
            } else {
                v25 = v24->f0x30_32;
                v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                v22 = (struct s_1410d4570_0 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v24->f0x8_32 * (uint32_t)v23 + v24->f0x0_64 : 0);
            }
        }
    }
    local_1f8 = v19;
    sub_1410d4570(v22, v20, &local_1f8, v16, 2);
    sub_141181db0(*(uint32_u *)&local_1e8[28]);
    return;
}
