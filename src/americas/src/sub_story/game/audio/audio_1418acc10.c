#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418acc10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/audio/audio_14545bd70.h"

void sub_1418acc10(struct s_1418acc10_0 *a1)
{
    void *v1, *v9, *v11;
    uint32_t v2, v6;
    uint64_t v3, v10;
    struct s_1418acc10_32 *v4;
    uint16_t v5;
    bool v7, v8;
    uint8_t v12;
    uint8_t local_c0[4];
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[116];

    if (__builtin_expect(!!((uint8_t)sub_1418acd90(a1) == 0), 0)) {
        return;
    }
    v1 = *(ptr_u *)&g_14a9e88c0;
    local_a8 = *(uint128_t *)a1;
    if ((uint8_t)sub_14545bd70(v1, &local_a8, 50.0f) == 0) {
        return;
    }
    if ((uint8_t)sub_1418acd70() == 0) {
        return;
    }
    local_b8 = *(uint128_t *)a1;
    sub_14513b9d0(local_98, &local_b8, 15.0f);
    *(uint32_u *)&local_98[88] = 1024;
    if ((uint8_t)sub_14513b900(local_98) == 0) {
        a1->f0x18_8 = 1;
        local_bc = 0;
        sub_1418acec0(a1, local_c0, &local_bc);
        if (*(uint16_u *)local_c0 == 0xffff) {
            return;
        }
        if (!(2.0f > as_f32(local_bc))) {
            return;
        }
        v2 = *(uint32_u *)local_c0;
        a1->f0x14_32 = v2;
        v3 = (uint64_t)v2 & 0xffff;
        if (v3 == 0xffff || (uint32_t)v3 > 4799) {
            return;
        }
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x8_16;
        v6 = v2 >> 16;
        v7 = v5 != 0;
        v8 = v4->f0x48_16 != 0;
        if (v6 >= v5 || (v7 | v8) == 0) {
            return;
        }
        v9 = (void *)v4->f0x0_64;
        if (v9 == NULL) {
            return;
        }
        v10 = (uint64_t)v6 * 52;
        v11 = v9 + v10;
        if (__builtin_expect(!!(*(uint8_t *)(v11 + 43) < 2), 0)) {
            v12 = 1;
        } else {
            v12 = (*(uint8_t *)(v11 + 14) & 0x42) != 0;
        }
        a1->f0x19_8 = v12;
    } else if ((uint8_t)sub_1418acdb0(*(uint32_u *)&local_98[112], (void *)a1 + 20, (void *)a1 + 25) != 0) {
        a1->f0x18_8 = 1;
    }
    return;
}

int8_t sub_1418acd70(void)
{
    bool v1;

    v1 = (uint32_t)sub_1418acf50() != -1;
    return v1;
}

int32_t sub_1418acd90(struct s_1418acd90_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x18_8 != 0 || a1->f0x10_32 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x14_16 == 0xffff;
    }
    return v1;
}

int8_t sub_1418acdb0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v4;
    struct s_1418acdb0_32 *v2;
    uint16_t v3;
    bool v5;
    uint8_t v6;
    void *v7, *v10;
    uint32_t v8;
    uint64_t v9;
    uint8_t local_60[40];

    v1 = a1 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a1 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0;
    }
    if ((v5 | v6) == 0) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 != NULL) {
        v8 = (uint32_t)sub_1418acf50();
        if (v8 >= 0) {
            v9 = (uint64_t)(uint32_t)v8 * 112;
            *(ptr_u *)(g_147f0ae60 + v9) = a2;
            *(ptr_u *)(g_147f0ae80 + v9) = a3;
            v10 = (void *)g_147f0ae20 + v9;
            *(uint128_t *)(g_147f0ae70 + v9) = *(uint128_u *)(v7 + (uint64_t)v4 * 52);
            sub_140cf2300(local_60);
            *(uint32_u *)local_60 = a1;
            *(ptr_u *)&local_60[8] = (void *)sub_1430f4690;
            *(ptr_u *)&local_60[16] = (void *)sub_141ff9670;
            *(ptr_u *)&local_60[32] = v10;
            sub_14116e280(v10, local_60, 1);
            return 1;
        }
    }
    return 0;
}

