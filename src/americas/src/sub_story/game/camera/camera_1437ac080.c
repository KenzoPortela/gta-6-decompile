#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1437ac080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ac380.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_1437ac080(struct s_1437ac080_0 *a1, struct s_1437ac1d0_1 *a2, struct s_1437ac080_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_38;

    v1 = a1->f0x9c_32;
    v2 = sub_1451cc460(v1);
    if (a3 != NULL && v2 != 0) {
        local_38 = 0;
        sub_145147090((void *)a3 + (uint64_t)a3->f0x78_32 * 48 + 128, 0x232e551a, &local_38);
        sub_1437ac1d0(v1, a2, local_38, 0xa49bbd43, 0xb14f571a);
        local_38 = 0;
        sub_145147090((void *)a3 + (uint64_t)a3->f0x78_32 * 48 + 128, 0x1972794a, &local_38);
        sub_1437ac1d0(a1->f0x9c_32, a2, local_38, 0xb35aba83, 0x4666f78);
        local_38 = 0;
        sub_145147090((void *)a3 + (uint64_t)a3->f0x78_32 * 48 + 128, 0x7e3c81a1, &local_38);
        sub_1437ac1d0(a1->f0x9c_32, a2, local_38, 0x3ec3bb37, 0x8801c767);
        local_38 = 0;
        sub_145147090((void *)a3 + (uint64_t)a3->f0x78_32 * 48 + 128, 0x2f56f1cd, &local_38);
        sub_1437ac1d0(a1->f0x9c_32, a2, local_38, 0xafce3373, 0xe3e181a);
    }
    return;
}

void sub_1437ac1d0(uint32_t a1, struct s_1437ac1d0_1 *a2, struct s_144d9e2f0_0 *a3, uint32_t a4, uint32_t a5)
{
    struct s_140315fb0_0 *v1;
    uint32_t v2, v3, v7, v10, v12, v13, v14;
    struct s_1437ac1d0_32 *v4;
    struct s_1437ac1d0_33 *v5;
    struct s_1437ac1d0_34 *v6;
    uint8_t v8, v11;
    struct s_1437ac1d0_35 *v9;
    uint32_t local_9c;
    uint8_t local_98[73];

    v1 = (struct s_140315fb0_0 *)sub_14531ddb0(a1);
    if (((a3 == NULL) | (v1 == NULL)) == 0) {
        sub_1437ac380(&local_9c, a3, a2, 0, 0);
        v2 = local_9c;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1437ac380(local_98, a3, a2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
            v3 = *(uint32_u *)local_98;
        }
        v4 = (struct s_1437ac1d0_32 *)sub_144d9e2f0(a3, 0x868b957a);
        v5 = (struct s_1437ac1d0_33 *)sub_144d9e2f0(a3, 0xe36964b6);
        v6 = (struct s_1437ac1d0_34 *)sub_144d9e2f0(a3, 0x6dd1abbc);
        if (v3 == 0) {
            return;
        }
        *(uint32_u *)local_98 = 10;
        *(uint128_t *)&local_98[32] = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0x3f80000000000000;
        if (a2 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = a2->f0x30_8;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
            v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_98[12] = v7;
        *(uint32_u *)&local_98[16] = v3;
        if (((v4 == NULL) | (v2 == 0)) == 0) {
            v11 = v4->f0x8_8 << 1;
        } else {
            v11 = 0;
        }
        if (v5 == NULL) {
            v12 = 0;
        } else {
            v12 = v5->f0x8_32;
        }
        v13 = a5;
        if (v6 == NULL) {
            v14 = 0;
        } else {
            v14 = v6->f0x8_32;
        }
        *(uint32_u *)&local_98[4] = a4;
        *(uint32_u *)&local_98[8] = v13;
        *(uint8_t *)&local_98[72] = v11;
        *(uint32_u *)&local_98[64] = v12;
        *(uint32_u *)&local_98[68] = v14;
        sub_1451d3090(v1, local_98);
    }
    return;
}
