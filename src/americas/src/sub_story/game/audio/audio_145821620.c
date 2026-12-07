#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821620.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/audio/audio_141aa41a0.h"
#include "americas/src/sub_story/game/audio/audio_141aa4250.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4300.h"
#include "americas/src/sub_story/game/network/network_141b32f30.h"
#include "americas/src/sub_story/game/scene/scene_141e3fef0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"

void sub_145821620(void)
{
    uint32_t v1, v3, v4;
    void *v2;
    int64_t v5, v6;
    bool v7;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_14ab7612c;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab76130;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint32_u *)v2 = 0;
                *(uint32_u *)&g_14ab7612c = v4;
                v3 = v4;
            }
            v2 = v2 + 8;
            if (v3 == 0) break;
        }
    }
    sub_145821730();
    v5 = *(uint64_u *)&g_14ab76158;
    local_10 = v5;
    for (;;) {
        if (v5 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14ab76158, 1, &local_10) != 0) break;
            v5 = local_10;
        } else {
            v6 = atomic_cas64((uint64_t)&g_14ab76158, (uint64_t)v5, (uint64_t)(v5 + 4294967296));
            v7 = v5 == v6;
            v5 = v7 ? v5 : v6;
            if (local_10 == (uint64_t)v5) break;
            local_10 = v5;
        }
    }
    sub_145821820();
    *(uint8_t *)&g_14ab765b0 = 0;
    sub_144e52400(&g_14ab765b8, 0x4ab76100);
    ((void (*)(FD_ANYARGS))sub_145821700)(184, 0);
    sub_145821710();
    *(uint8_t *)&g_14ab76778 = 0;
    sub_141aa4300(); return;
}

void sub_145821700(void)
{
    sub_141aa41a0(); return;
}

void sub_145821710(void)
{
    sub_141aa4250();
    sub_145821790(); return;
}

void sub_145821730(void)
{
    uint32_t v1, v3, v5;
    struct s_145821730_32 *v2;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14ab7613c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76140;
    v3 = v1;
    for (;;) {
        if (v2->f0x0_32 != 0) {
            v2->f0x0_32 = 0;
            if (v2->f0x12_16 != 0) {
                v4 = v2->f0x8_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
            }
            v5 = *(uint32_u *)&g_14ab7613c - 1;
            *(uint32_u *)&g_14ab7613c = v5;
            v3 = v5;
        }
        v2 = (void *)v2 + 24;
        if (v3 == 0) break;
    }
    return;
}

void sub_145821790(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_145821790_32 *v7, *v8;

    v1 = *(uint32_u *)&g_14ab76768;
    v2 = *(uint32_u *)&g_14ab76770;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 1)) {
        *(uint32_u *)&g_14ab76770 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)&g_14ab76760;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 != NULL) {
            do {
                v8 = (struct s_145821790_32 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_14ab76760;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    *(uint32_u *)&g_14ab76770 = 0;
    return;
}

void sub_145821820(void)
{
    uint64_t v1;

    v1 = sub_144d9c140(4, 4352);
    *(uint64_u *)&g_14ab765a0 = v1;
    *(ptr_u *)&g_14ab76268 = (void *)&g_14ab76270;
    *(ptr_u *)&g_14ab76370 = (void *)&g_14ab76160;
    *(ptr_u *)&g_14ab76488 = (void *)&g_14ab76490;
    *(ptr_u *)&g_14ab76590 = (void *)&g_14ab76380;
    sub_1411cae50(&g_14ab76380, v1 + 4080);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 3808);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 3536);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 3264);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 2992);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 2720);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 2448);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 2176);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 1904);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 1632);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 1360);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 1088);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 816);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 544);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0 + 272);
    sub_1411cae50(&g_14ab76380, *(uint64_u *)&g_14ab765a0); return;
}
