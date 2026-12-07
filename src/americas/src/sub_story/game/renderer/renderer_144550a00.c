#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144550a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_144550a00(struct s_144550a00_0 *a1, float a2, float a3)
{
    sub_1409b35f0(sub_140007d70(a1->f0x40_64), 5);
    a1->f0xc4_32 = as_u32(a3);
    a1->f0xc0_32 = as_u32(a2);
    return;
}

int32_t sub_144550a60(struct s_144ec3460_0 *a1)
{
    return sub_144ec3460(a1, 16);
}

uint64_t sub_144550a70(struct s_144550a70_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_144550a70_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    struct s_1452cda60_0 *v14;
    struct s_1452cda60_1 *v15;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0x8_32;
    if ((v12 & 6) != 0) {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    } else {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = sub_144dd9c70(v13, 0x86618e11);
    } else {
        v8 = sub_1452cd000(v13, 0x86618e11);
    }
    if (v8 != 0) {
        v14 = *(ptr_u *)(v8 + 72);
        v15 = (struct s_1452cda60_1 *)sub_1452cda10(*(uint64_u *)(v8 + 64));
        return sub_1452cda60(v14, v15, 1, 1);
    }
    return v8;
}

void sub_144550b70(void *a1, struct s_144550b70_1 *a2, void *a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_144550b70_32 *v3;
    v256_t v4;
    uint32_t v5, v6, v8, v10;
    uint64_t v7;
    struct s_144550b70_33 *v9;
    uint8_t local_78[32];
    uint8_t local_58[40];

    v1 = a2->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = *(v256_u *)a3;
        v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
        *(ptr_u *)local_78 = local_58;
        *(v256_u *)local_58 = v4;
        *(ptr_u *)&local_78[8] = (void *)sub_144550c80;
        *(uint32_u *)&local_58[32] = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
        *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
        *(uint32_u *)&local_58[36] = 0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        v7 = sub_1407e3090(v2, a2, 0x86618e11, local_78);
        if (v7 == 0) {
            v8 = 0x1ffff;
        } else {
            v9 = *(ptr_u *)&g_149e2ff58;
            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        }
        *(uint32_u *)a1 = v8;
    }
    return;
}

void sub_144550c80(struct s_144550c80_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12;
    struct s_144550c80_32 *v3;
    void *v8, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144550c80_33 *v14;
    struct s_1452cda60_0 *v15;
    struct s_1452cda60_1 *v16;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x24_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144550c80_33 *)sub_144dd9c70(v13, 0x86618e11);
    } else {
        v14 = (struct s_144550c80_33 *)sub_1452cd000(v13, 0x86618e11);
    }
    if (v14 != NULL) {
        v15 = (struct s_1452cda60_0 *)v14->f0x48_64;
        v16 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
        sub_1452cda60(v15, v16, 1, 1);
        sub_144550a00(v14, a1->f0x0_32, a1->f0x10_32); return;
    }
    return;
}
