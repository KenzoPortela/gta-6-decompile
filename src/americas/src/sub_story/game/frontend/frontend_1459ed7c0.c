#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/audio/audio_141422a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141422b70.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/frontend/frontend_141834ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14186a560.h"
#include "americas/src/sub_story/game/network/network_141914d40.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffca00.h"
#include "americas/src/sub_story/game/audio/audio_1420418b0.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/task/ai_1436cc220.h"
#include "americas/src/sub_story/game/task/ai_1436cc3e0.h"
#include "americas/src/sub_story/game/network/network_1436cc630.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1459939b0.h"

void sub_1459ed7c0(struct s_1459ed7c0_0 *a1, struct s_1459ed7c0_1 *a2)
{
    uint32_t v1, v10, v11, v12, v13, v26, v27;
    struct class_146625a20 *v2;
    struct s_14186a560_0 *v3;
    struct s_142055010_0 *v4;
    void *v5, *v8, *v16, *v19;
    struct class_146625a50 *v6;
    uint64_t v7, v18, v21, v22, v23, v24, v25;
    struct s_1459ed7c0_32 *v9;
    struct class_146625ab0 *v14;
    struct s_142055010_0 *v15;
    struct class_146625ae0 *v17;
    struct s_14186a560_0 *v20;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint8_t local_4c[12];
    uint8_t local_40[12];
    uint8_t local_34[12];

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (struct class_146625a20 *)sub_144f97130(16);
        *(uint128_t *)v2 = 0;
        v2->vt = (void *)&g_146625a20;
        v3 = *(ptr_u *)&g_14a9b3e18;
        v2->f0x8_32 = v1;
        sub_14186a560(v3, a1, v2);
    }
    v4 = (struct s_142055010_0 *)a2->f0x10_64;
    if (v4 != NULL) {
        v5 = (void *)sub_142055010(v4);
        if (v5 != NULL) {
            v6 = (struct class_146625a50 *)sub_144f97130(24);
            if (v6 != NULL) {
                v6->f0x10_64 = 0;
                *(uint128_t *)v6 = 0;
                v6->vt = (void *)&g_146625a50;
                sub_1401bd1f0((void *)v6 + 8, 0, 0);
            }
            v7 = strlen(v5);
            sub_1401bd1f0(&local_78, v5, (uint32_t)v7);
            v8 = (void *)v6 + 8;
            sub_1403c9020(v8);
            *(uint128_u *)v8 = local_78;
            local_78 = 0;
            sub_1403c9020(&local_78);
            sub_14186a560(*(uint64_u *)&g_14a9b3e18, a1, v6);
        }
    }
    v9 = (struct s_1459ed7c0_32 *)a2->f0x20_64;
    if (v9 != NULL) {
        if (v9->f0x8_32 != 0) {
            v10 = 0;
            do {
                v11 = *(uint32_u *)((void *)v9 + v9->f0x10_32 * v10 + 40);
                if (v11 != 0) {
                    sub_141cbe320(*(uint64_u *)&g_14a9b3e18, a1, v11, 0);
                    v9 = (struct s_1459ed7c0_32 *)a2->f0x20_64;
                }
                v12 = v10 + 1;
                v10 = v12;
            } while (v10 < v9->f0x8_32);
        }
    }
    v13 = a2->f0x28_32;
    if (v13 != 0) {
        v14 = (struct class_146625ab0 *)sub_144f97130(24);
        v14->f0x10_64 = 0;
        v14->vt = (void *)&g_146625ab0;
        v14->f0xc_32 = v13;
        v14->f0x8_32 = a2->f0x38_32;
        sub_14186a560(*(uint64_u *)&g_14a9b3e18, a1, v14);
    }
    v15 = (struct s_142055010_0 *)a2->f0x30_64;
    if (v15 != NULL) {
        v16 = (void *)sub_142055010(v15);
        if (v16 != NULL) {
            v17 = (struct class_146625ae0 *)sub_144f97130(40);
            if (v17 != NULL) {
                v17->f0x20_64 = 0;
                *(v256_u *)v17 = v256(0, 0, 0, 0);
                v17->vt = (void *)&g_146625ae0;
                sub_1401bd1f0((void *)v17 + 16, 0, 0);
                v17->f0x20_32 = 0;
            }
            v18 = strlen(v16);
            sub_1401bd1f0(&local_78, v16, (uint32_t)v18);
            v19 = (void *)v17 + 16;
            sub_1403c9020(v19);
            *(uint128_u *)v19 = local_78;
            local_78 = 0;
            sub_1403c9020(&local_78);
            v20 = *(ptr_u *)&g_14a9b3e18;
            v17->f0x8_32 = a2->f0x38_32;
            sub_14186a560(v20, a1, v17);
        }
    }
    v21 = a2->f0x60_64;
    if (v21 != 0) {
        sub_1416f5ee0(&local_78);
        local_80 = v21;
        sub_1416f5f00(&local_78, &local_80);
        sub_14139b400(local_34, &local_78);
        sub_141914db0(a1, local_34);
        sub_14139b230(&local_78);
    }
    v22 = a2->f0x58_64;
    if (v22 != 0) {
        sub_1416f5ee0(&local_78);
        local_80 = v22;
        sub_1416f5f00(&local_78, &local_80);
        sub_14139b400(local_40, &local_78);
        sub_1436cf4a0(a1, local_40);
        sub_14139b230(&local_78);
    }
    v23 = a2->f0x48_64;
    if (v23 != 0) {
        sub_1416f5ee0(&local_78);
        local_80 = v23;
        sub_1416f5f00(&local_78, &local_80);
        sub_14139b400(local_4c, &local_78);
        sub_141834b50(a1, local_4c);
        sub_14139b230(&local_78);
    }
    v24 = a2->f0x40_64;
    if (v24 != 0) {
        sub_1416f5ee0(&local_78);
        local_80 = v24;
        sub_1416f5f00(&local_78, &local_80);
        sub_14139b400(local_58, &local_78);
        sub_1436cf120(a1, local_58);
        sub_14139b230(&local_78);
    }
    v25 = a2->f0x50_64;
    if (v25 != 0) {
        sub_1416f5ee0(&local_78);
        local_80 = v25;
        sub_1416f5f00(&local_78, &local_80);
        sub_14139b400(local_64, &local_78);
        sub_145993a20(a1, local_64);
        sub_14139b230(&local_78);
    }
    v26 = a2->f0x18_32;
    if (v26 != 0) {
        sub_1436ce2a0(a1, v26);
    }
    v27 = a2->f0x68_32;
    if (v27 != 0) {
        a1->f0x440_32 = v27;
    }
    return;
}
