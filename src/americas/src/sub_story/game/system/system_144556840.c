#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144556840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/peds/peds_140c3d290.h"
#include "americas/src/sub_story/game/peds/peds_1416569e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_144556840(struct s_144556840_0 *a1, uint32_t a2, uint64_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = a3;
    return;
}

void sub_144556850(struct s_144556850_0 *a1)
{
    struct s_144556850_33 *v1;
    void *v2;
    uint128_t local_28;

    v1 = (struct s_144556850_33 *)sub_144ec34b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1404cba40(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        if (sub_144dd9c90(VCALL(v2, 44)(v2), 0xf77d2a3e) == 0) {
            local_28 = 0;
            if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0x44dc3b10, &local_28) != 0) {
                sub_1406c8b20(VCALL(v2, 45)(v2), &local_28, 0, 0xf77d2a3e, 0);
            }
        }
    }
    return;
}

uint64_t sub_144556910(struct s_144556910_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v14, v15, v20;
    void *v2, *v8, *v9, *v10, *v22;
    struct s_144556910_32 *v3;
    uint8_t v11;
    struct s_1404cc440_0 *v12;
    struct s_144556910_34 *v13, *v17, *v21;
    uint64_t v16, v19;
    struct s_144e7e0f0_0 *v18;
    struct s_1452cda60_0 *v23;
    struct s_1452cda60_1 *v24;
    uint128_t local_38;

    v1 = a1->f0x20_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return (uint64_t)v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    v9 = v8 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x24_32;
    if ((v11 & 6) == 0) {
        v2 = (void *)VTCALL(v10, 45)(v9, 1, v7, v5);
    } else {
        v2 = (void *)VTCALL(v10, 44)(v9, v3, v7, v5);
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
    if ((v11 & 2) == 0) {
        v2 = (void *)sub_1452cd000(v12, 0xf77d2a3e);
    } else {
        v2 = (void *)sub_144dd9c70(v12, 0xf77d2a3e);
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v13 = *(ptr_u *)(v2 + 128);
    v14 = *(uint32_u *)(v2 + 116);
    if (v14 != 0) {
        v15 = a1->f0x0_32;
        v16 = (uint64_t)v14 << 6;
        v17 = (void *)v13 + v16;
        for (;;) {
            if (v13->f0x0_32 == v15) goto L_b22;
            if (v16 == 64) {
                v13 = v17;
                break;
            }
            v13 = (void *)v13 + 64;
            v16 = v16 - 64;
        }
    }
    v18 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
    v19 = sub_144e7e0f0(v18, a1->f0x4_32, 24);
    if (v19 != 0) {
        v20 = *(uint32_u *)(v2 + 116);
        v21 = *(ptr_u *)(v2 + 128);
        v22 = (void *)v21 + ((uint64_t)v20 << 6);
        *(uint32_u *)(v2 + 116) = v20 + 1;
        if (v21 != NULL) {
            sub_1416569e0(v22);
        }
        sub_144556840(v22, a1->f0x0_32, v19);
    L_b22:
        local_38 = *(uint128_t *)((void *)a1 + 16);
        sub_140c3d290(v13, &local_38);
    }
    v23 = *(ptr_u *)(v2 + 72);
    v24 = (struct s_1452cda60_1 *)sub_1452cda10(*(uint64_u *)(v2 + 64));
    v2 = (void *)sub_1452cda60(v23, v24, 1, 1);
    return (uint64_t)v2;
}
