#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_14034beb0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/system/system_141f79be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"

void *sub_141647940(uint32_t a1, void *a2, struct class_1461e0498 *a3, struct s_14034beb0_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;
    struct class_1461e0498 *v5;
    uint128_t local_68;
    uint8_t local_50[9];

    v1 = a8;
    v2 = a7;
    v3 = (void *)a5;
    sub_140cc2680(local_50, a1, a6);
    if (*(uint8_t *)&local_50[8] != 1) {
        v4 = *(uint64_u *)local_50;
        local_68 = *(uint128_u *)v3;
        v5 = (struct class_1461e0498 *)sub_141647ab0(*(uint64_u *)a2, a3, a4, &local_68, v4, v2, v1);
    } else {
        local_68 = *(uint128_u *)v3;
        v5 = (struct class_1461e0498 *)sub_141647a10((uint16_t)a1, a1 >> 16, *(uint64_u *)a2, a3, a4, &local_68, v2, v1);
    }
    return (void *)v5;
}

struct class_1461e0498 *sub_141647a10(uint32_t a1, uint32_t a2, uint64_t a3, struct class_1461e0498 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    struct s_141defed0_3 *v4;
    uint128_t v6;
    struct s_141f79be0_0 *v7;
    struct class_1461e0498 *v8;
    uint64_t local_30;
    uint128_t local_28;

    v1 = a7 | 0x80;
    v2 = a8;
    v3 = (void *)a6;
    v4 = (struct s_141defed0_3 *)a5;
    if (a4 == NULL) {
        v5 = 0;
    } else {
        v5 = a4->f0x8_64;
    }
    v6 = *(uint128_u *)v3;
    local_30 = a3;
    local_28 = v6;
    v7 = (struct s_141f79be0_0 *)sub_141defed0(a1, a2, &local_30, v4, 2, v1, &local_28, v2, v5);
    v8 = (struct class_1461e0498 *)sub_141f79be0(v7, a4);
    if (a4 == NULL) {
        sub_144fb0380(v7);
    }
    return v8;
}

struct class_1461e0498 *sub_141647ab0(uint64_t a1, struct class_1461e0498 *a2, struct s_14034beb0_1 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint32_t v3, v9, v10, v12, v14, v15, v16;
    struct s_141647ab0_32 *v4, *v5, *v6;
    uint8_t v7, v17;
    bool v8, v11, v13;
    uint16_t v18, v19, v20, v21;

    v1 = a5;
    v2 = a7;
    v3 = a6 | 0x88;
    if (a2 != NULL) {
        v4 = (struct s_141647ab0_32 *)a2->f0x8_64;
        v5 = (struct s_141647ab0_32 *)sub_145204e60(a1, a3, 1, 2, v1, v3, 0, a4, v2, v4);
        if (v5 == NULL) {
            __trap("bp");
        }
    } else {
        v5 = (struct s_141647ab0_32 *)sub_145204e60(a1, a3, 1, 2, v1, v3, 0, a4, v2, 0);
        if (v5 == NULL) {
            __trap("bp");
        }
        a2 = (struct class_1461e0498 *)sub_144f97130(32);
        if (a2 == NULL) {
            v4 = NULL;
        } else {
            a2->vt = (void *)&g_1461e0498;
            a2->f0x8_64 = 0;
            a2->f0x10_16 = 1;
            a2->f0x12_16 = 0;
            a2->f0x14_32 = 0;
            a2->f0x18_64 = 0xffffffffffff;
            v4 = NULL;
        }
    }
    v6 = (struct s_141647ab0_32 *)a2->f0x8_64;
    if (v6 != v5) {
        if (v6 != NULL) {
            sub_144fb0380(v6);
        }
        sub_1414a67c0(v5);
        a2->f0x8_64 = (uint64_t)v5;
    }
    v7 = v5->f0x42_8;
    v8 = v7 == 0;
    if (v8) {
        v9 = 0xffffffff;
    } else {
        v9 = 0;
    }
    v10 = v5->f0x3c_16;
    v11 = v5->f0x3e_8 != 3;
    v12 = v11 ? v10 : 1;
    v13 = v12 == 0;
    if (v13) {
        v14 = 0xffffffff;
    } else {
        v14 = 0;
    }
    v15 = v12 - v14;
    v16 = v15 < 4095 ? v15 : 4095;
    v17 = v5->f0x3f_8;
    if (!v8 && !v13 && v7 == 1) {
        if (v16 == v12) {
            v18 = 0xffff;
            v19 = 0xffff;
            v20 = 0xffff;
            goto L_b16;
        }
    }
    if (v17 != 55) {
        if (v17 == 20) {
            v21 = v17 != 20 ? (uint32_t)(v17 != 118) << 4 : 0;
        } else if (v17 == 118) {
            v21 = v17 != 20 ? (uint32_t)(v17 != 118) << 4 : 0;
        } else if (v17 != 40) {
            v21 = 16;
        } else {
            v21 = v17 != 20 ? (uint32_t)(v17 != 118) << 4 : 0;
        }
    } else {
        v21 = v17 != 20 ? (uint32_t)(v17 != 118) << 4 : 0;
    }
    v18 = (v14 << 5) | (v9 & 0xf);
    v19 = (v21 | (v16 << 5)) ^ 0x11;
    v20 = (v11 ? v10 & 0xfff : 1) | ((uint32_t)v7 << 12);
L_b16:
    a2->f0x18_16 = v18;
    a2->f0x1a_16 = v19;
    a2->f0x1c_16 = v20;
    a2->f0x12_8 = (a2->f0x12_8 & 0xe1) | ((uint8_t)v9 & 0x1e);
    a2->f0x13_8 = v17;
    if (v5 != v4) {
        sub_144fb0380(v5);
    }
    return a2;
}
