#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424294b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/streaming/streaming_140963410.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/audio/audio_140a323a0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

void sub_1424294b0(struct s_1424294b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1424294b0_36 *v1;
    struct s_1424294b0_32 *v2;
    struct s_1424294b0_33 *v3;
    int32_t v4;
    void *v5, *v15, *v16, *v17;
    struct s_1424296c0_1 *v6;
    struct s_1424294b0_34 *v7;
    uint64_t v8, v9, v10, v11, v14;
    bool v12;
    uint32_t v13, v18;
    struct s_1424294b0_35 *v19;

    v1 = (struct s_1424294b0_36 *)a5;
    if ((((a3 | a2) == 0) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = (struct s_1424294b0_32 *)sub_144dd3640(a1, v1->f0x8_64);
    if (v2 == NULL) {
        sub_140004b40(&g_1475a47a0);
        v3 = *(ptr_u *)&g_147894bc0;
        if (v3->f0xc_32 == v3->f0x10_32) {
            sub_144d9dab0(&g_1475a47a0); return;
        }
        v4 = (uint32_t)sub_142429670((void *)a1 + 0x6d28);
        if (v4 <= -1 && a1->f0x6d2c_32 == a1->f0x6d28_32) {
            sub_144d9dab0(&g_1475a47a0); return;
        }
        v5 = (void *)a1->f0x40_64;
        v6 = (struct s_1424296c0_1 *)VCALL(v5, 39)(v5);
        if (v6 == NULL) {
            sub_144d9dab0(&g_1475a47a0); return;
        }
        v7 = *(ptr_u *)&g_147894bc0;
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v16 = v15 + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v16);
                }
                sub_140a323a0(v16);
                sub_1424296c0(v16, v6, a2, a3);
                v17 = (void *)a1 + 0x6d30;
                if (v4 < 0) {
                    v18 = a1->f0x6d2c_32;
                    a1->f0x6d2c_32 = v18 + 1;
                    v19 = v17 + (uint64_t)v18 * 24;
                    *(uint128_u *)v19 = 0;
                    *(uint64_u *)&v19->f0x10_32 = 0;
                } else {
                    v19 = v17 + (uint64_t)(uint32_t)v4 * 24;
                }
                v19->f0x0_64 = (uint64_t)v16;
                v19->f0x10_32 = 1;
                v19->f0x14_32 = a4;
                v19->f0x8_64 = (uint64_t)v1;
                sub_144d9dab0(&g_1475a47a0); return;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    v2->f0x10_32 = v2->f0x10_32 + 1;
    return;
}

int32_t sub_142429670(struct s_142429670_0 *a1)
{
    uint32_t v1;
    struct s_142429670_32 *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 8;
    v3 = v2;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    while (v3->f0x10_32 != 0 || v3->f0x0_64 != 0) {
        if (v4 == 24) {
            return 0xffffffff;
        }
        v3 = (void *)v3 + 24;
        v4 = v4 - 24;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xaaaaaaab;
}

void sub_1424296c0(struct s_1424296c0_0 *a1, struct s_1424296c0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    struct s_1424296c0_32 *v2;
    uint32_t v3;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    a1->f0x1d0_32 = a3;
    a1->f0x1d4_32 = a4;
    ((void (*)(FD_ANYARGS))sub_140963410)((void *)a1 + 16, __noarg);
    a1->f0x1d9_8 = 0;
    return;
}
