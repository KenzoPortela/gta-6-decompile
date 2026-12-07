#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/animation/animation_140471330.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143810bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143810cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/scene/scene_1454813e0.h"

void sub_140950df0(struct s_140950df0_0 *a1, struct s_140950df0_1 *a2, struct s_140950df0_2 *a3)
{
    void *v1, *v6, *v7;
    uint64_t v2, v8, v10, v12;
    uint128_t v3;
    struct s_140950df0_33 *v4;
    uint32_t v5;
    v256_t v9;
    struct s_140950df0_32 *v11;
    uint8_t local_128[112];
    uint8_t local_b0[120];

    if (a2 == NULL) {
        a1->f0x0_32 = *(uint32_u *)&g_14a04ec18;
        a1->f0x4_8 = 0;
    } else {
        v1 = (void *)a2 + 24;
        if (a2->f0x1c_32 == -1) {
            *(v256_u *)&local_128[76] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[56] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[108] = 0x1010101;
            *(uint8_t *)local_128 = 3;
            *(uint128_u *)&local_128[4] = *(uint128_u *)a2;
            *(uint64_u *)&local_128[20] = a2->f0x10_64;
            v2 = a3->f0x10_64;
            v3 = a3->f0xc_32;
            *(uint128_t *)&local_128[32] = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
            *(uint16_u *)&local_128[48] = 256;
            *(uint8_t *)&local_128[50] = 1;
            v4 = (struct s_140950df0_33 *)sub_1404714f0((uint16_t)a3->f0x0_32);
            v5 = *(uint32_u *)&g_148fe68b4;
            *(uint32_u *)&local_128[100] = v4->f0xcc_32;
            if (v5 == 0) {
                v6 = NULL;
            } else {
                v7 = *(ptr_u *)&g_148fe68b8;
                v8 = (uint64_t)v5 << 2;
                v6 = (void *)sub_144d9c140(4, v8);
                *(ptr_u *)&local_128[88] = v6;
                if (v6 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)&local_128[80] = v5;
                memcpy(v6, v7, v8);
                *(uint32_u *)&local_128[84] = v5;
            }
            sub_145155ab0(local_b0);
            sub_140b381e0(local_128, local_b0, 0, 1);
            a2->f0x58_64 = *(uint64_u *)&local_b0[64];
            v9 = *(v256_u *)local_b0;
            *(v256_u *)((void *)a2 + 56) = *(v256_u *)&local_b0[32];
            *(v256_u *)v1 = v9;
            a2->f0x60_32 = *(uint32_u *)&local_b0[72];
            a2->f0x64_8 = *(uint8_t *)&local_b0[83];
            *(uint32_u *)&local_b0[108] = 0;
            v10 = *(uint64_u *)&local_b0[112];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)&local_b0[104] = 0;
            *(uint64_u *)&local_b0[112] = 0;
            sub_145224170(*(uint64_u *)&local_b0[88]);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        }
        v11 = (struct s_140950df0_32 *)sub_144e929d0(a2->f0x0_32);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v12 = v11->f0x60_64;
        }
        sub_140950ff0(a1, a2->f0x60_32, v1, v12);
    }
    return;
}

void sub_140950ff0(struct s_140950ff0_0 *a1, uint32_t a2, struct s_143810cb0_2 *a3, uint64_t a4)
{
    a1->f0x0_32 = *(uint32_u *)&g_14a04ec18;
    a1->f0x4_8 = 0;
    if (a2 != 0) {
        sub_143810bc0(a1, a2); return;
    }
    if ((uint8_t)sub_143810cb0(a1, a4, a3) == 0) {
        sub_1454813e0(a1, a3); return;
    }
    return;
}
