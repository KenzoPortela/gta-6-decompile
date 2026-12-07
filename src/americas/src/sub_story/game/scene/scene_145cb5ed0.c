#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb5ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141e69080.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cb5ed0(void)
{
    uint64_t v1, v4, v6, v8, v10, v12, v13;
    struct s_1452b8c20_3 *v2;
    void *v3;
    struct s_145cb5ed0_35 *v5, *v7, *v9, *v11;
    uint64_t local_40;
    uint8_t local_38[40];

    v1 = *(uint64_u *)&g_14766b148;
    v2 = *(ptr_u *)&g_14766b1d8;
    *(v256_u *)local_38 = *(v256_t *)&g_14766b120;
    *(uint64_u *)&local_38[32] = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1452b8c20(*(uint64_u *)v4, 5, local_38, v2, 1, 1, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v4;
    if (v5->f0x1237c_8 == 1) {
        v5->f0x1237c_8 = 0;
    }
    v6 = *(uint64_u *)&g_14766b140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    local_40 = v6;
    sub_1452b8c20(v5, v6 != 0, &local_40, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v4;
    if (v7->f0x1237c_8 == 1) {
        v7->f0x1237c_8 = 0;
    }
    v8 = *(uint64_u *)&g_14766b150;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v4;
    }
    local_40 = v8;
    sub_1452b8c20(v7, v8 != 0, &local_40, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)v4;
    if (v9->f0x1237c_8 == 1) {
        v9->f0x1237c_8 = 0;
    }
    v10 = *(uint64_u *)&g_14766b158;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(ptr_u *)v4;
    }
    local_40 = v10;
    sub_1452b8c20(v9, v10 != 0, &local_40, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)v4;
    if (v11->f0x1237c_8 == 1) {
        v11->f0x1237c_8 = 0;
    }
    v12 = *(uint64_u *)&g_14766b210;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v4;
    }
    local_40 = v12;
    sub_1452b8c20(v11, v12 != 0, &local_40, 0, 1, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)v4 + 0x1237c;
    if (*(uint8_t *)v13 == 1) {
        *(uint8_t *)v13 = 0;
    }
    return;
}
