#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431a3150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/frontend/frontend_143180ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d100.h"

void sub_1431a3150(void *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6;
    uint8_t v5;
    uint8_t local_38[32];

    if (*(uint8_t *)&g_148007cf8 != 0) {
        sub_143180ca0();
    }
    v1 = *(ptr_u *)&g_14abcd240;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_38[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_38 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_38[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_38[24] = v4;
    }
    *(uint8_t *)&local_38[19] = *(uint8_t *)&local_38[19] | 0x80;
    *(ptr_u *)v2 = local_38;
    if ((uint8_t)sub_145b7d100(a1) != 0) {
        *(uint64_u *)&g_148007d90 = sub_1431a32d0(0xe4df46d5);
    }
    *(ptr_u *)local_38 = (void *)&g_14667d140;
    v6 = *(uint64_u *)&local_38[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v6;
    return;
}

void *sub_1431a32d0(uint32_t a1)
{
    struct s_1431a32d0_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_148007d00;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 5));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 32 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v2 << 5) && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}
