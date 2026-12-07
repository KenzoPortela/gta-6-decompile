#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141559160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/camera/camera_1413c0de0.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/peds/peds_141a79120.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14576ad60.h"

void sub_141559160(struct s_141559160_0 *a1, struct s_141559160_1 *a2, struct s_141559160_2 *a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint128_t v2, v5, v9;
    struct s_14576ad60_0 *v3;
    struct s_1451cc800_1 *v4;
    float v6, v7, v8;
    struct s_1451cc800_1 *v10;

    v1 = a5;
    v2 = a6;
    if (a1->f0x24_8 == 1) {
        v3 = *(ptr_u *)a4;
        if (v3 == NULL) {
            a3->f0x115_8 = a3->f0x115_8 | 4;
            return;
        }
        if (*(int32_u *)&g_147bc7d64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147bc7d64);
            if (*(uint32_u *)&g_147bc7d64 == -1) {
                sub_1413c0de0(&g_147bc7d48);
                sub_1455db934(&g_147bc7d64);
            }
        }
        v4 = (struct s_1451cc800_1 *)VCALL(a1, 22)(a1);
        v5 = sub_1451cc800(v2, v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_147bc7d48);
        v6 = a2->f0x4c_f32;
        if (((((uint8_t)*(uint16_u *)(sub_140420340(a3) + 84) & 2) == 0) | v1) == 0) {
            v7 = as_f32((uint32_t)v5) - v6;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v7), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v7))) {
                sub_141a79120(a2, 4, a1->f0x14_16, v5);
                sub_14576ad60(v3, v5, a1->f0x14_16);
                a3->f0x115_8 = a3->f0x115_8 | 4;
                return;
            }
        }
        a2->f0x24_32 = v5;
        a2->f0x38_32 = v5;
        a2->f0x4c_32 = v5;
    } else {
        v8 = a1->f0x10_f32;
        if (!(0.0f > v8)) {
            v9 = (uint128_t)as_u32(v8);
        } else {
            if (*(int32_u *)&g_147bc7d64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147bc7d64);
                if (*(uint32_u *)&g_147bc7d64 == -1) {
                    sub_1413c0de0(&g_147bc7d48);
                    sub_1455db934(&g_147bc7d64);
                }
            }
            v10 = (struct s_1451cc800_1 *)VCALL(a1, 22)(a1);
            v9 = sub_1451cc800(v2, v10 != NULL ? (uint64_t)v10 : (uint64_t)&g_147bc7d48);
        }
        a2->f0x24_32 = v9;
        a2->f0x38_32 = v9;
        a2->f0x4c_32 = v9;
    }
    a2->f0x10_32 = 0;
    a2->f0x65_8 = a2->f0x65_8 & 0xef;
    a2->f0x60_32 = a2->f0x60_32 + 1;
    a3->f0x115_8 = a3->f0x115_8 | 4;
    return;
}
