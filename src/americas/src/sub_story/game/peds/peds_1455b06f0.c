#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b06f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a820.h"

uint64_t sub_1455b06f0(struct class_1462e68f0 *a1)
{
    uint8_t v1;
    int32_t v2;
    struct s_1455b06f0_32 *v3;
    struct s_1455b06f0_33 *v4;
    uint32_t v5, v7, v8, v11, v14, v15, v18, v21, v22, v25, v28;
    uint64_t v6, v9, v10, v16, v17, v23, v24;
    void *v12, *v13, *v19, *v20, *v26, *v27;

    v1 = a1->f0x30_8;
    v2 = (uint32_t)v1 & 0x1f;
    if (__builtin_expect(!!(!(lshr32(4118, (uint32_t)v2) & 1)), 0)) {
        return 4118;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v4 = (struct s_1455b06f0_33 *)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32);
    v5 = (uint32_t)(uint64_t)v4 & 0x1ffff;
    if (v2 > 11) {
        if (v2 == 12) {
            v6 = *(uint64_u *)&g_149f160b0 + ((uint64_t)(v5 >> 5) << 2);
            v7 = atomic_and32(v6, rol32(0xfffffffe, (uint8_t)(uint64_t)v4 & 0x1f));
            return (uint64_t)v4;
        }
    } else if (v2 != 4) {
        if (__builtin_expect(!!(v2 != 1), 0)) {
            if (v2 == 2) {
                v8 = rol32(0xfffffffe, (uint8_t)(uint64_t)v4 & 0x1f);
                v9 = (uint64_t)(v5 >> 5) << 2;
                v10 = *(uint64_u *)&g_149f16070 + v9;
                v11 = atomic_and32(v10, v8);
                v4 = (struct s_1455b06f0_33 *)a1->f0x20_64;
                if ((int8_t)v4->f0x84_8 <= -1) {
                    v12 = *(ptr_u *)&g_149f16080;
                    v13 = v12 + v9;
                    v14 = atomic_and32((uint64_t)v13, v8);
                    return (uint64_t)v12;
                }
            }
        } else {
            v15 = rol32(0xfffffffe, (uint8_t)(uint64_t)v4 & 0x1f);
            v16 = (uint64_t)(v5 >> 5) << 2;
            v17 = *(uint64_u *)&g_149f16050 + v16;
            v18 = atomic_and32(v17, v15);
            v4 = (struct s_1455b06f0_33 *)a1->f0x20_64;
            if ((int8_t)v4->f0x84_8 <= -1) {
                v19 = *(ptr_u *)&g_149f16060;
                v20 = v19 + v16;
                v21 = atomic_and32((uint64_t)v20, v15);
                return (uint64_t)v19;
            }
        }
    } else {
        v22 = rol32(0xfffffffe, (uint8_t)(uint64_t)v4 & 0x1f);
        v23 = (uint64_t)(v5 >> 5) << 2;
        v24 = *(uint64_u *)&g_149f16090 + v23;
        v25 = atomic_and32(v24, v22);
        v4 = (struct s_1455b06f0_33 *)a1->f0x20_64;
        if ((int8_t)v4->f0x84_8 < 0) {
            v26 = *(ptr_u *)&g_149f160a0;
            v27 = v26 + v23;
            v28 = atomic_and32((uint64_t)v27, v22);
            return (uint64_t)v26;
        }
    }
    return (uint64_t)v4;
}
