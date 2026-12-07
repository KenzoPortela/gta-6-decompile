#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1610.h"
#include "americas/src/sub_story/game/network/network_1412bd120.h"
#include "americas/src/sub_story/game/renderer/renderer_142032b10.h"
#include "americas/src/sub_story/game/renderer/renderer_14261fa30.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ffef50.h"

int8_t sub_1412ffe10(struct s_1412ffff0_0 *a1, struct s_1412ffe10_1 *a2)
{
    if (a2 != NULL) {
        sub_1412ffeb0(a2->f0xd4_32);
        sub_1412ffe60(a2);
        sub_1412ffe70(a1, a2);
        sub_1412ffff0(a1, a2);
    }
    return a2 != NULL;
}

void sub_1412ffe60(void *a1)
{
    sub_1412fff20(a1 + 260, 0); return;
}

void sub_1412ffe70(void *a1, struct s_1412ffe70_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)((a2->f0xb8_64 - (uint64_t)a1 + 0xfffffffffffe9ef0) >> 2) * 0x38e38e39 / a2->f0xcc_16;
    if (v1 <= 255) {
        *(uint8_t *)(a1 + v1 + 0x16010) = 0;
    }
    return;
}

void sub_1412ffeb0(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint16_u *)&g_1487a0140;
    if (__builtin_expect(!!(v1 == *(uint16_u *)&g_1487a0148), 0)) {
        sub_142032b10((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_1487a0140;
        a1 = (uint32_t)a1;
    } else {
        v2 = v1;
    }
    *(uint16_u *)&g_1487a0140 = v2 + 1;
    v3 = *(ptr_u *)&g_1487a0138;
    v4 = v3 + ((uint32_t)(uint16_t)v2 << 5);
    *(uint32_u *)v4 = 1;
    *(uint64_u *)(v4 + 8) = 0;
    *(uint32_u *)(v4 + 24) = a1;
    return;
}

uint64_t sub_1412fff20(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v8;
    uint16_t v3, v6;
    uint64_t v5, v7, v11;
    void *v9;
    uint8_t v10;

    v1 = *(uint32_u *)a1;
    v2 = v1 >> 1;
    if (__builtin_expect(!!(v2 > 0x7ffffffe), 0)) {
        return v2;
    }
    v3 = *(uint16_u *)&g_14ab83e10;
    if ((int32_t)v1 >= v3) {
        return v3;
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_14ab83e08 + ((uint64_t)v1 << 2));
    if (__builtin_expect(!!(v4 == -1), 1)) {
        v5 = v4;
        *(uint32_u *)a1 = 0xffffffff;
        return v5;
    }
    if (a2 != 0) {
        v6 = *(uint16_u *)&g_14ab83de0;
        if (v6 != *(uint16_u *)&g_14ab83de2) {
            v7 = v6;
            v8 = v1;
        } else {
            sub_1411a1610(&g_14ab83dd8, (uint64_t)v6 + 16, v6);
            v7 = *(uint16_u *)&g_14ab83de0;
            v8 = *(uint32_u *)a1;
        }
        v9 = *(ptr_u *)&g_14ab83dd8;
        *(uint16_u *)&g_14ab83de0 = v7 + 1;
        v5 = (uint16_t)v7;
        *(uint32_u *)(v9 + (v5 << 2)) = v8;
    } else {
        v10 = *(uint32_u *)(*(uint64_u *)&g_14ab83de8 + (uint64_t)v4 * 304 + 4);
        if ((v10 & 1) != 0) {
            *(uint32_u *)&g_14ab83e48 = *(uint32_u *)&g_14a94378c;
            v11 = *(uint32_u *)a1;
        } else {
            v11 = v1;
        }
        if ((v10 & 4) != 0) {
            sub_14261fa30(v11);
            v11 = *(uint32_u *)a1;
        }
        v5 = sub_1413000b0(v11);
    }
    *(uint32_u *)a1 = 0xffffffff;
    return v5;
}

void sub_1412ffff0(struct s_1412ffff0_0 *a1, struct s_1412ffff0_1 *a2)
{
    uint32_t v1, v4;
    struct s_1412ffff0_32 *v2;
    struct s_1412ffff0_33 *v3;
    int32_t v5, v8;
    void *v6, *v7;
    struct s_1412ffff0_34 *v9;
    struct s_1412ffff0_35 *v10;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1412ffff0_32 *)sub_144dd0bd0(a2->f0xf0_32);
    if (v2 != NULL) {
        v3 = (struct s_1412ffff0_33 *)sub_144fff0e0(v2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x12_16 = 0xffff;
        }
    }
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v4 = v1 - 1;
    } else {
        v5 = v1 - 1;
        v6 = (void *)a1 + (int64_t)v5 * 352 + 16;
        if (v6 == a2) {
            v4 = v5;
        } else {
            v7 = (void *)a1 + 16;
            sub_1412bd120(a2, v6);
            v8 = a1->f0xc_32 - 1;
            v9 = (struct s_1412ffff0_34 *)sub_144dd0bd0(*(uint32_u *)(v7 + (int64_t)v8 * 352 + 240));
            if (v9 == NULL) {
                v4 = v8;
            } else {
                v10 = (struct s_1412ffff0_35 *)sub_144fff0e0(v9->f0x9c_32);
                if (v10 == NULL) {
                    v4 = v8;
                } else {
                    v10->f0x12_16 = (((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)v7) >> 5) * 0xffff8ba3;
                    v4 = v8;
                }
            }
        }
    }
    a1->f0xc_32 = v4;
    return;
}

void *sub_1413000b0(uint32_t a1)
{
    void *v1, *v2, *v6, *v8, *v9, *v10;
    uint32_t v3;
    uint16_t v4, v7;
    int32_t v5;
    v256_t v11;

    v1 = *(ptr_u *)&g_14ab83e08;
    v2 = v1 + ((uint64_t)a1 << 2);
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = 0xffffffff;
    v4 = *(uint16_u *)&g_14ab83df0;
    if (v4 != 0) {
        v5 = (uint32_t)sub_141300190((uint32_t)((uint64_t)v4 - 1));
        if (v5 >= 0) {
            *(uint32_u *)(v1 + ((uint64_t)(uint32_t)v5 << 2)) = v3;
        }
    }
    v6 = *(ptr_u *)&g_14ab83de8;
    v7 = v4 - 1;
    *(uint16_u *)&g_14ab83df0 = v7;
    v8 = v6 + (uint64_t)(uint16_t)v3 * 304;
    v9 = v6 + (uint64_t)v7 * 304;
    *(uint64_u *)v8 = *(uint64_u *)v9;
    *(uint32_u *)(v8 + 8) = *(uint32_u *)(v9 + 8);
    *(uint64_u *)(v8 + 12) = *(uint64_u *)(v9 + 12);
    *(uint8_t *)(v8 + 20) = *(uint8_t *)(v9 + 20);
    v10 = (void *)memcpy(v8 + 24, v9 + 24, 172);
    *(uint128_t *)(v8 + 208) = *(uint128_t *)(v9 + 208);
    *(uint128_t *)(v8 + 224) = *(uint128_t *)(v9 + 224);
    v11 = *(v256_u *)(v9 + 240);
    *(v256_u *)(v8 + 268) = *(v256_u *)(v9 + 268);
    *(v256_u *)(v8 + 240) = v11;
    return v10;
}

int32_t sub_141300190(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14ab83e10;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14ab83e08;
    v3 = 0;
    while (*(uint32_u *)(v2 + (v3 << 2)) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}
