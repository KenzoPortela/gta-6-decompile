#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3cfa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c30.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/peds/peds_141c3d2a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142404d70.h"
#include "americas/src/sub_story/game/peds/peds_14241d920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14592d080.h"

void sub_141c3cfa0(struct s_141c3cfa0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v12, v13, v18;
    void *v5, *v14, *v15, *v19, *v20;
    struct s_141c3cfa0_32 *v8, *v10;
    struct s_141c3cfa0_33 *v9;
    uint32_t v11, v16;
    struct s_141c3cfa0_34 *v17;
    uint8_t local_48[16];

    v1 = a2;
    v2 = v1 << 1;
    v3 = sub_144d9c140(1, v2);
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        if (v5 != NULL) {
            *(uint16_u *)v5 = 0xff00;
        }
        v4 = v4 + 2;
    } while (v2 != v4);
    a1->f0x1c_32 = 0;
    v6 = a1->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = v1 * 1360;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = a2;
    a1->f0x20_64 = v3;
    *(uint64_u *)local_48 = 0;
    v8 = (struct s_141c3cfa0_32 *)sub_144d9c140(8, v7);
    *(ptr_u *)&local_48[8] = v8;
    *(uint32_u *)local_48 = a2;
    v9 = (void *)v8 + 1056;
    do {
        if ((uint64_t)v9 != 1056) {
            *(ptr_u *)((void *)v9 - 1048) = (void *)v9 - 1040;
            *(uint64_u *)((void *)v9 - 1056) = 128;
            *(ptr_u *)((void *)v9 - 8) = v9;
            *(uint64_u *)((void *)v9 - 16) = 32;
            v9->f0x88_64 = (uint64_t)v9 + 144;
            v9->f0x80_64 = 32;
            *(uint128_u *)((void *)v9 + 272) = 0;
            v9->f0x120_32 = 0xffffffff;
            v9->f0x124_64 = 0xbf800000;
        }
        v9 = (void *)v9 + 1360;
        v7 = v7 - 1360;
    } while (v7 != 0);
    *(uint32_u *)&local_48[4] = a2;
    v10 = (struct s_141c3cfa0_32 *)a1->f0x10_64;
    v11 = a1->f0xc_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 1360;
        do {
            v10->f0x534_32 = 0;
            v13 = v10->f0x538_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v10->f0x530_32 = 0;
            v10->f0x538_64 = 0;
            v10->f0x4a4_32 = 0;
            v14 = (void *)v10->f0x4a8_64;
            if (((v14 == NULL) | ((uint64_t)v10 + 1200 == (uint64_t)v14)) == 0) {
                sub_144d9c130(v14);
            }
            v10->f0x4a0_32 = 32;
            v10->f0x4a8_64 = 0;
            v10->f0x414_32 = 0;
            v15 = (void *)v10->f0x418_64;
            if (((v15 == NULL) | ((uint64_t)v10 + 1056 == (uint64_t)v15)) == 0) {
                sub_144d9c130(v15);
            }
            v10->f0x410_32 = 32;
            v10->f0x418_64 = 0;
            sub_142404d70(v10);
            v10 = (void *)v10 + 1360;
            v12 = v12 - 1360;
        } while (v12 != 0);
        v10 = (struct s_141c3cfa0_32 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x8_64 = *(uint64_u *)local_48;
    *(uint32_u *)&local_48[4] = 0;
    a1->f0x10_64 = (uint64_t)v8;
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)local_48 = 0;
    sub_141c3d2a0(local_48);
    v16 = a1->f0xc_32;
    if (v16 == 0) {
        sub_140e12db0(&g_1475a0134, 0xf4e81b9b, 0.5f); return;
    }
    v17 = (struct s_141c3cfa0_34 *)(a1->f0x10_64 + 1184);
    v18 = (uint64_t)v16 * 1360;
    do {
        v19 = (void *)v17 - 1184;
        if (*(uint32_u *)v19 < a3) {
            sub_14241d920(v19, a3);
        }
        v20 = (void *)v17 - 144;
        if (*(uint32_u *)v20 < a4) {
            sub_14592d3e0(v20, a4);
        }
        if (v17->f0x0_32 < a4) {
            sub_14592d3e0(v17, a4);
        }
        v17 = (void *)v17 + 1360;
        v18 = v18 - 1360;
    } while (v18 != 0);
    sub_140e12db0(&g_1475a0134, 0xf4e81b9b, 0.5f); return;
}
