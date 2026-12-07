#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a89600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/streaming/streaming_141493560.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa9c0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_14281eff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145a1a920.h"

void sub_145a89600(void *a1)
{
    sub_145a89610(a1); return;
}

void sub_145a89610(void *a1)
{
    uint8_t local_1c8[8];
    uint8_t local_1c0[9];
    uint8_t local_1a8[127];
    uint8_t local_128;

    sub_145a896c0();
    sub_145a896a0(local_1c0);
    *(uint8_t *)&local_1c0[8] = *(uint8_t *)&local_1c0[8] | 1;
    *(ptr_u *)local_1a8 = (void *)&g_1478b0048;
    *(uint64_u *)&local_1a8[8] = 0;
    local_128 = 0;
    *(uint32_u *)&local_1a8[120] = 0;
    *(uint32_u *)&local_1a8[123] = 0;
    sub_140643cd0();
    sub_14128bb70(&local_128, 256, a1, "zmt");
    sub_141621ae0(local_1c0, local_1c8, &local_128, local_1a8);
    return;
}

void sub_145a896a0(struct s_145a896a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_14691c1a0;
    return;
}

void sub_145a896c0(void)
{
    void *v1;

    sub_145a89770();
    sub_145a898e0();
    sub_145a89700();
    v1 = *(ptr_u *)&g_1478b0058;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    *(uint64_u *)&g_1478b0058 = 0;
    return;
}

void sub_145a89700(void)
{
    uint16_t v1;
    struct s_14281eff0_0 *v2, *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_1478b0052;
    v2 = *(ptr_u *)&g_1478b0048;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 240;
        for (;;) {
            sub_14281eff0(v3);
            v3 = (void *)v3 + 240;
            v5 = v4 - 240;
            if (v4 == 240) break;
            v4 = v5;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1478b0048 = 0;
    *(uint32_u *)&g_1478b0050 = 0;
    return;
}

void sub_145a89770(void)
{
    uint16_t v1, v4;
    struct s_145a89820_0 *v2, *v5;
    uint32_t v3;
    int32_t v6;
    uint32_t local_14;

    sub_140004b40(&g_1478b1cd8);
    v1 = *(uint16_u *)&g_148efe8f0;
    v2 = *(ptr_u *)&g_148efe8e8;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        v5 = v2;
        for (;;) {
            if (v2 != NULL) {
                local_14 = *(uint32_u *)((void *)v2 + (uint64_t)v3 * 464);
                sub_142809970(&local_14);
                v2 = *(ptr_u *)&g_148efe8e8;
                v3 = v3 - 1;
                v4 = *(uint16_u *)&g_148efe8f0;
                v5 = v2;
            }
            v6 = v3 + 1;
            if (v6 >= v4) {
                v2 = v5;
                break;
            }
            v3 = v6;
        }
    }
    sub_145a89820(v2, *(uint16_u *)&g_148efe8f2);
    *(uint64_u *)&g_148efe8e8 = 0;
    *(uint32_u *)&g_148efe8f0 = 0;
    *(uint8_t *)&g_148efe8e0 = 1;
    sub_144d9dab0(&g_1478b1cd8); return;
}

void sub_145a89820(struct s_145a89820_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    struct s_145a89820_0 *v2;
    uint32_t v3;
    void *v6;
    struct s_1450cb0e0_0 *v7;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 * 464 + (uint64_t)a1;
    v2 = a1;
    for (;;) {
        v3 = v2->f0x19c_32;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 3;
            v5 = 416;
            for (;;) {
                v6 = (void *)v2 + v5;
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, v6);
                }
                *(uint64_u *)v6 = 0;
                if (v5 - v4 != 408) {
                    v5 = v5 + 8;
                } else {
                    break;
                }
            }
        }
        v2->f0x198_64 = 2;
        sub_1403c9020((void *)v2 + 24);
        v2 = (void *)v2 + 464;
        if ((uint64_t)v2 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145a898e0(void)
{
    struct s_145a898e0_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10;
    struct s_145a898e0_33 *v6;
    uint32_t local_20;
    uint32_t local_1c;

    sub_140004b40(&g_1478b1e78);
    v1 = *(ptr_u *)&g_149e24f60;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = 0;
            v4 = v2;
            do {
                if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2)) & v1->f0x30_32) == 0 && v1->f0x0_64 != 0) {
                    local_1c = (uint32_t)sub_141493560(v3, 1);
                    sub_1411a3ea0(&local_1c, 1);
                    v4 = v1->f0xc_32;
                }
                v5 = v3 + 1;
                v3 = v5;
            } while (v3 < v4);
        }
    }
    v6 = *(ptr_u *)&g_149e24f58;
    if (v6 == NULL) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v7 = v6->f0xc_32;
    if (v7 == 0) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v8 = 0;
    v9 = v7;
    do {
        if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2)) & v6->f0x30_32) == 0 && v6->f0x0_64 != 0) {
            local_20 = (uint32_t)sub_141493560(v8, 0);
            sub_1411a3ea0(&local_20, 1);
            v9 = v6->f0xc_32;
        }
        v10 = v8 + 1;
        v8 = v10;
    } while (v8 < v9);
    sub_144d9dab0(&g_1478b1e78); return;
}
