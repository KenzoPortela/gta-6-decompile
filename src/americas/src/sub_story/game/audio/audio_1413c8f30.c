#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413c8f30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/peds/peds_140de3af0.h"
#include "americas/src/sub_story/game/audio/audio_1413c9190.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"

int32_t sub_1413c8f30(struct s_1413c8f30_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v6;
    int64_t v2;
    void *v5, *v7;
    uint64_t v8;
    struct s_1413c8f30_33 *v9;

    v1 = a1->f0x538_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        sub_1413c90b0(a1);
        v3 = a1->f0x538_32;
        if (v3 == 2) {
            return 0;
        }
        v2 = v3;
    }
    sub_1413c9030(a1, v2);
    v4 = (rdi & 0xffffffffffffff00) | 1;
    v5 = (void *)a1 + ((int64_t)(int32_t)a1->f0x538_32 << 4);
    if (*(uint32_u *)(v5 + 1216) == 0) {
        return v4;
    }
    v6 = *(uint32_u *)(v5 + 1220);
    if (v6 == -2) {
        return v4;
    }
    if (*(uint64_u *)(v5 + 1248) != 0) {
        return v4;
    }
    v7 = (void *)a1 + 1248;
    v8 = sub_144e665b0(&g_149e2ced0, v6, 0xbcf03fc1, 0, ((uint32_t)*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 288) & 1) * 3);
    *(uint64_u *)(v7 + ((int64_t)(int32_t)a1->f0x538_32 << 4)) = v8;
    if (v8 != 0) {
        return v4;
    }
    v9 = *(ptr_u *)(a1->f0x10_64 + 64);
    if ((v9->f0x120_8 & 1) == 0) {
        return 0;
    }
    sub_1452cda10(v9);
    *(uint32_u *)&g_149e2cc30 = 3;
    return (rdi & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(v7 + ((int64_t)(int32_t)a1->f0x538_32 << 4)) != 0);
}

void sub_1413c9030(struct s_1413c9030_0 *a1, int32_t a2)
{
    void *v1;
    struct s_1413c9030_34 *v2;
    struct s_140de3af0_0 *v3;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = (void *)a1 + ((int64_t)a2 << 4);
    if (*(uint32_u *)(v1 + 1216) == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 72) + 16);
        *(ptr_u *)local_28 = (void *)&g_14662f948;
        *(uint64_u *)&local_28[8] = 0;
        local_2c = 0;
        sub_1453678c0(v2->f0x184_64, local_28, &local_2c);
        v3 = *(ptr_u *)&local_28[8];
        if (v3 != NULL) {
            sub_140de3af0(v3, v1 + 1212);
        }
    }
    return;
}

void sub_1413c90b0(struct s_1413c90b0_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_1413c9110(a1);
    if (v1 == a1->f0x538_32) {
        return;
    }
    a1->f0x538_32 = v1;
    if (a1->f0x18_32 != 3) {
        a1->f0x574_8 = 1;
        sub_140842eb0(a1, 0); return;
    }
    if (v1 == 1) {
        v2 = 0;
    } else {
        v2 = 0x3f800000;
    }
    a1->f0x558_32 = v2;
    return;
}

int32_t sub_1413c9110(struct s_1413c9110_0 *a1)
{
    uint32_t v1, v2;

    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 64) + 288) & 1) != 0) {
        v1 = 1;
    } else {
        sub_1413c9030(a1, 1);
        if (a1->f0x4d0_32 != 0) {
            v2 = a1->f0x4d4_32;
            if (v2 <= 0xfffffffd) {
                if ((uint8_t)sub_1413c9190(*(uint64_u *)&g_149e2ced8, *(uint16_u *)&g_149e2cee0, v2, 0xbcf03fc1) != 0) {
                    return 1;
                }
            }
        }
        v1 = (uint32_t)(a1->f0x4c0_32 == 0) << 1;
    }
    return v1;
}
