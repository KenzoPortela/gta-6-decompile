#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14086ec80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/vfx/vfx_140399380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14519e990.h"
#include "americas/src/sub_story/game/script/script_1451d5a50.h"
#include "americas/src/sub_story/game/camera/camera_1453ff480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14086ec80(struct s_14086ec80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;
    struct s_14086ec80_34 *v2;
    uint64_t v3, v6, v12, v14;
    uint8_t v4, v7;
    struct s_14086ec80_35 *v5;
    float v8, v10, v11;
    uint128_t v9;
    struct s_14086ec80_37 *v13;
    uint8_t local_128[48];
    uint8_t local_f4[115];

    v1 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v2 = (struct s_14086ec80_34 *)sub_145056860(v1);
    v3 = sub_144db7a10(v1);
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = 0.0f > v2->f0x94_f32;
    }
    v5 = (struct s_14086ec80_35 *)sub_144eb3750(v1);
    if (v5 != NULL) {
        v6 = sub_144e52860(v5->f0x9c_32);
        v7 = (uint8_t)v6 ^ 1;
    } else {
        v7 = 0;
    }
    v8 = a1->f0xbbc_f32;
    v9 = sub_14086ef10(a1);
    *(v256_u *)local_128 = *(v256_t *)&g_14615d680;
    *(uint64_u *)&local_128[32] = 0x3f800000;
    *(uint64_u *)&local_128[40] = 0x3f8000003f800000;
    sub_14519e990(local_128);
    *(v256_u *)local_f4 = *(v256_t *)&g_14615d680;
    *(uint64_u *)&local_f4[32] = 0x3f800000;
    *(uint64_u *)&local_f4[40] = 0x3f8000003f800000;
    sub_14519e990(local_f4);
    *(uint64_u *)&local_f4[60] = 0x3f8000003f800000;
    *(uint64_u *)&local_f4[68] = 0x3f8000003f800000;
    *(uint128_t *)&local_f4[76] = 0;
    *(uint64_u *)&local_f4[92] = 0xbf8000003f800000;
    *(uint64_u *)&local_f4[100] = 0x3f800000;
    *(uint32_u *)&local_f4[108] = 0x3f800000;
    *(uint16_u *)&local_f4[112] = 0;
    *(uint8_t *)&local_f4[114] = 0;
    v10 = a1->f0xb94_f32;
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v11 = v8 / as_f32((uint32_t)v9);
    v12 = a5;
    v13 = (struct s_14086ec80_37 *)a1->f0x1188_64;
    v14 = v3 == 0 ? v3 : v3 + 832;
    if (v13 == NULL) {
        v13 = *(ptr_u *)&g_14a01fe40;
    }
    sub_1451d5e40(a1, local_128, 0.0f, v7, v4, v14, f32_fma(-a1->f0x1290_f32, v13->f0x14_f32, v10), 0x3f800000, 0, 0);
    sub_145199430((void *)a1 + 2784, v11, local_128, a2, a3, v12, a4);
    return;
}

float sub_14086ef10(struct s_14086ef10_0 *a1)
{
    struct s_14086ef10_32 *v1;
    struct s_14086ef10_33 *v2;
    uint32_t v3;
    uint128_t v4;
    struct s_14086ef10_34 *v5;

    v1 = (struct s_14086ef10_32 *)a1->f0x1160_64;
    v2 = (struct s_14086ef10_33 *)sub_144db7a10(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0x411ccccd;
    } else {
        v3 = v2->f0x448_32;
    }
    ((void (*)(FD_ANYARGS))sub_1453ff480)(v1,   &v4);
    v5 = (struct s_14086ef10_34 *)a1->f0x1180_64;
    return as_f32((uint32_t)v4) * as_f32(v3 & 0x7fffffff) * (v5->f0x44_f32 + v5->f0x40_f32);
}
