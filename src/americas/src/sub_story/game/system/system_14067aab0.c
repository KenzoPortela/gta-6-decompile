#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14001c590.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_14011b580.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1447b3270.h"
#include "americas/src/sub_story/game/physics/physics_144bb7570.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e32090.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/network/network_144f50910.h"
#include "americas/src/sub_story/game/audio/audio_144fc9dd0.h"
#include "americas/src/sub_story/game/network/network_1455d9e90.h"

int32_t sub_14067aab0(void *a1, void *a2, struct s_14067aab0_2 *a3, struct s_14067aab0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t rbp;
    uint8_t v1;
    struct s_14001c590_0 *v2;
    uint64_t v3;
    struct s_14067aab0_32 *v4;
    struct s_144bb7570_3 *v5;
    uint32_t v6, v7, v8, v9, v12, v14, v15;
    struct s_144f50b70_1 *v10;
    struct s_14067aab0_33 *v11;
    struct s_14067aab0_35 *v13;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[12];
    uint8_t local_e0[40];
    uint8_t local_b8[33];
    uint8_t local_90[12];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[32];

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a95df40 + 192);
    if (v1 == 255) {
        return 0;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a4->f0x10_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14067aab0_32 *)a8;
    v5 = (struct s_144bb7570_3 *)a7;
    v6 = a5;
    local_100 = v3;
    local_f8 = (uint64_t)a2;
    local_108 = (uint64_t)a1;
    v7 = v4->f0x8_32;
    if (v7 == 0) {
        *(ptr_u *)local_60 = local_b8;
        *(ptr_u *)&local_60[8] = (void *)sub_144bb7840;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)local_b8 = v2;
        *(ptr_u *)&local_b8[8] = v5;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1447b3270(v2, local_60, 0);
    } else {
        rbp = 0;
        do {
            sub_144bb7570(*(uint32_u *)(v4->f0x0_64 + (rbp << 2)), v6, v2, v5);
            rbp = rbp + 1;
        } while (v7 != rbp);
    }
    v8 = a3->f0x4_32;
    v9 = (rbp & 0xffffffffffffff00) | 1;
    if (v8 == 0) {
        return v9;
    }
    v10 = (struct s_144f50b70_1 *)local_f8;
    v11 = (struct s_14067aab0_33 *)a6;
    *(ptr_u *)local_f0 = v2;
    *(uint32_u *)&local_f0[8] = v6;
    *(uint8_t *)&local_b8[32] = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint128_u *)&local_b8[12] = 0;
    sub_144f50b70(local_b8, v10);
    v12 = v4->f0x8_32;
    *(uint64_u *)local_70 = v4->f0x0_64;
    *(uint32_u *)&local_70[8] = v12;
    sub_1455d9e90(local_b8, local_70);
    sub_144e72fd0(local_e0);
    v13 = *(ptr_u *)(local_108 + 128);
    if (a9 == 0) {
        sub_144e2ab30(local_e0, v13->f0x40_64, a4);
    } else {
        sub_144e32090(local_e0, v13, a4, 0);
    }
    if (v11->f0x18_32 != a3->f0x40_32 || v11->f0x10_64 != a4->f0x28_64) {
        sub_144f50b90(v11, v8);
        v14 = v11->f0x4_32;
        *(uint64_u *)local_80 = v11->f0x8_64;
        *(uint32_u *)&local_80[8] = v14;
        sub_144fc9dd0(a3, local_100, *(uint64_u *)(*(uint64_u *)(local_108 + 128) + 64), a4->f0x8_64, local_80);
        v11->f0x18_32 = a3->f0x40_32;
        v11->f0x10_64 = a4->f0x28_64;
    }
    v15 = v11->f0x4_32;
    *(uint64_u *)local_90 = v11->f0x8_64;
    *(uint32_u *)&local_90[8] = v15;
    sub_14011b580(a3, local_e0, local_b8, local_90, 0xdd03a6b9, local_f0);
    sub_144e2aa90(local_e0);
    return v9;
}
