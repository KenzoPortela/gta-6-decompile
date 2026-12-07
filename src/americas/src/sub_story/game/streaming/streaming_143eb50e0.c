#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb50e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17700.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/peds/peds_1427a4e60.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/network/network_143eb45f0.h"
#include "americas/src/sub_story/game/task/ai_143eb5540.h"
#include "americas/src/sub_story/game/system/system_143eb5d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/network/network_145882290.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed440.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145967600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145996700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc39d0.h"
#include "americas/src/sub_story/game/network/network_145dc3a60.h"

uint64_t sub_143eb50e0(uint32_t a1, struct s_143eb50e0_1 *a2, struct s_143eb50e0_2 *a3, struct s_143eb50e0_3 *a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v4, v5, v7, v8, v11, v12, v18, v26;
    uint8_t v2;
    uint64_t v3, v6, v9, v13, v15, v17, v19, v21, v23, v24, v27, v28, v29, v31, v34, v35, v36, v37;
    void *v10, *v14, *v16, *v20, *v22, *v25, *v30, *v32, *v33;
    uint32_t local_12c;
    uint8_t local_128[16];
    uint8_t local_118[17];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[24];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a7;
    v2 = a5;
    v3 = a6;
    local_12c = a1;
    local_d8 = v3;
    if ((uint16_t)a1 == 0xffff) {
        return sub_143eb45f0(v1);
    }
    local_fc = a1;
    local_100 = a1;
    *(uint128_t *)local_128 = 0;
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        sub_145dc39d0(local_128, v4);
        if (a2->f0x8_32 != 0) {
            v5 = 0;
            do {
                v6 = (uint64_t)a2 + a2->f0x10_32 * v5 + 40;
                v7 = *(uint32_u *)v6;
                if ((uint16_t)v7 == 0xffff || v7 == a1) goto continue_b34;
                v8 = *(uint32_u *)&local_128[4];
                if (v8 == *(uint32_u *)local_128) {
                    sub_145dc39d0(local_128, (v8 < 2 ? 1 : v8 >> 1) + v8);
                    v9 = *(uint32_u *)&local_128[4];
                } else {
                    v9 = v8;
                }
                v10 = *(ptr_u *)&local_128[8];
                *(uint32_u *)&local_128[4] = v9 + 1;
                if (v10 != NULL) {
                    *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v9 << 2)) = *(uint32_u *)v6;
                }
            continue_b34:
                v11 = v5 + 1;
                v5 = v11;
            } while (v5 < a2->f0x8_32);
        }
    }
    *(uint128_t *)local_e8 = 0;
    v12 = a3->f0x8_32;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 << 2) + ((uint64_t)v12 << 3);
        v14 = (void *)sub_144d9c140(4, v13);
        *(ptr_u *)&local_e8[8] = v14;
        *(uint32_u *)local_e8 = v12;
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (v16 != NULL) {
                sub_1451e87f0(v16);
            }
            v15 = v15 + 12;
        } while (v13 != v15);
        *(uint32_u *)&local_e8[4] = v12;
        v17 = a3->f0x8_32;
        memcpy(v14, (void *)a3 + 40, (v17 << 2) + (v17 << 3));
    }
    *(uint128_t *)local_f8 = 0;
    v18 = a4->f0x8_32;
    if (v18 != 0) {
        v19 = ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3);
        v20 = (void *)sub_144d9c140(4, v19);
        *(ptr_u *)&local_f8[8] = v20;
        *(uint32_u *)local_f8 = v18;
        v21 = 0;
        do {
            v22 = v20 + v21;
            if (v22 != NULL) {
                sub_1451e87f0(v22);
            }
            v21 = v21 + 12;
        } while (v19 != v21);
        *(uint32_u *)&local_f8[4] = v18;
        v23 = a4->f0x8_32;
        memcpy(v20, (void *)a4 + 40, (v23 << 2) + (v23 << 3));
    }
    sub_141c17700(local_d0, &local_d8, v1);
    sub_140004b40(&g_1498f77a8);
    sub_141e81850(local_118, &local_12c);
    if (*(uint8_t *)&local_118[16] == 0) {
        v24 = *(uint32_u *)&local_118[12];
        v25 = *(ptr_u *)local_118;
    } else {
        v24 = *(uint32_u *)&local_118[12];
        v25 = *(ptr_u *)local_118;
        *(uint128_u *)(v25 + v24 * 24 + 8) = 0;
    }
    sub_1458ed440(v25 + v24 * 24 + 8, local_b8);
    sub_144d9dab0(&g_1498f77a8);
    v26 = local_12c;
    *(ptr_u *)local_78 = &local_100;
    *(ptr_u *)&local_78[8] = (void *)sub_143eb5540;
    *(ptr_u *)&local_78[16] = (void *)sub_145882290;
    *(ptr_u *)&local_78[24] = (void *)sub_145955790;
    *(ptr_u *)local_98 = &local_fc;
    *(ptr_u *)&local_98[8] = (void *)sub_143eb5d90;
    *(ptr_u *)&local_98[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    if ((uint8_t)sub_1427a4e60(v26, local_128, local_e8, local_f8, v2, local_98, local_78) == 0) {
        sub_140004b40(&g_1498f77a8);
        v27 = 0;
        v28 = 0;
        for (;;) {
            sub_141e81850(local_118, &local_12c);
            v29 = *(uint32_u *)&local_118[12];
            v30 = *(ptr_u *)local_118;
            if (*(uint8_t *)&local_118[16] == 1) {
                *(uint128_u *)(v30 + v29 * 24 + 8) = 0;
            }
            if (v27 >= *(uint32_u *)(v30 + v29 * 24 + 12)) break;
            sub_141e81850(local_118, &local_12c);
            v31 = *(uint32_u *)&local_118[12];
            v32 = *(ptr_u *)local_118;
            if (*(uint8_t *)&local_118[16] == 1) {
                *(uint128_u *)(v32 + v31 * 24 + 8) = 0;
            }
            sub_145967600(*(uint64_u *)(v32 + v31 * 24 + 16) + v28, &g_1498f7828);
            v27 = v27 + 1;
            v28 = v28 + 32;
        }
        v33 = (void *)sub_145dc3a60(v26);
        if (v33 != NULL) {
            sub_145996700(v33);
        }
        sub_144d9dab0(&g_1498f77a8);
    }
    v34 = *(uint64_u *)&local_d0[16];
    sub_140d95680(local_b8);
    if (*(uint64_u *)local_d0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_d0[8]);
    }
    v35 = *(uint64_u *)&local_f8[8];
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    v36 = *(uint64_u *)&local_e8[8];
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    v37 = *(uint64_u *)&local_128[8];
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    return v34;
}
