#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8dd20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/audio/audio_141a9cc20.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"

void sub_141b8dd20(struct s_141b8dd20_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    void *v1, *v3, *v4, *v5, *v14;
    uint64_t v2, v17, v22;
    uint32_t v6, v15, v18, v19, v21;
    struct s_141099dd0_0 *v7;
    uint128_t v8, v9, v10, v11, v12, v13;
    struct s_141b8dd20_32 *v16;
    struct s_141b8dd20_33 *v20;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x140_32 = 127;
    v1 = (void *)a1 + 144;
    v2 = a2;
    a1->f0x1_8 = 0;
    a1->f0x2_16 = a2;
    a1->f0xc0_8 = a3;
    a1->f0xc8_8 = 0;
    a1->f0x84_32 = 0;
    v3 = (void *)a1->f0x88_64;
    if (((v3 == NULL) | (v1 == v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x88_64 = (uint64_t)v1;
    a1->f0x80_32 = 12;
    a1->f0x44_32 = 0;
    v4 = (void *)a1 + 80;
    v5 = (void *)a1->f0x48_64;
    if (((v5 == NULL) | (v4 == v5)) == 0) {
        sub_144d9c130(v5);
    }
    a1->f0x48_64 = (uint64_t)v4;
    a1->f0x40_32 = 12;
    a1->f0xf4_16 = 0;
    a1->f0xf6_8 = a4;
    if ((uint8_t)a4 == 0) {
        a1->f0x2c_32 = 0x3f800000;
    }
    if (((uint8_t)a2 & 0x78) != 0) {
        v6 = a1->f0xc4_32;
        v7 = (struct s_141099dd0_0 *)sub_144ded1e0(&g_14a024230);
        if (v6 != 2) {
            v8 = *(uint128_t *)((void *)a1 + 32);
            v9 = a1->f0x2c_32;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            *(uint128_t *)local_88 = v_fsub32x4(v8, v10);
            *(uint128_t *)&local_88[16] = v_fadd32x4(v10, v8);
            sub_141099a60(v7, local_88, (uint16_t)a2, (void *)a1 + 128, (uint8_t)a4 ^ 1);
        } else {
            local_58 = *(uint128_t *)((void *)a1 + 304);
            local_68 = *(uint128_t *)((void *)a1 + 288);
            sub_1423d49d0(v7, &local_68, &local_58, (uint16_t)a2, (void *)a1 + 128, 1);
        }
    }
    if (((uint8_t)a2 & 3) != 0) {
        if (a1->f0xc4_32 != 2) {
            v11 = *(uint128_t *)((void *)a1 + 48);
            v12 = a1->f0x3c_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            *(uint128_t *)local_88 = v_fsub32x4(v11, v13);
            *(uint128_t *)&local_88[16] = v_fadd32x4(v13, v11);
            sub_141099a60(&g_14aad3e50, local_88, (uint16_t)a2, (void *)a1 + 64, 0);
        } else {
            local_98 = *(uint128_t *)((void *)a1 + 272);
            local_a8 = *(uint128_t *)((void *)a1 + 256);
            sub_1423d49d0(&g_14aad3e50, &local_a8, &local_98, (uint16_t)a2, (void *)a1 + 64, 0);
        }
    }
    if (a1->f0xc0_8 == 1) {
        v14 = (void *)a1 + 16;
        local_b8 = *(uint128_t *)v14;
        sub_141a9cc20(&local_b8);
        local_c8 = *(uint128_t *)v14;
        sub_1419928f0(&local_c8);
    }
    if (a1->f0xc4_32 != 2) {
        local_d8 = *(uint128_t *)((void *)a1 + 32);
        sub_141099ba0(&local_d8, (void *)a1 + 128);
    }
    v15 = a1->f0x84_32;
    if (v15 == 0) {
        a1->f0x0_8 = 1;
        return;
    }
    v16 = (struct s_141b8dd20_32 *)sub_144ded1e0(&g_14a024230);
    v17 = 0;
    v18 = v15;
    do {
        v19 = *(uint32_u *)(a1->f0x88_64 + (v17 << 2));
        v20 = (struct s_141b8dd20_33 *)sub_144da24a0(&g_14a024230, v19);
        if (v20 != NULL) {
            v20->f0x27_8 = v20->f0x27_8 | 0x10;
            v18 = a1->f0x84_32;
        }
        v21 = v19 & 0x3fffff;
        v17 = v17 + 1;
        v22 = v16->f0x18_64 + ((uint64_t)(v21 == 0x3fffff ? 0xffffffff : v21) << 1);
        *(uint16_u *)v22 = *(uint16_u *)v22 | 8;
    } while (v17 < v18);
    a1->f0x0_8 = 1;
    return;
}
