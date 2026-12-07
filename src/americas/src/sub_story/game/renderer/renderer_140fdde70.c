#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdde70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457285d0.h"

int32_t sub_140fdde70(struct s_140fdde90_0 *a1)
{
    return sub_140fdde80(a1);
}

int32_t sub_140fdde80(struct s_140fdde90_0 *a1)
{
    return sub_140fdde90(a1);
}

int32_t sub_140fdde90(struct s_140fdde90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13;
    struct s_140fdde90_33 *v2;
    uint64_t v6, v9;
    struct s_140fdde90_32 *v7;
    void *v14;

    sub_140004b40(&g_147bc1488);
    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if (__builtin_expect(!!((v3 & v4) == v4 && v2->f0x0_64 != 0), 0)) {
                v5 = 0;
                sub_144d9dab0(&g_147bc1488);
                return v5;
            }
        }
    }
    v6 = sub_140fddfc0();
    if (__builtin_expect(!!(v6 == 0), 0)) {
        a1->f0x8_32 = 0x1ffff;
        v5 = 0;
        sub_144d9dab0(&g_147bc1488);
        return v5;
    }
    v7 = *(ptr_u *)&g_149eddc80;
    v8 = (uint32_t)((v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = (uint64_t)v8 << 2;
    v10 = *(uint32_u *)(v7->f0x28_64 + v9);
    v11 = (v10 & 0xfffe0000) | v8;
    a1->f0x8_32 = v11;
    if (v11 == 0x1ffff) {
        v5 = 0;
        sub_144d9dab0(&g_147bc1488);
        return v5;
    }
    v12 = *(uint32_u *)(v7->f0x28_64 + v9);
    if ((v10 ^ v12) > 0x1ffff || (v13 = v7->f0x30_32, (v12 & v13) != v13)) {
        v5 = 0;
        sub_144d9dab0(&g_147bc1488);
        return v5;
    }
    v14 = (void *)v7->f0x0_64;
    if (v14 == NULL) {
        v5 = 0;
        sub_144d9dab0(&g_147bc1488);
        return v5;
    }
    sub_140fddfb0(v14 + v8 * v7->f0x8_32, a1);
    v5 = 1;
    sub_144d9dab0(&g_147bc1488);
    return v5;
}

void sub_140fddfb0(struct s_140fddfb0_0 *a1, void *a2)
{
    a1->f0x50_64 = (uint64_t)a2;
    a1->f0x58_32 = 1;
    return;
}

uint64_t sub_140fddfc0(void)
{
    uint64_t v1, v3;
    uint16_t v2;
    void *v4;

    sub_140004b40(&g_147bc1468);
    v1 = sub_140fde030();
    if (v1 != 0) {
        v2 = *(uint16_u *)&g_147bc1458;
        if (__builtin_expect(!!(v2 == *(uint16_u *)&g_147bc1460), 0)) {
            sub_1457285d0((uint64_t)v2 + 16, v2);
            v3 = *(uint16_u *)&g_147bc1458;
        } else {
            v3 = v2;
        }
        v4 = *(ptr_u *)&g_147bc1450;
        *(uint16_u *)&g_147bc1458 = v3 + 1;
        *(uint64_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = v1;
    }
    sub_144d9dab0(&g_147bc1468);
    return v1;
}

uint64_t sub_140fde030(void)
{
    struct s_140fde030_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = *(ptr_u *)&g_149eddc80;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                sub_140fde0d0(v10);
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

struct s_140fde0d0_0 *sub_140fde0d0(struct s_140fde0d0_0 *a1)
{
    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 4;
    a1->f0x38_64 = 127;
    a1->f0x30_64 = 0xffffffff00000000;
    a1->f0x40_32 = 0;
    a1->f0x4c_32 = 1000;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    return a1;
}
