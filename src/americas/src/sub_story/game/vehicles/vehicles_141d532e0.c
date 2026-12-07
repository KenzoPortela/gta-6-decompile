#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d532e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b5cb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/task/ai_14275b000.h"
#include "americas/src/sub_story/game/audio/audio_142a895e0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_141d532e0(void)
{
    struct s_141d532e0_32 *v1;
    uint32_t v2, v4, v14, v15, v17, v19, v29, v30;
    uint64_t v3, v7, v10, v11, v12, v18, v22, v24, v25, v26;
    struct s_141d532e0_33 *v5, *v16;
    void *v6, *v9, *v13, *v21, *v23, *v27;
    struct s_141d532e0_34 *v8;
    struct s_141d532e0_35 *v20, *v31;
    struct s_141d532e0_36 *v28;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[128];
    uint8_t local_2c8[64];
    uint8_t local_248[256];
    uint8_t local_148[264];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_2c8, 0, 0);
    *(uint64_u *)&local_2c8[29] = 0;
    *(uint64_u *)&local_2c8[24] = 0;
    *(uint32_u *)&local_2c8[37] = 1;
    *(uint8_t *)&local_2c8[41] = 1;
    *(uint64_u *)&local_2c8[44] = 0;
    *(uint64_u *)&local_2c8[56] = 0;
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2c8[16] = 0xffffffff00000059;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 89) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_2c8);
    if (v5->f0x94_32 == -1) {
        v8 = *(ptr_u *)&g_14abcd238;
    } else {
        v9 = (void *)v5 + 148;
        do {
            sub_140643cd0();
            v10 = sub_141b5cb20(v5);
            sub_140643cd0();
            sub_141d49b50(local_348, 256, v5);
            sub_142a895e0(local_248, local_348, v10 + 1);
            v11 = v5->f0x80_64;
            v12 = (int8_t)v5->f0x8f_8 < 0 ? (uint64_t)&v5->f0x80_64 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11);
            local_350 = v12;
            if (*(uint8_t *)v12 != 0) {
                sub_144dac8f0(local_148, &local_350, 256);
                v13 = (void *)strrchr(local_248, 46);
                local_358 = (uint64_t)v13;
                if (v13 != NULL) {
                    sub_145352540(local_148, &local_358, 256);
                }
            }
            sub_14258e470(&local_358, local_248);
            v8 = *(ptr_u *)&g_14abcd238;
            v14 = v8->f0x4_32;
            v15 = *(uint32_u *)v9 + 1;
            for (;;) {
                if (v15 >= v14) {
                    v5 = (void *)v8 + 96;
                    break;
                }
                v16 = (struct s_141d532e0_33 *)(v8->f0x8_64 + (uint64_t)v15 * 192);
                if (v16->f0x90_32 == v5->f0x90_32) {
                    v5 = v16;
                    break;
                }
                v15 = v15 + 1;
            }
            v9 = (void *)v5 + 148;
        } while (v5->f0x94_32 != -1);
    }
    sub_1401bd1f0(local_2c8, 0, 0);
    *(uint64_u *)&local_2c8[29] = 0;
    *(uint64_u *)&local_2c8[24] = 0;
    *(uint32_u *)&local_2c8[37] = 1;
    *(uint8_t *)&local_2c8[41] = 1;
    *(uint64_u *)&local_2c8[44] = 0;
    *(uint64_u *)&local_2c8[56] = 0;
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2c8[16] = 0xffffffff0000005c;
    v17 = v8->f0x4_32 + 1;
    v18 = 0xffffffffffffff40;
    for (;;) {
        v19 = v17 - 1;
        if (v17 == 1) {
            v20 = (void *)v8 + 96;
            break;
        }
        v21 = (void *)v8->f0x8_64;
        v22 = v18 + 192;
        if (*(uint32_u *)(v21 + v18 + 336) == 92) {
            v20 = v21 + v22;
            break;
        }
        v17 = v19;
        v18 = v22;
    }
    sub_1403c9020(local_2c8);
    if (v20->f0x94_32 == -1) {
        sub_14275b000(&g_147455b50);
        return;
    }
    v23 = (void *)v20 + 148;
    do {
        sub_140643cd0();
        v24 = sub_141b5cb20(v20);
        sub_140643cd0();
        sub_141d49b50(local_348, 256, v20);
        sub_142a895e0(local_248, local_348, v24 + 1);
        v25 = v20->f0x80_64;
        v26 = (int8_t)v20->f0x8f_8 < 0 ? (uint64_t)&v20->f0x80_64 : (v25 == 0 ? (uint64_t)&g_14678d1bb : v25);
        local_350 = v26;
        if (*(uint8_t *)v26 != 0) {
            sub_144dac8f0(local_148, &local_350, 256);
            v27 = (void *)strrchr(local_248, 46);
            local_358 = (uint64_t)v27;
            if (v27 != NULL) {
                sub_145352540(local_148, &local_358, 256);
            }
        }
        sub_14258e470(&local_358, local_248);
        v28 = *(ptr_u *)&g_14abcd238;
        v29 = v28->f0x4_32;
        v30 = *(uint32_u *)v23 + 1;
        for (;;) {
            if (v30 >= v29) {
                v20 = (void *)v28 + 96;
                break;
            }
            v31 = (struct s_141d532e0_35 *)(v28->f0x8_64 + (uint64_t)v30 * 192);
            if (v31->f0x90_32 == v20->f0x90_32) {
                v20 = v31;
                break;
            }
            v30 = v30 + 1;
        }
        v23 = (void *)v20 + 148;
    } while (v20->f0x94_32 != -1);
    sub_14275b000(&g_147455b50);
    return;
}
