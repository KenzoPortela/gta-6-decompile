#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457162c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/physics/physics_14551b3d0.h"

void sub_1457162c0(struct class_1466596e0 *a1, struct s_1457162c0_1 *a2, void *a3)
{
    uint32_t v1, v15;
    struct s_144f01450_0 *v2;
    struct s_144f3add0_0 *v3;
    struct s_1457162c0_32 *v4;
    struct s_1457162c0_33 *v5;
    struct s_1457162c0_35 *v6;
    int32_t v7;
    void *v8;
    uint64_t v9, v10, v16;
    uint128_t v11;
    struct s_1419fd800_0 *v12;
    uint8_t v13;
    struct s_1457162c0_34 *v14;
    uint8_t local_248[8];
    uint128_t local_238;
    uint8_t local_228[228];
    uint8_t local_108[88];

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        return;
    }
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1);
    if (v2 != NULL) {
        v3 = (struct s_144f3add0_0 *)sub_144f01450(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144f3ad40(v3) != 0) {
                return;
            }
        }
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return;
    }
    v4 = (struct s_1457162c0_32 *)VCALL(a3, 61)(a3);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x30_8 == 2) {
        if ((uint64_t)v4 == sub_144e58980(a2->f0x9c_32)) {
            return;
        }
    }
    v5 = (struct s_1457162c0_33 *)VCALL(a3, 57)(a3);
    if (v5 == NULL) {
        return;
    }
    if (v4->f0x30_8 == 3) {
        sub_144f92f10(local_228, a2);
        v6 = (struct s_1457162c0_35 *)sub_145042180(local_228);
        if (v6 != NULL) {
            v7 = v6->f0xc_32;
            if (v7 >= 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint32_t)v7;
                for (;;) {
                    v10 = sub_144f92f40((uint32_t)v7, v8, (uint32_t)v9);
                    if (v10 != 0 && (v10 == (uint64_t)v4 || v10 == (uint64_t)v5)) {
                        sub_1450422a0(local_228);
                        return;
                    }
                    if ((int32_t)v9 > 0) {
                        v9 = (uint32_t)(v9 - 1);
                    } else {
                        break;
                    }
                }
            }
        }
        sub_1450422a0(local_228);
    }
    VCALL(a3, 59)(a3, local_228);
    local_238 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_238, local_248);
    if ((uint8_t)sub_14551b3d0(&g_149c3afd8, *(uint32_u *)local_248, *(uint32_u *)&local_248[4], *(uint32_u *)local_228, *(uint32_u *)&local_228[4], 1, 4, 2000, 0) == 0) {
        return;
    }
    v11 = sub_1451e9e50(a2->f0xf8_16, 2.0f, 4.0f, 0x4dd687c1);
    if (!((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x60_32) > as_f32((uint32_t)v11))) {
        return;
    }
    v12 = (struct s_1419fd800_0 *)sub_144dd30d0(a2->f0x9c_32);
    if (v12 != NULL) {
        a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
        sub_1407d1e30(local_228);
        *(uint32_u *)&local_108[84] = 0x3f800000;
        v13 = v5->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)v5 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[56] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)local_248 = 0x32f8d54b;
        sub_1419fd800(v12, local_248, local_228);
        sub_1403c9020(local_108);
        if (*(uint16_u *)&local_228[226] != 0) {
            v16 = *(uint64_u *)&local_228[216];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        }
    }
    return;
}
