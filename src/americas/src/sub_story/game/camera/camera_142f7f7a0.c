#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7f7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/camera/camera_1412ea550.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417862a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141786510.h"
#include "americas/src/sub_story/game/renderer/renderer_1417865c0.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/camera/camera_142f7bba0.h"
#include "americas/src/sub_story/game/camera/camera_142f7fb70.h"
#include "americas/src/sub_story/game/animation/animation_1431a9b00.h"
#include "americas/src/sub_story/game/animation/animation_1431a9b30.h"
#include "americas/src/sub_story/game/animation/animation_1431a9b60.h"
#include "americas/src/sub_story/game/animation/animation_1431a9bb0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

void sub_142f7f7a0(struct s_142f7f7a0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f7f7a0_32 *v2;
    void *v6;
    uint64_t v7, v8, v9;

    if (a2 != 0xfd01a3a8) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_1499a9fe0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v3 * v2->f0x8_32;
    if ((uint8_t)sub_1431a9b00(a3) == 0 || (a1->f0xd_8 & 0x20) != 0) {
        if ((uint8_t)sub_1431a9b30(a3) == 0 || (a1->f0xd_8 & 0x40) != 0) {
            return;
        }
    }
    sub_142f7f8a0(v6 + v7, a3, ((uint64_t)a3 & 0xffffffffffffff00) | 1);
    v8 = sub_1431a9b00(a3);
    a1->f0x8_64 = ((uint64_t)(uint8_t)v8 << 45) | (a1->f0x8_64 & 0xffffdfffffffffff);
    v9 = sub_1431a9b30(a3);
    a1->f0x8_64 = ((uint64_t)(uint8_t)v9 << 46) | (a1->f0x8_64 & 0xffffbfffffffffff);
    return;
}

void sub_142f7f8a0(struct s_142f7f8a0_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3)
{
    uint64_t v1, v10;
    uint8_t v2, v6;
    struct s_142f7f8a0_32 *v3;
    struct s_142f7f8a0_33 *v4, *v5, *v7;
    struct s_142f7f8a0_34 *v8;
    struct s_1417865c0_0 *v9;
    struct s_141290530_0 *v11;
    struct s_142f7f8a0_35 *v12;
    void *v13;
    uint32_t v14, v15, v16;
    uint8_t local_d0[16];
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a2 == NULL) {
        return;
    }
    v1 = sub_1431a9b00(a2);
    v2 = (uint8_t)sub_1431a9b30(a2);
    if (((uint8_t)v1 | v2) != 1) {
        return;
    }
    if ((a1->f0x10_8 & 1) != 0) {
        v3 = (struct s_142f7f8a0_32 *)a1->f0x28_64;
    } else {
        v3 = (struct s_142f7f8a0_32 *)sub_14134d000(a1);
    }
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 3) {
        return;
    }
    v4 = (struct s_142f7f8a0_33 *)VCALL(a1, 94)(a1, 1);
    *(ptr_u *)&local_c0[16] = v3;
    v5 = (struct s_142f7f8a0_33 *)VCALL(a1, 94)(a1, 0);
    *(ptr_u *)&local_c0[8] = v4;
    *(ptr_u *)&local_d0[8] = v5;
    v6 = (v2 ^ 1) | (uint8_t)v1;
    v7 = v6 != 0 ? v4 : v5;
    v8 = *(ptr_u *)&local_c0[16];
    if (v7 != NULL && v7->f0x30_8 == 4) {
        if (sub_144eaa5a0(v7->f0x9c_32) != 0) {
            if ((uint8_t)sub_141786370(v8) != 0) {
                v9 = (struct s_1417865c0_0 *)sub_144eda820(v8->f0x9c_32);
                if (v9 == NULL) goto L_b20;
                *(uint32_u *)local_c0 = 0;
                *(uint32_u *)local_d0 = 0;
                sub_1419667b0(v8, v7, local_c0, local_d0, 0);
                sub_1417865c0(v9, v6, *(uint32_u *)local_c0, *(uint32_u *)local_d0);
                sub_141786510(v8->f0x9c_32, v6);
                goto L_b20;
            }
        }
    }
    if ((uint8_t)a3 != 0) {
        *(uint64_u *)local_c0 = 0;
        *(uint64_u *)local_d0 = 0;
        sub_1412ea550(a1, local_c0, local_d0);
        v10 = *(uint64_u *)local_c0;
        v11 = *(ptr_u *)&local_c0[8];
        if (v10 != 0) {
            sub_141b3d080(a1, v8, v11, *(uint64_u *)&local_d0[8], (a1->f0x10_8 & 1) != 0 ? v10 + 112 : v10 + 160, (uint8_t)v1, v2, 0);
        }
        v12 = *(ptr_u *)local_d0;
        if (v12 != NULL) {
            v13 = (void *)((a1->f0x10_8 & 1) == 0 ? (uint64_t)v12 + 584 : (uint64_t)v12 + 536);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12)   != 3) {
                v14 = 0;
            } else {
                v14 = v12->f0x360_32;
            }
            sub_141b3d080(a1, v8, v11, *(uint64_u *)&local_d0[8], v13, (uint8_t)v1, v2, v14);
        }
    }
L_b20:
    if (v2 == 0) {
        return;
    }
    sub_1431a9b60(a2, local_c0);
    v15 = *(uint32_u *)local_c0;
    if (v15 != 0) {
        sub_142f7fb70(v8, v15, 0);
    }
    sub_1431a9bb0(a2, local_d0);
    v16 = *(uint32_u *)local_d0;
    if (v16 != 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        local_98 = 0;
        local_a8 = 0;
        sub_142f7bba0(v8, v16, 0, 0, &local_a8, &local_98, local_88, local_68);
    }
    return;
}
