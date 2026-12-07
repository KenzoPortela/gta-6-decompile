#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd2d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/audio/audio_141363dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d51890.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/system/system_145b1a6b0.h"

void sub_142e92070(struct s_142e92070_0 *a1, struct s_142e92070_1 *a2, struct s_142e92070_2 *a3)
{
    struct s_142e92070_32 *v1;
    uint32_t v2, v4, v5, v10, v16;
    struct s_142e92070_33 *v3;
    uint64_t v6, v13, v17, v18, v20, v24;
    struct s_142e92070_36 *v7;
    struct s_142e92070_38 *v8;
    uint8_t v9;
    uint16_t v11, v12;
    struct s_142e92070_40 *v14;
    struct s_145279700_0 *v15;
    int32_t v19;
    void *v21;
    struct s_142e92070_0 *v22;
    struct s_141d51890_0 *v23;
    uint8_t local_90[16];
    uint32_t local_80;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_142e92070_32 *)sub_1451f53e0(a3->f0x114_32);
    sub_144e3ba40(a3->f0x108_64, local_90);
    if (a2 == NULL) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142e92070_33 *)sub_1450f21c0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + 16);
    sub_144e3ba40(a3->f0x100_64, &local_80);
    if (v4 != local_80) {
        return;
    }
    v5 = *(uint32_u *)local_90;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
        return;
    }
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        return;
    }
    v8 = *(ptr_u *)(v7->f0x8_64 + 32);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x10_8;
    *(uint64_u *)&local_90[8] = (uint16_t)v5;
    if (v9 != 6) {
        v10 = v2;
    } else {
        v11 = *(uint16_u *)&local_90[4];
        if (v11 == 0xfffe) {
            v10 = v2;
        } else {
            v12 = (uint16_t)sub_1403dc2f0(v7, v11);
            if (v12 == 0xffff || v12 >= v8->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v8->f0x70_64 + ((uint64_t)v12 << 3)) == 0) {
                return;
            }
            v10 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_141363dc0(v10) == 0) {
        return;
    }
    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_90[8] << 4);
    if (*(uint16_u *)(v13 + 8) != (uint16_t)(v5 >> 16)) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)v13;
    }
    v15 = (struct s_145279700_0 *)sub_144e63d10(v10);
    v16 = a3->f0x124_32;
    local_78 = *(uint128_t *)((void *)a3 + 64);
    sub_140aa8120(&local_78, v16, local_58);
    v17 = sub_145279700(v15, local_58, v1);
    if (v1 == NULL || (uint8_t)v17 == 0) {
        return;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v18 = v14->f0xf8_64;
    if ((v18 >> 18) & 1 || ((uint32_t)v14->f0x100_64 & 0xa00) == 0) {
        return;
    }
    if ((v18 & 0x20020034c4) == 0) {
        return;
    }
    v19 = a1->f0x3c_32;
    if (v19 == 5) {
        return;
    }
    if (v19 >= 1) {
        v20 = ((uint64_t)(uint32_t)v19 << 2) + ((uint64_t)(uint32_t)v19 << 3);
        v21 = (void *)a1 + v20;
        v22 = a1;
        for (;;) {
            if ((uint8_t)sub_1406d3bd0(v22->f0x0_32, v5) != 0) break;
            if (v20 == 12) goto L_b30;
            v22 = (void *)v22 + 12;
            v20 = v20 - 12;
        }
        if (v22 != v21) {
            if ((uint32_t)(((uint64_t)v22 - (uint64_t)a1) >> 2) * 0xaaaaaaab != -1) {
                return;
            }
        }
    }
L_b30:
    v23 = (struct s_141d51890_0 *)sub_144e63d10(a2->f0x9c_32);
    sub_140f6b540(a3, local_68);
    v24 = sub_140acc9a0(a3);
    if ((uint8_t)sub_141d51890(v23, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_90[8] << 4)), *(uint64_u *)local_90, v24, local_68) != 0) {
        sub_145b1a6b0(a1, v5); return;
    }
    return;
}
