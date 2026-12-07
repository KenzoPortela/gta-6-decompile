#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14415cf70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14157c450.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/camera/camera_14415c8a0.h"
#include "americas/src/sub_story/game/camera/camera_14415cbb0.h"
#include "americas/src/sub_story/game/camera/camera_14415ce70.h"
#include "americas/src/sub_story/game/camera/camera_14415cf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1457f5840.h"

void sub_14415cf70(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    v1 = 48;
    do {
        v2 = *(uint64_u *)(a1 + (v1 << 3));
        if (v2 == 0) break;
        if (((uint8_t)v2 & 1) == 0) {
            sub_14415cf70(v2, a2, a3);
        }
        v1 = v1 + 1;
    } while (v1 != 64);
    ((fn_t)a3)();
    *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
    return;
}

void sub_14415cfc0(void *a1, uint64_t a2)
{
    uint32_t local_4;

    local_4 = 0;
    sub_14415cf70(a1, &local_4, a2);
    return;
}

void *sub_14415cfe0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(512, 64);
    if (v1 == NULL) {
        return v1;
    }
    return memset(v1, 0, 512);
}

void sub_14415d020(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 0); return;
}

void *sub_14415d030(struct s_14415d030_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v7, v18;
    v256_t v4, v17;
    uint64_t v5, v6, v8, v14, v15, v16, v19, v20, v22, v23, v24;
    float v9, v11;
    uint128_t v10;
    uint8_t v12;
    int32_t v13;
    struct s_14415d030_32 *v21;
    uint8_t local_3d8[32];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[48];
    uint8_t local_368[48];

    v1 = (void *)((fn_t)a2)(a3);
    sub_14415ce70(v1);
    v2 = (void *)a1->f0x20_64;
    v3 = ((int64_t)(a1->f0x28_64 - (uint64_t)v2) >> 4) * -6148914691236517205;
    if (__builtin_expect(!!((int32_t)v3 > 16), 0)) {
        v4 = *(v256_u *)a1;
        *(v256_u *)&local_368[16] = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)local_368 = v4;
        v5 = 1;
        for (;;) {
            v6 = (uint64_t)&local_368[40];
            v7 = 0xffffffff;
            v8 = 0;
            v9 = -3.4028235e38f;
            do {
                v10 = *(uint128_t *)(v6 - 40);
                local_3b8 = *(uint128_t *)(v6 - 24);
                local_3a8 = v10;
                sub_14415d280(&local_3a8, &local_3b8, local_398);
                v11 = as_f32((uint32_t)*(uint128_t *)local_398);
                v12 = ((int32_t)((uint32_t)((*(uint64_u *)v6 - *(uint64_u *)(v6 - 8)) >> 4) * 0xaaaaaaab) > 16) & (v11 > v9);
                v13 = v12 == 0 ? v7 : (uint32_t)v8;
                if (v12 != 0) {
                    v9 = v11;
                }
                v8 = v8 + 1;
                v6 = v6 + 48;
                v7 = v13;
            } while (v5 != v8);
            if (v13 == -1) break;
            v14 = (uint64_t)local_3d8 + (int64_t)v13 * 48;
            v15 = v14 + 112;
            v16 = v5 + 1;
            sub_14157c450(v15, local_398, local_3d8 + v5 * 48 + 112);
            v17 = *(v256_u *)local_398;
            *(v256_u *)(v14 + 128) = *(v256_u *)&local_398[16];
            *(v256_u *)v15 = v17;
            if (v5 == 15) {
                v5 = 16;
                break;
            }
            v5 = v16;
        }
        sub_14415cbb0(v1, local_368, (uint32_t)v5);
        v18 = a3 + 1;
        v19 = (uint64_t)local_368;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v19 + 32);
            if (__builtin_expect(!!((int32_t)((uint32_t)((*(uint64_u *)(v19 + 40) - (uint64_t)v21) >> 4) * 0xaaaaaaab) > 1), 0)) {
                *(uint64_u *)(v1 + (v20 << 3) + 384) = sub_14415d030(v19, a2, v18);
            } else {
                sub_14415cf60(v1, (uint32_t)v20, v21->f0x20_64);
            }
            v20 = v20 + 1;
            v19 = v19 + 48;
        } while ((uint32_t)v5 != v20);
    } else {
        sub_14415c8a0(v1, v2, v3);
        if ((int32_t)v3 >= 1) {
            v22 = v3 & 0x7fffffff;
            v23 = 0;
            v24 = 32;
            do {
                sub_14415cf60(v1, (uint32_t)v23, *(uint64_u *)(a1->f0x20_64 + v24));
                v23 = v23 + 1;
                v24 = v24 + 48;
            } while (v22 != v23);
        }
    }
    return v1;
}

void sub_14415d280(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    *(uint128_t *)a3 = v_fadd32x4(v4, v4);
    return;
}

uint64_t sub_14415d2b0(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_1499fd360;
    v2 = ((int64_t)v1 << 9) + *(uint64_u *)&g_1499fd358;
    *(uint32_u *)&g_1499fd360 = v1 + 1;
    return v2;
}

struct s_14415d2d0_0 *sub_14415d2d0(struct s_14415d2d0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_48[48];

    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 1;
    v1 = *(uint16_u *)&g_14ab47f48;
    v2 = *(ptr_u *)&g_14ab47f40;
    a1->f0x11_8 = v1 != 0;
    sub_14157c700(local_48, v2, v2 + ((uint32_t)((uint64_t)v1 * 3) << 4));
    if (__builtin_expect(!!(a1->f0x10_8 == 1), 0)) {
        v3 = sub_1457f5840(16);
        *(uint64_u *)&g_1499fd358 = v3;
        *(uint32_u *)&g_1499fd360 = 0;
        sub_1419a8a90(local_48, 0);
        v4 = *(int32_u *)&g_1499fd360;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v5 = sub_1457f5840(v4);
        a1->f0x0_64 = v5;
        *(uint64_u *)&g_1499fd358 = v5;
        *(uint32_u *)&g_1499fd360 = 0;
        v6 = (uint64_t)sub_14415d2b0;
    } else {
        v6 = (uint64_t)sub_14415cfe0;
    }
    a1->f0x8_64 = sub_14415d030(local_48, v6, 0);
    return a1;
}

void sub_14415d3a0(struct s_14415d3a0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_14415cfc0(v1, a1->f0x10_8 != 0 ? (uint64_t)sub_140004380 : (uint64_t)sub_14415d020);
        a1->f0x8_64 = 0;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a1->f0x0_64 = 0;
    }
    return;
}
