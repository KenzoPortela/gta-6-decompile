#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143eb4230.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17700.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/control/control_143e81730.h"
#include "americas/src/sub_story/game/network/network_143eb45f0.h"
#include "americas/src/sub_story/game/task/ai_143eb47c0.h"
#include "americas/src/sub_story/game/system/system_143eb5010.h"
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

uint64_t sub_143eb4230(uint32_t a1, struct s_143eb4230_1 *a2, struct s_143eb4230_2 *a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v19;
    uint64_t v2, v5, v8, v12, v14, v16, v17, v20, v21, v22, v24, v27, v28, v29;
    void *v9, *v13, *v15, *v18, *v23, *v25, *v26;
    uint32_t local_11c;
    uint8_t local_118[16];
    uint8_t local_108[17];
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint64_t local_d8;
    uint8_t local_d0[24];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a6;
    v2 = a5;
    local_11c = a1;
    local_d8 = v2;
    if ((uint16_t)a1 == 0xffff) {
        return sub_143eb45f0(v1);
    }
    local_ec = a1;
    local_f0 = a1;
    *(uint128_t *)local_118 = 0;
    v3 = a2->f0x8_32;
    if (v3 != 0) {
        sub_145dc39d0(local_118, v3);
        if (a2->f0x8_32 != 0) {
            v4 = 0;
            do {
                v5 = (uint64_t)a2 + a2->f0x10_32 * v4 + 40;
                v6 = *(uint32_u *)v5;
                if ((uint16_t)v6 == 0xffff || v6 == a1) goto continue_b26;
                v7 = *(uint32_u *)&local_118[4];
                if (v7 == *(uint32_u *)local_118) {
                    sub_145dc39d0(local_118, (v7 < 2 ? 1 : v7 >> 1) + v7);
                    v8 = *(uint32_u *)&local_118[4];
                } else {
                    v8 = v7;
                }
                v9 = *(ptr_u *)&local_118[8];
                *(uint32_u *)&local_118[4] = v8 + 1;
                if (v9 != NULL) {
                    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = *(uint32_u *)v5;
                }
            continue_b26:
                v10 = v4 + 1;
                v4 = v10;
            } while (v4 < a2->f0x8_32);
        }
    }
    *(uint128_t *)local_e8 = 0;
    v11 = a3->f0x8_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
        v13 = (void *)sub_144d9c140(4, v12);
        *(ptr_u *)&local_e8[8] = v13;
        *(uint32_u *)local_e8 = v11;
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (v15 != NULL) {
                sub_1451e87f0(v15);
            }
            v14 = v14 + 12;
        } while (v12 != v14);
        *(uint32_u *)&local_e8[4] = v11;
        v16 = a3->f0x8_32;
        memcpy(v13, (void *)a3 + 40, (v16 << 2) + (v16 << 3));
    }
    sub_141c17700(local_d0, &local_d8, v1);
    sub_140004b40(&g_1498f77a8);
    sub_141e81850(local_108, &local_11c);
    if (*(uint8_t *)&local_108[16] == 0) {
        v17 = *(uint32_u *)&local_108[12];
        v18 = *(ptr_u *)local_108;
    } else {
        v17 = *(uint32_u *)&local_108[12];
        v18 = *(ptr_u *)local_108;
        *(uint128_u *)(v18 + v17 * 24 + 8) = 0;
    }
    sub_1458ed440(v18 + v17 * 24 + 8, local_b8);
    sub_144d9dab0(&g_1498f77a8);
    v19 = local_11c;
    *(ptr_u *)local_78 = &local_f0;
    *(ptr_u *)&local_78[8] = (void *)sub_143eb47c0;
    *(ptr_u *)&local_78[16] = (void *)sub_145882290;
    *(ptr_u *)&local_78[24] = (void *)sub_145955790;
    *(ptr_u *)local_98 = &local_ec;
    *(ptr_u *)&local_98[8] = (void *)sub_143eb5010;
    *(ptr_u *)&local_98[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    if ((uint8_t)sub_142773c10(v19, local_118, local_e8, 6, a4, local_98, local_78) == 0) {
        sub_140004b40(&g_1498f77a8);
        v20 = 0;
        v21 = 0;
        for (;;) {
            sub_141e81850(local_108, &local_11c);
            v22 = *(uint32_u *)&local_108[12];
            v23 = *(ptr_u *)local_108;
            if (*(uint8_t *)&local_108[16] == 1) {
                *(uint128_u *)(v23 + v22 * 24 + 8) = 0;
            }
            if (v20 >= *(uint32_u *)(v23 + v22 * 24 + 12)) break;
            sub_141e81850(local_108, &local_11c);
            v24 = *(uint32_u *)&local_108[12];
            v25 = *(ptr_u *)local_108;
            if (*(uint8_t *)&local_108[16] == 1) {
                *(uint128_u *)(v25 + v24 * 24 + 8) = 0;
            }
            sub_145967600(*(uint64_u *)(v25 + v24 * 24 + 16) + v21, &g_1498f7828);
            v20 = v20 + 1;
            v21 = v21 + 32;
        }
        v26 = (void *)sub_145dc3a60(v19);
        if (v26 != NULL) {
            sub_145996700(v26);
        }
        sub_144d9dab0(&g_1498f77a8);
    }
    v27 = *(uint64_u *)&local_d0[16];
    sub_140d95680(local_b8);
    if (*(uint64_u *)local_d0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_d0[8]);
    }
    v28 = *(uint64_u *)&local_e8[8];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v29 = *(uint64_u *)&local_118[8];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    return v27;
}
