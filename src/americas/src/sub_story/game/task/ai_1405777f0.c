#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/camera/camera_142532a00.h"
#include "americas/src/sub_story/game/camera/camera_142532a50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1405777f0(uint32_t a1, struct s_140577ab0_1 *a2)
{
    struct s_1405777f0_32 *v1;
    void *v2;

    v1 = (struct s_1405777f0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1080_64;
        if (v2 != NULL) {
            return sub_140577a60(v2, a2);
        }
    }
    return 0;
}

int8_t sub_140577830(struct s_140577830_0 *a1, uint32_t a2, struct s_140577ab0_1 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_58[36];
    uint8_t local_34[12];
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_34 = 0;
        *(uint32_u *)&local_34[8] = 0;
    }
    v1 = (uint64_t)local_58 + ((uint64_t)(a2 >> 5) << 2) + 36;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v2 = a1->f0x9c_32;
    local_28 = *(uint128_t *)((void *)a1 + 112);
    return sub_1405778d0(&local_28, v2, local_34, a3);
}

int8_t sub_1405778d0(void *a1, uint32_t a2, struct s_1405778d0_2 *a3, struct s_140577ab0_1 *a4)
{
    uint128_t v1;
    struct s_1405778d0_33 *v2;
    struct s_1405778d0_34 *v3;
    uint8_t v4;
    uint32_t v5, v9;
    bool v6;
    uint64_t v7, v8, v10;
    uint8_t local_2b8[12];
    uint128_t local_2a8;
    uint8_t local_290[20];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[72];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_1405778d0_33 *)sub_144da6540(a2);
    if (v2 != NULL) {
        v3 = (struct s_1405778d0_34 *)v2->f0x1080_64;
        if (v3 != NULL) {
            if (a4 != NULL) {
                v2 = (struct s_1405778d0_33 *)sub_140577a60(v3, a4);
                if ((uint8_t)(uint64_t)v2 != 0) {
                    return 0;
                }
            }
            v4 = 1;
            if ((v3->f0x18_32 & a3->f0x0_32) != 0 || (v3->f0x1c_32 & a3->f0x4_32) != 0) {
                return v4;
            }
            v5 = a3->f0x8_32;
            v6 = (v3->f0x20_32 & v5) == 0;
            v7 = v5;
            return !v6;
        }
    }
    local_2a8 = v1;
    sub_144dc3790(&local_2a8, local_238);
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_238[16] = 0;
    *(uint8_t *)&local_238[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)&g_14ab773d0;
    *(uint32_u *)&local_238[56] = 109;
    *(uint128_u *)&local_238[40] = 0;
    *(uint128_u *)&local_238[28] = 0;
    *(uint32_u *)&local_238[44] = 4096;
    *(uint32_u *)&local_238[60] = 2;
    *(ptr_u *)local_290 = a4;
    *(uint64_u *)&local_238[64] = v8;
    *(uint64_u *)&local_290[8] = a3->f0x0_64;
    v9 = a3->f0x8_32;
    *(ptr_u *)local_278 = local_290;
    *(ptr_u *)&local_278[8] = (void *)sub_142532a00;
    *(uint32_u *)&local_290[16] = v9;
    *(ptr_u *)&local_278[16] = (void *)sub_142532a50;
    *(ptr_u *)&local_278[24] = (void *)sub_140004380;
    v10 = sub_140452510(0);
    *(uint64_u *)local_2b8 = a3->f0x0_64;
    *(uint32_u *)&local_2b8[8] = a3->f0x8_32;
    v7 = sub_145289540(local_258, local_2b8, (uint8_t)v10, local_278);
    v6 = v7 == 0;
    return !v6;
}

int8_t sub_140577a60(void *a1, struct s_140577ab0_1 *a2)
{
    if ((uint8_t)sub_1450e1330(a2, 229) == 0) {
        if ((uint8_t)sub_140577ab0(a1 + 48, a2) == 0) {
            return sub_140577ab0(a1 + 112, a2);
        }
    }
    return 1;
}
