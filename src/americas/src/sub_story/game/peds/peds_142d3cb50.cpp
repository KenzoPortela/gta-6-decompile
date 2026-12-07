#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3cb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463721f0__vf11(uint64_t a1, uint64_t a2, struct s_142d3cb50_2 *a3)
{
    struct s_142d3cb50_33 *v1;
    struct s_142d3cb50_34 *v2;
    struct s_142d3cb50_35 *v3;
    uint32_t v4, v8, v9, v12;
    uint64_t v5, v7;
    struct s_142d3cb50_38 *v6;
    uint8_t v10;
    struct s_142d3cb50_37 *v11;
    uint128_t v13, v14;
    struct class_146663950 *v15;
    uint128_t local_240;
    uint64_t local_230;
    uint8_t local_228[312];

    v1 = (struct s_142d3cb50_33 *)sub_1414f2700(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142d3cb50_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142d3cb50_35 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v4 = *(uint32_u *)&local_228[64];
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (v7 != (uint64_t)v3) {
        v10 = v3->f0x30_8;
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
        v12 = (uint32_t)(((uint64_t)v3 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[64] = (((uint32_t)v10 & 0x1f) << 17) | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000) | v12;
    }
    if (*(uint32_u *)&local_228[112] != 7) {
        *(uint32_u *)&local_228[112] = 7;
    }
    if (*(uint32_u *)&local_228[136] != 1) {
        *(uint32_u *)&local_228[136] = 1;
    }
    v13 = *(uint64_u *)&local_228[200];
    local_240 = u128(0x200000, 0x800000004000);
    local_230 = 0;
    if ((v13 | (local_240 ^ *(uint128_u *)&local_228[184])) != 0) {
        v14 = local_240;
        *(uint64_u *)&local_228[200] = local_230;
        *(uint128_u *)&local_228[184] = v14;
    }
    *(uint32_u *)&local_228[308] = 0x40000000;
    v15 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_228)));
    return (uint64_t)v15;
}
