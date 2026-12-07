#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba64c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/script/script_142b06f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e000.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28cd0.h"

uint64_t sub_141ba64c0(void)
{
    uint32_t v1, v5, v7, v13, v20, v23, v27, v28;
    void *v2, *v9, *v12, *v14, *v16, *v18, *v19, *v22, *v26;
    uint64_t v3, v6, v10, v15, v21, v24;
    struct s_141ba64c0_32 *v4;
    struct s_141ba64c0_33 *v8, *v29;
    struct s_141ba64c0_35 *v11;
    struct s_141ba64c0_34 *v17, *v25;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = *(uint32_u *)&g_14ab5d20c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab5d210;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = v2 + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
    }
    v4 = *(ptr_u *)&g_14abcd238;
    *(uint32_u *)&g_14ab5d20c = 0;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000002a5;
    v5 = v4->f0x4_32 + 1;
    v6 = 0xffffffffffffff40;
    for (;;) {
        v7 = v5 - 1;
        if (v5 == 1) {
            v8 = (void *)v4 + 96;
            break;
        }
        v9 = (void *)v4->f0x8_64;
        v10 = v6 + 192;
        if (*(uint32_u *)(v9 + v6 + 336) == 677) {
            v8 = v9 + v10;
            break;
        }
        v5 = v7;
        v6 = v10;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_78,   &v11);
    if (v8->f0x94_32 == -1) {
        return (uint64_t)v11;
    }
    v12 = (void *)v8 + 148;
    do {
        if ((uint8_t)sub_145a2e000(v8, sub_145b28cd0()) == 0) {
            v13 = *(uint32_u *)&g_14ab5d20c;
            v14 = *(ptr_u *)&g_14ab5d210;
            v15 = v13 - 1;
            v16 = v14 + (uint64_t)v13 * 72;
            v17 = v14 + v15 * 72;
            v18 = (void *)v17 + 72;
            if (v18 != v16) {
                do {
                    v19 = (void *)v17->f0x10_64;
                    v20 = v17->f0xc_32;
                    if (v20 != 0) {
                        v21 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 5);
                        do {
                            VCALL(v19, 0)(v19, 0);
                            v19 = v19 + 40;
                            v21 = v21 - 40;
                        } while (v21 != 0);
                        v19 = (void *)v17->f0x10_64;
                    }
                    v17->f0xc_32 = 0;
                    if (v19 != NULL) {
                        sub_144d9c130(v19);
                    }
                    v17->f0x10_64 = 0;
                    v17->f0x8_32 = 0;
                    sub_145b29000((void *)v17 + 8, (void *)v17 + 80);
                    sub_142b06f90((void *)v17 + 24, (void *)v17 + 96);
                    v22 = (void *)v17->f0x30_64;
                    v23 = v17->f0x2c_32;
                    if (v23 != 0) {
                        v24 = (uint64_t)v23 << 6;
                        do {
                            VCALL(v22, 0)(v22, 0);
                            v22 = v22 + 64;
                            v24 = v24 - 64;
                        } while (v24 != 0);
                        v22 = (void *)v17->f0x30_64;
                    }
                    v17->f0x2c_32 = 0;
                    if (v22 != NULL) {
                        sub_144d9c130(v22);
                    }
                    v17->f0x30_64 = 0;
                    v25 = (void *)v17 + 72;
                    v17->f0x28_32 = 0;
                    sub_145b29110((void *)v17 + 40, (void *)v17 + 112);
                    sub_142b06f90((void *)v17 + 56, (void *)v17 + 128);
                    v18 = v18 + 72;
                    v17 = v25;
                } while (v18 != v16);
                v15 = *(uint32_u *)&g_14ab5d20c - 1;
                v14 = *(ptr_u *)&g_14ab5d210;
            }
            *(uint32_u *)&g_14ab5d20c = v15;
            v26 = v14 + v15 * 72;
            VCALL(v26, 0)(v26, 0);
        }
        v11 = *(ptr_u *)&g_14abcd238;
        v27 = v11->f0x4_32;
        v28 = *(uint32_u *)v12 + 1;
        for (;;) {
            if (v28 >= v27) {
                v8 = (void *)v11 + 96;
                v11 = (struct s_141ba64c0_35 *)v8;
                break;
            }
            v29 = (struct s_141ba64c0_33 *)(v11->f0x8_64 + (uint64_t)v28 * 192);
            if (v29->f0x90_32 == v8->f0x90_32) {
                v8 = v29;
                break;
            }
            v28 = v28 + 1;
        }
        v12 = (void *)v8 + 148;
    } while (v8->f0x94_32 != -1);
    return (uint64_t)v11;
}
