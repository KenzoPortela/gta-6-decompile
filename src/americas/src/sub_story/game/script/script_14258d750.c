#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258d750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_1401489b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/script/script_14183e3f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eaa040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14258d750_16 *sub_14258d750(struct s_14258d750_0 *a1, void *a2, uint32_t a3)
{
    struct s_14258d750_16 *v1;
    uint32_t v2, v5, v6, v9, v12, v13, v15, v16, v18, v21, v22, v23;
    uint64_t v3, v7, v10, v14, v19, v20;
    void *v4, *v11, *v17;
    struct s_14258d750_35 *v8;
    uint8_t local_58[32];

    v1 = (struct s_14258d750_16 *)sub_144f97130(256);
    if (v1 != NULL) {
        v1->f0x90_64 = 0;
        v1->f0x98_32 = 0;
        *(uint128_u *)((void *)v1 + 80) = 0;
        v1->f0x60_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint128_u *)((void *)v1 + 160) = 0;
            v1->f0xb0_64 = 0;
        }
        *(uint128_u *)((void *)v1 + 184) = 0;
        v1->f0xc8_8 = 5;
        v1->f0xc9_32 = 0;
        v1->f0xcd_8 = 0;
        v1->f0xce_16 = 0xffff;
        *(uint128_u *)((void *)v1 + 208) = 0;
        v1->f0xdf_32 = 0;
        v1->f0xe3_8 = 255;
        v1->f0xe4_16 = 0;
        v1->f0xe8_64 = 0;
        v1->f0xf0_32 = 0;
        v1->f0xf4_8 = 3;
        v1->f0xf5_32 = 0;
    }
    v2 = a1->f0x3c_32;
    if (v2 != a1->f0x38_32) {
        v3 = v2;
        v4 = (void *)a1->f0x40_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x3c_32;
        if (v6 != 0) {
            memcpy(v4, a1->f0x40_64, (uint64_t)v6 << 3);
        }
        v7 = a1->f0x40_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x40_64 = (uint64_t)v4;
        a1->f0x38_32 = v5;
        v3 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v8 = (struct s_14258d750_35 *)sub_144f97130(3888);
    if (v8 != NULL) {
        sub_1401489b0(v8);
        sub_1401489b0((void *)v8 + 384);
        sub_1401489b0((void *)v8 + 768);
        sub_1401489b0((void *)v8 + 1152);
        sub_1401489b0((void *)v8 + 1536);
        sub_1401489b0((void *)v8 + 1920);
        sub_1401489b0((void *)v8 + 2304);
        sub_1401489b0((void *)v8 + 2688);
        sub_1401489b0((void *)v8 + 3072);
        sub_1401489b0((void *)v8 + 3456);
        v8->f0xf00_64 = 0;
        v8->f0xf08_32 = 0;
        *(uint128_u *)((void *)v8 + 3856) = 0;
        v8->f0xf20_64 = 0xffffffffffffffff;
        v8->f0xf28_32 = 0xffffffff;
        v8->f0xf2c_16 = 0;
    }
    v9 = a1->f0x1c_32;
    if (v9 != a1->f0x18_32) {
        v10 = v9;
        v11 = (void *)a1->f0x20_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = a1->f0x1c_32;
        if (v13 != 0) {
            memcpy(v11, a1->f0x20_64, (uint64_t)v13 << 3);
        }
        v14 = a1->f0x20_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x20_64 = (uint64_t)v11;
        a1->f0x18_32 = v12;
        v10 = a1->f0x1c_32;
    }
    a1->f0x1c_32 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    v15 = a1->f0x2c_32;
    if (v15 == a1->f0x28_32) {
        v16 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v18 = a1->f0x2c_32;
        if (v18 != 0) {
            memcpy(v17, a1->f0x30_64, (uint64_t)v18 << 3);
        }
        v19 = a1->f0x30_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x30_64 = (uint64_t)v17;
        a1->f0x28_32 = v16;
        v20 = a1->f0x2c_32;
    } else {
        v20 = v15;
        v17 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = v20 + 1;
    if (v17 != NULL) {
        *(uint64_u *)(v17 + ((uint64_t)(uint32_t)v20 << 3)) = 0;
    }
    v21 = a1->f0x3c_32;
    if (v21 < 1025) {
        v22 = v21;
    } else {
        sub_1406e9ba0();
        v22 = a1->f0x3c_32;
    }
    v23 = v22 - 1;
    v1->f0x68_64 = (uint64_t)sub_144eaa040;
    v1->f0x70_32 = 0;
    v1->f0x80_64 = (uint64_t)a1;
    v1->f0x88_32 = v23;
    v1->f0x74_16 = 4101;
    v1->f0xc8_8 = 5;
    v1->f0xe0_8 = 0;
    *(v256_u *)local_58 = *(v256_u *)a2;
    sub_14183e4d0(a1->f0x40_64, v23, local_58);
    v1->f0xdc_32 = a3;
    return v1;
}
