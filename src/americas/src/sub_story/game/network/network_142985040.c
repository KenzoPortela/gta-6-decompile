#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142985040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_141180580.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/vfx_142985320.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_142985040(uint32_t a1, struct s_144e90590_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint32_t a10)
{
    struct s_142985040_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v10;
    struct s_142985040_33 *v5;
    float v6;
    uint8_t v7;
    void *v8;
    struct s_142985040_34 *v11;
    uint8_t local_f9;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[24];
    uint8_t local_b0[24];
    uint8_t local_98[64];

    v1 = (struct s_142985040_32 *)sub_142985260();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a10;
        local_f9 = 0;
        v4 = (int32_t)v1->f0x20_32;
        *(uint64_u *)local_b0 = 0x1ffff;
        *(uint64_u *)&local_b0[8] = 0x10000000;
        *(uint64_u *)&local_b0[16] = v4;
        v5 = (struct s_142985040_33 *)sub_140058310(local_b0, a1, &local_f9, 0, 0, v3);
        if (v5 == NULL) {
            sub_142985320(v1->f0x20_32);
            v2 = 0;
        } else {
            if (local_f9 == 0) {
                return 0;
            }
            v6 = as_f32(a6);
            v7 = a7;
            v8 = (void *)a5;
            if (a2 == NULL) {
                *(uint64_u *)local_98 = 0x3f800000;
                *(uint64_u *)&local_98[8] = 0;
                *(uint64_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[16] = 0x3f80000000000000;
                *(uint64_u *)&local_98[32] = 0;
                *(uint64_u *)&local_98[40] = 0x3f800000;
                *(uint128_t *)&local_98[48] = 0;
                sub_144e911f0(v5, local_d8, local_98);
                v5->f0x400_8 = 2;
            } else {
                sub_144e90590(v5, a2, a3, 0, 0);
            }
            local_f8 = *(uint128_t *)a4;
            sub_140d507d0(v5, &local_f8);
            local_e8 = *(uint128_t *)v8;
            sub_141180580(v5, &local_e8);
            v9 = a8 == 0 ? (uint32_t)v7 : (uint32_t)(v7 | 2);
            v5->f0x388_8 = a9 == 0 ? v9 : (uint32_t)(uint8_t)(v9 + 4);
            v5->f0x42a_8 = 1;
            v5->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(50.0f, v6));
            sub_140b6c9d0(v5);
            v10 = *(uint64_u *)&g_14a92da40;
            v11 = *(ptr_u *)&g_146b16378;
            *(uint64_u *)local_c8 = 0x1ffff;
            *(uint64_u *)&local_c8[8] = 0x10000000;
            *(uint64_u *)&local_c8[16] = v4;
            ((fn_t)v11->f0x220_64)(v10, v5, a2, local_c8, 1);
            v2 = v1->f0x20_32;
        }
    }
    return v2;
}

void *sub_142985260(void)
{
    uint64_t rbx;
    struct s_142985260_32 *v1;
    void *v2, *v4, *v8, *v12, *v14;
    uint64_t v3, v5, v6, v7, v11, v13;
    uint8_t v9;
    bool v10;

    if (__builtin_expect(!!(*(uint8_t *)&g_147bbccc8 != 1), 0)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_147bbccc0;
    v2 = (void *)v1 + 76;
    v3 = 0;
    for (;;) {
        if (v1->f0x24_8 != 1) {
            v4 = (void *)v1 + 36;
            v5 = 0;
            rbx = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v6 = 0xffffffffffffffff;
            v4 = v2;
            for (;;) {
                if (v6 == 126) {
                    return NULL;
                }
                v7 = v6 + 1;
                v8 = v4 + 40;
                if (*(uint8_t *)v4 != 0) {
                    v6 = v7;
                    v4 = v8;
                } else {
                    break;
                }
            }
            v5 = v6 + 2;
            rbx = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v7 < 127);
        }
        v9 = atomic_cas8((uint64_t)v4, 0, 1);
        v10 = v9 == 0;
        if (((uint8_t)(v10 ? 0 : (uint64_t)v9) & 1) == 0) {
            v11 = (v5 << 3) + (v5 << 5);
            v12 = (void *)v1 + v11;
            *(uint8_t *)(v12 + 37) = 0;
            v13 = sub_140d3ba90(v12);
            v14 = (void *)(*(uint64_u *)&g_147bbccc0 + v11);
            *(uint32_u *)(v14 + 32) = v13;
            return v14;
        }
        if ((((uint32_t)v3 < 1023) & (uint8_t)rbx) != 0) {
            v3 = (uint32_t)(v3 + 1);
        } else {
            break;
        }
    }
    return NULL;
}
