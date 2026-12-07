#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145529540.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_1450e7610.h"
#include "americas/src/sub_story/game/network/network_1452d0200.h"

void sub_145529540(struct s_145529540_0 *a1)
{
    struct s_145529540_33 *v1;
    uint64_t v2, v5, v6, v9;
    uint128_t v3, v4, v18;
    struct s_145529540_32 *v7;
    uint32_t v8, v11, v12, v13, v14, v15, v16, v17;
    void *v10;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint8_t local_88[32];

    if ((uint8_t)sub_144d9d7a0(a1->f0x20_16, a1->f0x22_16) != 0) {
        v1 = (struct s_145529540_33 *)sub_144f57850(a1->f0x20_32);
        if (v1 == NULL) {
            return;
        }
        v2 = sub_1450e7610(v1->f0x188_64);
        *(uint128_t *)local_88 = *(uint128_t *)v2;
        v3 = *(uint128_t *)(v2 + 16);
        local_98 = 2;
        local_b0 = 2;
        local_b8 = (uint64_t)&g_14aad4060;
        local_a0 = 0;
        local_a8 = 1;
        *(uint128_t *)&local_88[16] = v3;
        v4 = 0;
        v5 = (uint64_t)local_88;
        v6 = 0x500000000;
    } else {
        v7 = *(ptr_u *)&g_14a9ec958;
        if (v7->f0x10_32 < 1001) {
            v8 = v7->f0xc_32;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = (void *)v7->f0x28_64;
                v11 = v7->f0x30_32;
                v9 = 0;
                for (;;) {
                    if ((~*(uint32_u *)(v10 + ((uint64_t)((uint32_t)v9 & 0x1ffff) << 2)) & v11) == 0) break;
                    v12 = (uint32_t)v9 + 1;
                    if (v8 == v12) {
                        return;
                    }
                    v9 = v12;
                }
            }
            for (;;) {
            continue_b8:
                if ((uint32_t)v9 == v8) {
                    return;
                }
                if ((uint8_t)sub_1452d0200(v7->f0x8_32 * (uint32_t)v9 + v7->f0x0_64, a1) == 0) {
                    return;
                }
                v13 = v7->f0xc_32;
                v14 = v9 + 1;
                v15 = v13 > v14 ? v13 : v14;
                v16 = v15 - 1;
                for (;;) {
                    if (v16 == (uint32_t)v9) break;
                    v17 = (uint32_t)v9 + 1;
                    if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2)) & v7->f0x30_32) == 0) {
                        v9 = v17;
                        goto continue_b8;
                    }
                    v9 = v17;
                }
                v9 = v15;
            }
        }
        v18 = *(uint128_t *)((void *)a1 + 16);
        local_98 = 2;
        local_a0 = 0;
        v4 = v_shuffle32x4(v18, 0x43160000, 0, 1, 2, 4);
        local_a8 = 1;
        local_b0 = 1;
        local_b8 = (uint64_t)&g_14aad4060;
        *(uint128_t *)local_88 = v_fadd32x4(v4, u128(0xc3160000c3160000, 0xc3160000c3160000));
        *(uint128_t *)&local_88[16] = v_fadd32x4(v4, u128(0x4316000043160000, 0x4316000043160000));
        v5 = (uint64_t)local_88;
        v6 = 0x100000000;
    }
    *(uint128_t *)(v5 + 32) = v4;
    *(uint64_u *)(v5 + 80) = 0;
    *(uint64_u *)(v5 + 88) = v6;
    sub_140637630(v5, sub_1452d0200, a1, 512, local_b8, local_b0, local_a8, local_a0, local_98);
    return;
}
