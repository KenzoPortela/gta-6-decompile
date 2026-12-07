#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302a510.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/stats/stats_140b48a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/network/network_14300e070.h"
#include "americas/src/sub_story/game/peds/peds_14302a4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145916100.h"
#include "americas/src/sub_story/game/network/network_1459161d0.h"
#include "americas/src/sub_story/game/network/network_145b2d240.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1cf0.h"

void sub_14302a510(struct s_14302a510_0 *a1)
{
    uint64_t v1;
    uint16_t v2;

    a1->f0x10_64 = (uint64_t)&g_1463b8cf0;
    sub_14300e400((void *)a1 + 24);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v2 = a1->f0xa_16;
    if (v2 != 0) {
        sub_1459161d0(a1->f0x0_64, v2); return;
    }
    return;
}

void sub_14302a570(uint32_t a1)
{
    struct s_14302a510_0 *v1;
    struct s_145ed1cf0_0 *v2;
    uint64_t v3, v4, v7, v11, v14, v18;
    struct s_14302a570_32 *v5;
    uint32_t v6, v8, v13, v15, v20, v21;
    struct s_14302a570_33 *v9;
    void *v10, *v17;
    struct s_14302a570_34 *v12;
    struct s_14302a570_35 *v16, *v22;
    struct s_14302a570_36 *v19;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (a1 != 32) {
        return;
    }
    v1 = *(ptr_u *)&g_1499a9f98;
    if (v1 != NULL) {
        sub_14302a510(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v2 = (struct s_145ed1cf0_0 *)sub_144f97130(40);
    if (v2 != NULL) {
        sub_145ed1cf0(v2);
    }
    *(ptr_u *)&g_1499a9f98 = v2;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    sub_144e52400(&g_147f03370, (uint32_t)v4 & 0x7fff);
    v5 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000ce;
    v6 = v5->f0x4_32 + 1;
    v7 = 0xffffffffffffff40;
    for (;;) {
        v8 = v6 - 1;
        if (v6 == 1) {
            v9 = (void *)v5 + 96;
            break;
        }
        v10 = (void *)v5->f0x8_64;
        v11 = v7 + 192;
        if (*(uint32_u *)(v10 + v7 + 336) == 206) {
            v9 = v10 + v11;
            break;
        }
        v6 = v8;
        v7 = v11;
    }
    sub_1403c9020(local_58);
    if (v9->f0x94_32 != -1) {
        sub_145b2d240(v9);
    }
    v12 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000d1;
    v13 = v12->f0x4_32 + 1;
    v14 = 0xffffffffffffff40;
    for (;;) {
        v15 = v13 - 1;
        if (v13 == 1) {
            v16 = (void *)v12 + 96;
            break;
        }
        v17 = (void *)v12->f0x8_64;
        v18 = v14 + 192;
        if (*(uint32_u *)(v17 + v14 + 336) == 209) {
            v16 = v17 + v18;
            break;
        }
        v13 = v15;
        v14 = v18;
    }
    sub_1403c9020(local_58);
    for (;;) {
    continue_b18:
        if (v16->f0x94_32 == -1) break;
        sub_145916100(*(uint64_u *)&g_1499a9f98, v16);
        v19 = *(ptr_u *)&g_14abcd238;
        v20 = v19->f0x4_32;
        v21 = v16->f0x94_32 + 1;
        for (;;) {
            if (v21 >= v20) break;
            v22 = (struct s_14302a570_35 *)(v19->f0x8_64 + (uint64_t)v21 * 192);
            if (v22->f0x90_32 == v16->f0x90_32) {
                v16 = v22;
                goto continue_b18;
            }
            v21 = v21 + 1;
        }
        v16 = (void *)v19 + 96;
    }
    sub_141b37510(209, &g_147f03348, 3); return;
}

void sub_14302a7f0(void)
{
    struct s_14302a510_0 *v1;

    v1 = *(ptr_u *)&g_1499a9f98;
    if (v1 != NULL) {
        sub_14302a510(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    *(uint64_u *)&g_1499a9f98 = 0;
    return;
}

int8_t sub_14302a830(void)
{
    sub_14302a570(2);
    return 1;
}
