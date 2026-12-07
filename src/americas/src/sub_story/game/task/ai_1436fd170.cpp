#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fd170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c25ee0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e780.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_1464d0b70::vf150(void *a2, void *a3)
{
    struct s_1436fd170_33 *v1;
    uint32_t v2, v14;
    struct s_1436fd170_34 *v3;
    struct s_140a35080_2 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_144316960_1 *v6, *v8;
    uint128_t v7, v9, v11, v12;
    uint64_t v10;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_108[16];
    uint8_t local_f8[13];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint8_t local_b8[24];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_58[32];

    v1 = (struct s_1436fd170_33 *)this->f0x980_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v3 = ((struct s_14369e780_34 *)(*(ptr_u *)&g_149dc62c0));
    *(uint32_u *)a2 = v2;
    v4 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x200_64)), v3->f0x208_16, v2);
    if (v4 == NULL) {
        return a2;
    }
    sub_144316960(((struct s_140001830_35 *)(local_b8)), ((struct s_1400016d0_33 *)(*(uint64_u *)a3)));
    if ((((uint128_t)*(uint64_u *)&local_b8[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_b8 ^ *(uint128_u *)&g_14aad4060)) == 0) {
        v5 = NULL;
    } else {
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        local_98 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_98, &local_c8);
        v7 = sub_144316f00(v6);
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
        *(ptr_u *)local_108 = v8;
        if (v8 != NULL) {
            sub_1450caf90(v8, local_108);
        }
        *(uint32_u *)&local_108[8] = v7;
        *(uint32_u *)&local_108[12] = 0;
        *(uint64_u *)local_f8 = 0;
        *(uint32_u *)&local_f8[8] = 0xbf800000;
        *(uint8_t *)&local_f8[12] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), 0, ((uint64_t)(sub_144316fa0)), 0, 0);
        *(ptr_u *)&local_58[24] = (void *)sub_142da7cc0;
        v9 = *(uint128_u *)local_58;
        v10 = *(uint64_u *)&local_58[24];
        *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_58[16];
        *(uint64_u *)&local_e8[24] = v10;
        *(uint128_u *)local_e8 = v9;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint128_t *)local_b8;
        v12 = local_c8;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
        *(uint128_t *)local_78 = v11;
        local_88 = v12;
        sub_142fead00(&local_88, ((struct s_140001830_35 *)(local_78)), v7, ((uint64_t)(local_e8)), ((uint64_t)(local_108)));
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f8));
        if (v5 != NULL) {
            sub_1450cb0e0(v5, local_f8);
        }
        *(uint64_u *)local_f8 = 0;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_108));
        if (v13 != NULL) {
            sub_1450cb0e0(v13, local_108);
        }
    }
    sub_142c276d0(local_108, ((void *)(*(uint64_u *)a3)), v4, v5);
    v14 = *(uint32_u *)local_108;
    *(uint32_u *)a2 = v14;
    if (v14 != 0) {
        return a2;
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