void sub_1418acec0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    uint8_t local_98[104];

    sub_14014cfe0(local_98);
    v1 = *(uint32_u *)&g_14a15e2c0;
    *(uint128_t *)local_98 = *(uint128_t *)a1;
    *(uint32_u *)&local_98[16] = 0x41700000;
    *(uint32_u *)&local_98[100] = 0x40a00000;
    *(uint32_u *)&local_98[52] = v1;
    sub_1403fc0d0(local_98, 0);
    if (__builtin_expect(!!((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_98, 0)   == 0), 0)) {
        v2 = 0xffffffff;
    } else {
        *(uint32_u *)a3 = *(uint32_u *)&local_98[96];
        v2 = *(uint32_u *)&local_98[56];
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_1418acf50(void)
{
    uint32_t v1;

    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0ae28, *(uint8_t *)&g_147f0ae2c) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0ae28, *(uint8_t *)&g_147f0ae2c) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0ae98, *(uint8_t *)&g_147f0ae9c) != 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0ae98, *(uint8_t *)&g_147f0ae9c) == 0) {
        return 1;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0af08, *(uint8_t *)&g_147f0af0c) != 0) {
        return 2;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0af08, *(uint8_t *)&g_147f0af0c) == 0) {
        return 2;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0af78, *(uint8_t *)&g_147f0af7c) != 0) {
        return 3;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0af78, *(uint8_t *)&g_147f0af7c) == 0) {
        return 3;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0afe8, *(uint8_t *)&g_147f0afec) != 0) {
        return 4;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0afe8, *(uint8_t *)&g_147f0afec) == 0) {
        return 4;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b058, *(uint8_t *)&g_147f0b05c) != 0) {
        return 5;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b058, *(uint8_t *)&g_147f0b05c) == 0) {
        return 5;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b0c8, *(uint8_t *)&g_147f0b0cc) != 0) {
        return 6;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b0c8, *(uint8_t *)&g_147f0b0cc) == 0) {
        return 6;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b138, *(uint8_t *)&g_147f0b13c) != 0) {
        return 7;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b138, *(uint8_t *)&g_147f0b13c) == 0) {
        return 7;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b1a8, *(uint8_t *)&g_147f0b1ac) != 0) {
        return 8;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b1a8, *(uint8_t *)&g_147f0b1ac) == 0) {
        return 8;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b218, *(uint8_t *)&g_147f0b21c) != 0) {
        return 9;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b218, *(uint8_t *)&g_147f0b21c) == 0) {
        return 9;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b288, *(uint8_t *)&g_147f0b28c) != 0) {
        return 10;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b288, *(uint8_t *)&g_147f0b28c) == 0) {
        return 10;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b2f8, *(uint8_t *)&g_147f0b2fc) != 0) {
        return 11;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b2f8, *(uint8_t *)&g_147f0b2fc) == 0) {
        return 11;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b368, *(uint8_t *)&g_147f0b36c) != 0) {
        return 12;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b368, *(uint8_t *)&g_147f0b36c) == 0) {
        return 12;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b3d8, *(uint8_t *)&g_147f0b3dc) != 0) {
        return 13;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b3d8, *(uint8_t *)&g_147f0b3dc) == 0) {
        return 13;
    }
    if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b448, *(uint8_t *)&g_147f0b44c) != 0) {
        return 14;
    }
    if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b448, *(uint8_t *)&g_147f0b44c) == 0) {
        v1 = 14;
    } else if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f0b4b8, *(uint8_t *)&g_147f0b4bc) != 0) {
        v1 = 15;
    } else {
        v1 = -(uint32_t)(uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f0b4b8, *(uint8_t *)&g_147f0b4bc) | 0xf;
    }
    return v1;
}
