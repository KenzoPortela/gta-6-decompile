#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14447f090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb30.h"
#include "americas/src/sub_story/game/physics/physics_141c69b70.h"
#include "americas/src/sub_story/game/physics/physics_14445c040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14447f3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd02c0.h"

uint64_t sub_14447f090(uint32_t a1, uint64_t a2, uint32_t a3)
{
    struct s_14447f090_32 *v1;
    uint32_t v2;
    struct s_14447f090_33 *v3;
    void *v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14447f090_33 *)sub_144e59150(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (void *)v3->f0x58_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)v4;
            }
        }
    }
    return sub_14447f0e0(v2, a1, a2, a3);
}

uint64_t sub_14447f0e0(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v7, v8;
    uint64_t v4, v10, v13, v14;
    struct s_14447f0e0_35 *v5, *v11;
    struct s_14447f0e0_36 *v9, *v12;
    void *v15, *v16, *v18;
    struct s_140ec2a50_0 *v17;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_104;
    uint8_t local_100[24];
    uint8_t local_e8[32];
    uint8_t local_c8[8];
    uint8_t local_c0[40];
    uint8_t local_98[32];
    uint8_t local_78[32];

    local_110 = a3;
    if ((uint8_t)sub_141c69b70(a1) == 0) {
        sub_141acdb30(local_100, &local_110, a4);
        v1 = *(uint32_u *)&g_149dd7bc0;
        *(uint8_t *)&local_c0[8] = 0;
        *(uint64_u *)local_c0 = 0;
        *(uint128_u *)&local_c0[16] = 0;
        *(uint32_u *)&g_149dd7bc0 = v1 + 1;
        sub_14192d780(local_c0, local_e8);
        v2 = a2 + *(uint32_u *)&g_14a943768;
        v3 = *(uint32_u *)&g_149dd7bb4;
        *(uint32_u *)&local_c0[36] = v1;
        *(uint32_u *)&local_c0[32] = v2;
        if (v3 != *(uint32_u *)&g_149dd7bb0) {
            v4 = v3;
            v5 = *(ptr_u *)&g_149dd7bb8;
            v6 = v1;
        } else {
            v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (struct s_14447f0e0_35 *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5));
            v8 = *(uint32_u *)&g_149dd7bb4;
            if (v8 == 0) {
                v6 = v1;
            } else {
                v9 = *(ptr_u *)&g_149dd7bb8;
                local_118 = v1;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
                v11 = v5;
                v12 = v9;
                v13 = v10;
                do {
                    if (v11 != NULL) {
                        v11->f0x8_8 = 0;
                        v11->f0x0_64 = 0;
                        *(uint128_u *)((void *)v11 + 16) = 0;
                        sub_14192d780(v11, v12);
                        v11->f0x20_64 = v12->f0x20_64;
                    }
                    v11 = (void *)v11 + 40;
                    v12 = (void *)v12 + 40;
                    v13 = v13 - 40;
                } while (v13 != 0);
                v6 = local_118;
                do {
                    sub_140d95680(v9);
                    v9 = (void *)v9 + 40;
                    v10 = v10 - 40;
                } while (v10 != 0);
            }
            v14 = *(uint64_u *)&g_149dd7bb8;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(ptr_u *)&g_149dd7bb8 = v5;
            *(uint32_u *)&g_149dd7bb0 = v7;
            v4 = *(uint32_u *)&g_149dd7bb4;
        }
        *(uint32_u *)&g_149dd7bb4 = v4 + 1;
        if (v5 != NULL) {
            v15 = (void *)v5 + (uint64_t)(uint32_t)v4 * 40;
            *(uint8_t *)(v15 + 8) = 0;
            *(uint64_u *)v15 = 0;
            *(uint128_u *)(v15 + 16) = 0;
            sub_14192d780(v15, local_c0);
            *(uint64_u *)(v15 + 32) = *(uint64_u *)&local_c0[32];
        }
        sub_144f61f00(&local_104);
        v16 = (void *)sub_144f61f30(local_104);
        *(uint32_u *)local_c8 = v6;
        *(ptr_u *)local_78 = local_c8;
        *(ptr_u *)&local_78[8] = (void *)sub_14447f3c0;
        *(uint32_u *)&local_c8[4] = a1;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(v256_u *)local_98 = v256(0, 0, 0, 0);
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_145bd0460(v16, local_78, local_98);
        v17 = *(ptr_u *)&local_100[16];
        sub_140d95680(local_c0);
        sub_140d95680(local_e8);
        if (*(uint64_u *)local_100 != 0) {
            sub_145171ef0(*(uint32_u *)&local_100[8]);
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        VCALL(v18, 4)(v18);
        *(uint64_u *)local_100 = 1;
        v17 = (struct s_140ec2a50_0 *)sub_140bccbe0(2);
        sub_140bccb60(v17, local_100, 8);
    }
    return (uint64_t)v17;
}
