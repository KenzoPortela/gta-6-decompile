#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142067f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/task/FleeGoal.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142067f20(struct s_142067f20_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6, v8;
    struct s_142067f20_34 *v3;
    bool v4;
    struct s_142067f20_38 *v5;
    struct s_142067f20_41 *v7;
    uint128_t local_338;
    uint8_t local_320[17];
    uint8_t local_2f9[89];
    uint8_t local_291[89];
    uint8_t local_238[32];
    uint8_t local_218[72];

    if (*(float_u *)(sub_1406b8d70(a1) + 148) > 0.0f) {
        sub_1410257f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 680), a1);
    }
    v1 = a1->f0xec_32;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (struct s_142067f20_34 *)sub_144e23c00(*(uint32_u *)(v2 + 156));
    v4 = v1 == 0;
    if (!v4) {
        if (v3 != NULL) {
            v3 = (struct s_142067f20_34 *)sub_1452efd90(v3->f0x48_32);
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
            v5 = *(ptr_u *)((void *)v3 + 40);
            v3 = (struct s_142067f20_34 *)sub_140578fe0(v5->f0x10_32, v5->f0x48_64);
            if (v3 == NULL) {
                return (uint64_t)v3;
            }
            v3 = (struct s_142067f20_34 *)sub_1413b1200(*(uint64_u *)((void *)v3 + 8));
            if ((uint8_t)(uint64_t)v3 != 0) goto L_142067fc3;
            return (uint64_t)v3;
        }
    }
    if (!v4) {
        return (uint64_t)v3;
    }
L_142067fc3:
    local_338 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_338, local_218);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[16] = 0;
    *(uint8_t *)&local_218[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)&g_14ab773b8;
    *(uint32_u *)&local_218[56] = 109;
    *(uint128_u *)&local_218[40] = 0;
    *(uint128_u *)&local_218[28] = 0;
    *(uint32_u *)&local_218[44] = 1024;
    *(uint32_u *)&local_218[60] = 2;
    *(uint64_u *)&local_218[64] = v6;
    *(uint64_u *)&local_320[8] = 0;
    *(uint8_t *)&local_320[16] = 1;
    *(ptr_u *)local_320 = (void *)&g_1466d3e00;
    *(ptr_u *)&local_2f9[65] = (void *)sub_1434249e0;
    *(ptr_u *)&local_2f9[73] = (void *)sub_140004380;
    *(ptr_u *)&local_2f9[81] = (void *)sub_140004380;
    *(uint128_u *)&local_291[65] = 0;
    *(uint64_u *)&local_291[81] = 0;
    sub_145024b40(local_238, local_320);
    v7 = *(ptr_u *)&local_320[8];
    if (v7 != NULL) {
        a1->f0x1b0_32 = v7->f0x14_32;
        a1->f0x1e9_8 = 1;
    }
    *(ptr_u *)local_320 = (void *)&g_1466d3e00;
    v8 = *(uint64_u *)&local_291[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_291 & 0xfffffffffffffff0);
    }
    v3 = *(ptr_u *)&local_2f9[81];
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_142067f20_34 *)((fn_t)v3)((uint64_t)local_2f9 & 0xfffffffffffffff0);
    return (uint64_t)v3;
}
