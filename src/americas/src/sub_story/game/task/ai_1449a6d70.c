#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a6d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1449a6d70(struct class_1466a6a90 *a1)
{
    uint16_t v1;
    void *v2;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x3c6_16;
    if (((uint8_t)v1 & 1) != 0) {
        a1->f0x3c6_16 = v1 & 0xfffe;
        if ((uint8_t)sub_1449a6e20(a1, &local_58) != 0) {
            v2 = (void *)a1->f0x20_64;
            if (((v2 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                local_28 = local_58;
                sub_1452fe170(v2, &local_28);
                local_38 = *(uint128_t *)((void *)a1 + 384);
                local_48 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0 ? (uint64_t)&local_38 : (uint64_t)&local_58);
                sub_1402f1240(v2, &local_48);
            }
        }
    }
    return;
}

int32_t sub_1449a6e20(struct class_1466a6a90 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v4;
    uint32_t v2, v3, v7;
    struct s_1449a6e20_32 *v5;
    uint16_t v6;
    bool v8, v9;
    void *v10;

    v1 = sub_1449a6ee0(a1, a2);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_1449a6ee0(a1, a2) != 0) {
        return v2;
    }
    if ((uint8_t)sub_1449a6ee0(a1, a2) != 0) {
        return v2;
    }
    v3 = a1->f0x3c0_32;
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return 0;
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x8_16;
    v7 = v3 >> 16;
    v8 = v6 != 0;
    v9 = v5->f0x48_16 != 0;
    if (v7 >= v6 || (v8 | v9) == 0) {
        return 0;
    }
    v10 = (void *)v5->f0x0_64;
    if (v10 != NULL) {
        *(uint128_t *)a2 = *(uint128_u *)(v10 + (uint64_t)v7 * 52);
        return 1;
    }
    return 0;
}

int8_t sub_1449a6ee0(struct class_1466a6a90 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_20[16];

    *(uint32_u *)local_20 = a1->f0x3c0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_149fefb60;
    *(uint32_u *)&local_20[12] = 0x40490fdb;
    *(uint32_u *)&local_20[8] = v1;
    *(uint32_u *)&local_20[4] = a1->f0x290_32;
    return sub_1435ee930(local_20, a2);
}
