#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfe0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/system/system_14037e0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b32f0.h"
#include "americas/src/sub_story/game/vfx/vfx_143867e50.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/scene/scene_14532f2d0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/audio/audio_1457c2f80.h"

void sub_1417bbfe0(struct s_1417bbfe0_0 *a1, struct s_1417bbfe0_1 *a2, struct s_1457c2f80_2 *a3, struct s_1417bbfe0_3 *a4, uint32_t a5)
{
    struct s_144e43940_1 *v1;
    struct s_1417bbfe0_32 *v2;
    uint32_t v3;
    struct s_14532f2d0_0 *v4;
    void *v5;
    struct s_1417bbfe0_33 *v6;
    uint8_t local_50[12];

    v1 = (struct s_144e43940_1 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1417bbfe0_32 *)a2->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a5;
    if (sub_144de6230(a2->f0x9c_32) == (uint64_t)a1) {
        sub_14031ebd0(a2, v2->f0x156_8 != 1);
        v4 = (struct s_14532f2d0_0 *)sub_14515d910(a2->f0x9c_32);
        if (v4 != NULL) {
            sub_14532f2d0(v4, 0xffff);
        }
    }
    if ((v2->f0x1c_8 & 8) != 0 && (v2->f0x1a_8 & 0x40) == 0) {
        *(uint8_t *)local_50 = 0;
        *(uint64_u *)&local_50[4] = 0;
        sub_1454357e0(v2, 0, local_50);
    }
    v5 = (void *)a4 + ((uint64_t)v3 << 4) + 1528;
    if ((uint8_t)sub_1417bc140(v5) == 0) {
        sub_1457c2f80(a1, a2, a3, a4, v3);
    }
    v6 = (struct s_1417bbfe0_33 *)sub_1413b32f0(a4, v3);
    if ((uint8_t)sub_1417bc210(v5, a4->f0xd04_32, v6->f0x30_32, v6->f0x34_32) == 0) {
        sub_143867e50(a2); return;
    }
    sub_144e43930(v1, local_50);
    sub_1401e42b0(v2, local_50);
    return;
}

int8_t sub_1417bc140(struct s_1417bc1a0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = sub_1417bc1a0(a1, 11);
    v2 = sub_1417bc1a0((void *)a1 + 4, 15);
    v3 = sub_1417bc1a0((void *)a1 + 8, 15);
    v4 = (uint8_t)sub_1417bc1a0((void *)a1 + 12, 15) & (uint8_t)v3 & ((uint8_t)v2 & (uint8_t)v1);
    return v4;
}

int8_t sub_1417bc1a0(struct s_1417bc1a0_0 *a1, uint32_t a2)
{
    struct s_1417bc1a0_32 *v1;
    uint32_t v2;
    struct s_1417bc1a0_33 *v3;

    if (a1->f0x2_16 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a95dee0;
    v2 = a1->f0x0_32;
    v3 = (struct s_1417bc1a0_33 *)sub_14517ef70(v1->f0x20bb0_64, v2);
    if (v3 == NULL) {
        a1->f0x0_32 = 0;
    } else {
        if (((uint32_t)v3->f0x14_8 & 0x1f) == a2) {
            return 1;
        }
        sub_144fe1540((void *)v1 + 0x20ba0, v2);
    }
    return 0;
}

int8_t sub_1417bc210(struct s_1417bc210_0 *a1, uint128_t a2, float a3, float a4)
{
    void *v1;
    struct s_1417bc210_33 *v2;
    struct s_1417bc210_35 *v3;
    struct s_1417bc210_37 *v4;
    struct s_1417bc210_39 *v5;
    struct s_1417bc210_41 *v6;
    uint32_t v7, v9, v11, v13;
    struct s_1417bc210_42 *v8;
    struct s_1417bc210_43 *v10;
    struct s_1417bc210_44 *v12;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    v2 = (struct s_1417bc210_33 *)sub_14517ef70(v1, a1->f0x0_32);
    if (v2 != NULL) {
        VCALL(v2, 17)(v2, as_f32((uint32_t)a2) >= 0.0f);
        v2->f0x34_32 = as_u32(a4);
        v2->f0x38_32 = as_u32(a3);
        v2->f0x44_8 = 1;
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    }
    v3 = (struct s_1417bc210_35 *)sub_14517ef70(v1, a1->f0xc_32);
    if (v3 != NULL) {
        VCALL(v3, 17)(v3, as_f32((uint32_t)a2) >= 0.0f, a2);
        v3->f0x34_32 = as_u32(a4);
        v3->f0x38_32 = as_u32(a3);
        v3->f0x44_8 = 1;
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    }
    v4 = (struct s_1417bc210_37 *)sub_14517ef70(v1, a1->f0x8_32);
    if (v4 != NULL) {
        VCALL(v4, 17)(v4, as_f32((uint32_t)a2) >= 0.0f, a2);
        v4->f0x34_32 = as_u32(a4);
        v4->f0x38_32 = as_u32(a3);
        v4->f0x44_8 = 1;
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    }
    v5 = (struct s_1417bc210_39 *)sub_14517ef70(v1, a1->f0x4_32);
    if (v5 != NULL) {
        VCALL(v5, 17)(v5, as_f32((uint32_t)a2) >= 0.0f, a2);
        v5->f0x34_32 = as_u32(a4);
        v5->f0x38_32 = as_u32(a3);
        v5->f0x44_8 = 1;
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0);
    }
    v6 = (struct s_1417bc210_41 *)sub_14517ef70(v1, a1->f0x0_32);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = ((uint32_t)v6->f0x15_8 >> 6) & 1;
    }
    v8 = (struct s_1417bc210_42 *)sub_14517ef70(v1, a1->f0xc_32);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = ((uint32_t)v8->f0x15_8 >> 6) & 1;
    }
    v10 = (struct s_1417bc210_43 *)sub_14517ef70(v1, a1->f0x4_32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = ((uint32_t)v10->f0x15_8 >> 6) & 1;
    }
    v12 = (struct s_1417bc210_44 *)sub_14517ef70(v1, a1->f0x8_32);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = ((uint32_t)v12->f0x15_8 >> 6) & 1;
    }
    return (v9 | v7 | v11 | v13) == 0;
}
