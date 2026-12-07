#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417db1f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/network/network_1417db5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417dbf80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1417db1f0(struct s_1417db1f0_0 *a1, void *a2)
{
    uint64_t v1, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33;
    uint8_t v2;
    uint32_t v3, v9, v13, v14;
    struct s_1400c8100_0 *v4;
    void *v5, *v34;
    struct s_144f62a80_2 *v6;
    struct s_1417db1f0_32 *v7;
    uint16_t v8;
    struct s_1417db1f0_33 *v12;
    uint8_t local_3d78[144];
    uint8_t local_3ce8[208];
    uint16_t local_3bd8;
    uint128_t local_3ba8;
    uint128_t local_3b98;
    uint8_t local_3b88[15192];

    __chkstk();
    v1 = class_1462e6510__vf36((struct class_1462e6510 *)a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (void *)v4 + 32;
        v6 = (struct s_144f62a80_2 *)sub_1400c8100(v4);
        *(uint64_u *)&local_3b88[15184] = 0;
        sub_144f626a0(local_3b88, v5, v6, 0);
        local_3b98 = 0;
        local_3ba8 = 0;
        sub_1417dbf80(local_3ce8, &local_3ba8, 0, 0, 0, 0, 0, 0xbf800000, 0xffffffffffffffff, 0, 0, 0, 0, 0, 0, 0, 0, &local_3b98);
        v7 = (struct s_1417db1f0_32 *)sub_144fa1860(a1->f0x9c_32);
        sub_1417db5b0(&local_3bd8, local_3b88, (((uint32_t)v7->f0xe50_64 & 2) | (uint64_t)((uint32_t)v7->f0xe40_64 & 0x8000)) != 0, 65.0f, 0x3f000000, 0x40000000, 0x3f400000);
        v8 = local_3bd8;
        v3 = ((uint64_t)&local_3bd8 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v8 & 0xe) == 0);
        if (a2 != NULL) {
            *(uint16_u *)a2 = v8;
        }
        *(uint64_u *)&local_3ce8[200] = 2;
        v9 = *(uint32_u *)&local_3ce8[180];
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 3;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(local_3d78 + v11 + 328);
                if (v12 == NULL) goto continue_b8;
                v13 = atomic_add32((uint64_t)&v12->f0x30_32, 0xffffffff);
                if (v13 == 1) {
                    sub_144e3f350(v12);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 64);
                }
            continue_b8:
                v11 = v11 + 8;
            } while (v10 != v11);
        }
        *(uint64_u *)&local_3ce8[176] = 2;
        v14 = *(uint32_u *)local_3ce8;
        if (v14 != 0) {
            v15 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
            v16 = 0;
            do {
                v17 = (uint64_t)local_3d78 + v16;
                v18 = v17 + 160;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v17 + 161;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v17 + 162;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v17 + 163;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v17 + 164;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v17 + 165;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v17 + 166;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v17 + 167;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v17 + 168;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v17 + 169;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v17 + 170;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v17 + 171;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v17 + 172;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v17 + 173;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v17 + 174;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v17 + 175;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v16 = v16 + 80;
            } while (v15 != v16);
        }
        v34 = *(ptr_u *)&local_3b88[15184];
        if (v34 != NULL) {
            VCALL(v34, 0)(v34, 0);
        }
    }
    return v3;
}
