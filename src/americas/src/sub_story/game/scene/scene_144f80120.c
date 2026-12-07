#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/streaming/streaming_1420157a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"
#include "americas/src/sub_story/game/peds/peds_144e96c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144f80120(struct s_144f80120_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    struct s_144f80120_35 *v2;
    uint8_t v3;
    struct s_144f80120_38 *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x12742_8;
    if (v3 != *(uint8_t *)&g_149188b98 && v3 != *(uint8_t *)&g_149188b99) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v4 = (struct s_144f80120_38 *)a1->f0x8_64;
    v5 = v4->f0x18_64;
    if (v2->f0xda40_64 != v5) {
        sub_144f80240(v2, v5, ((uint32_t)v4->f0xc_16 & 0xfff) * v4->f0x8_32);
    }
    sub_144f802c0();
    return sub_144f803b0(a1, a2);
}

void sub_144f80240(struct s_144f80240_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x47a00_64;
    a1->f0x47a00_64 = 0;
    if (v1 != 0) {
        sub_144da9f50(a1, v1);
        a3 = (uint32_t)a3;
    }
    v2 = *(uint64_u *)&g_149e1dac0;
    v3 = a2 - v2;
    if (a2 >= v2 && v2 + *(uint64_u *)&g_149e1dac8 > a2) {
        a2 = v3 + *(uint64_u *)&g_149e1dad0;
    }
    a1->f0xda40_64 = a2;
    a1->f0xda60_64 = (uint32_t)a3;
    a1->f0x24_8 = a1->f0x24_8 | 0x10;
    return;
}

void sub_144f802c0(void)
{
    uint16_t v1, v6;
    struct s_144f802c0_35 *v2;
    uint8_t v3;
    uint64_t v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149188b9e;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v2->f0x1236e_16 != v1) {
        v2->f0x1236e_16 = v1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v1) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    v3 = *(uint8_t *)&g_149188ba0;
    if (v2->f0x1236c_8 != v3) {
        v2->f0x1236c_8 = v3;
        v4 = v2->f0x12520_64;
        if (v2->f0x123ec_8 == v3) {
            v5 = v4 & 0xfffffffffff7ffff;
        } else {
            v5 = v4 | 0x80000;
        }
        v2->f0x12520_64 = v5;
    }
    v6 = *(uint16_u *)&g_149188b9c;
    if (v2->f0x12378_16 != v6) {
        v2->f0x12378_16 = v6;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    return;
}

int8_t sub_144f803b0(struct s_144f803b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v10, v11;
    struct s_144f803b0_40 *v6;
    uint64_t v7, v9;
    struct s_144f803b0_34 *v8;
    void *v12;
    struct s_144da1210_0 *v13;
    uint8_t local_58[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) + 28);
    if (v1 == 35 || v1 == 83 || v1 - 65 <= 17) {
        v2 = *(uint32_u *)&g_149188bdc;
        *(uint32_u *)&g_149188bdc = v2 + 1;
        v3 = v2;
    } else {
        v4 = *(uint32_u *)&g_149188be0;
        *(uint32_u *)&g_149188be0 = v4 + 1;
        v3 = v4;
    }
    v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b90 + 8) + 8);
    if (v3 >= v5) {
        return v3 < v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_144f803b0_40 *)a1->f0x40_64;
    v7 = *(uint64_u *)&g_14a943aa0;
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v9 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 24) - v7;
    v10 = v9 >> 5;
    if ((uint8_t)sub_144d9db40(v6) == 0) {
        v11 = (*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 40) + 24) - v7) >> 5;
    } else {
        v11 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v6->f0x0_64 + 40) + 24) - v7) >> 5) | 0x80000000;
        v10 = (v6->f0x9_32 & 0x80000000) | (uint32_t)(v9 >> 5);
    }
    v12 = (void *)v8 + 4776;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v12;
    *(uint32_u *)local_58 = v3;
    *(uint32_u *)&local_58[4] = v11;
    *(uint32_u *)&local_58[8] = v10;
    *(uint32_u *)&local_58[12] = a2;
    sub_144da1210(v13, local_58, 4, 0);
    return v3 < v5;
}
