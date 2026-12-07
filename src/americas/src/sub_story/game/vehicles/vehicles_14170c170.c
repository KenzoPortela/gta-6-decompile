#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14170c170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/streaming/streaming_14120d460.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_1412e02e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_141f888b0.h"
#include "americas/src/sub_story/game/network/network_142564db0.h"
#include "americas/src/sub_story/game/network/network_142564e40.h"
#include "americas/src/sub_story/game/network/network_142564eb0.h"
#include "americas/src/sub_story/game/network/network_142564ed0.h"
#include "americas/src/sub_story/game/physics/physics_142564f90.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

struct s_14170c170_16 *sub_14170c170(void *a1, int32_t a2)
{
    struct s_14170c170_16 *v1;

    v1 = (struct s_14170c170_16 *)sub_140ae0ae0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14170c1a0(*(uint64_u *)a1, v1->f0x8_64);
}

int32_t sub_14170c1a0(struct s_14170c1a0_0 *a1, struct s_14170c1c0_1 *a2)
{
    if (a2 == NULL) {
        return 0xffffffff;
    }
    return sub_14170c1c0(a1->f0x8_64, a2);
}

int32_t sub_14170c1c0(uint64_t a1, struct s_14170c1c0_1 *a2)
{
    struct s_14170c1c0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v11, v16, v20;
    struct s_14170c1c0_33 *v4;
    struct s_14170c1c0_34 *v7;
    uint8_t v9;
    struct s_14170c1c0_35 *v10;
    struct s_14170c1c0_36 *v12;
    v256_t v13;
    uint128_t v14, v15, v17, v18, v19;
    uint64_t v21;
    uint32_t local_1ec;
    uint8_t local_1e8[20];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[28];
    uint8_t local_128[28];
    uint8_t local_108[28];
    uint8_t local_e8[146];

    v1 = (struct s_14170c1c0_32 *)sub_140830a50(a1);
    v2 = a2->f0x40_32;
    if (v2 != -1) {
        return v2;
    }
    v3 = a2->f0x18_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                if (v4->f0x0_64 != 0) {
                    return 0xffffffff;
                }
            }
        }
    }
    *(uint128_t *)local_1e8 = *(uint128_u *)a2;
    v6 = a2->f0x10_32;
    *(uint32_u *)&local_1e8[16] = v6;
    v7 = (struct s_14170c1c0_34 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v7 == NULL) {
        return 0xffffffff;
    }
    if (sub_141138160(local_1e8, v7->f0x10_64) == 0) {
        v8 = 0xffffffff;
    } else if (a2->f0x44_8 != 0) {
        v8 = 0xffffffff;
    } else {
        sub_14068de80(local_e8, 0x3fffff, 4);
        v9 = v1->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_e8[88] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = *(v256_u *)((void *)v1 + 80);
        *(v256_u *)local_e8 = *(v256_u *)((void *)v1 + 64);
        *(v256_u *)&local_e8[16] = v13;
        v14 = *(uint128_t *)((void *)v1 + 112);
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
        *(uint8_t *)&local_e8[145] = *(uint8_t *)&local_e8[145] | 3;
        v16 = (uint32_t)(((uint64_t)v1 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v17 = *(uint128_t *)local_1e8;
        v18 = *(uint128_t *)local_1e8;
        v19 = *(uint128_t *)local_1e8;
        v20 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        *(uint32_u *)local_108 = v20;
        *(uint32_u *)local_128 = v20;
        *(uint32_u *)local_148 = v20;
        local_1ec = v20;
        *(uint128_u *)&local_108[8] = v17;
        *(uint128_u *)&local_128[8] = v18;
        *(uint128_u *)&local_148[8] = v19;
        *(uint32_u *)&local_108[24] = v6;
        *(uint32_u *)&local_128[24] = v6;
        *(uint32_u *)&local_148[24] = v6;
        sub_14120d460(local_e8, sub_141f888b0(local_1e8, v7));
        *(ptr_u *)local_168 = &local_1ec;
        *(ptr_u *)&local_168[8] = (void *)sub_142564db0;
        *(ptr_u *)&local_168[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_168[24] = (void *)sub_140004380;
        *(ptr_u *)local_188 = local_148;
        *(ptr_u *)&local_188[8] = (void *)sub_142564e40;
        *(ptr_u *)&local_188[16] = (void *)sub_142564eb0;
        *(ptr_u *)&local_188[24] = (void *)sub_140004380;
        *(ptr_u *)local_1a8 = local_128;
        *(ptr_u *)&local_1a8[8] = (void *)sub_142564ed0;
        *(ptr_u *)&local_1a8[16] = (void *)sub_142564eb0;
        *(ptr_u *)&local_1a8[24] = (void *)sub_140004380;
        *(ptr_u *)local_1c8 = local_108;
        *(ptr_u *)&local_1c8[8] = (void *)sub_142564f90;
        *(ptr_u *)&local_1c8[16] = (void *)sub_142564eb0;
        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
        v21 = sub_141276fa0(local_e8, local_1c8, local_1a8, local_188, local_168);
        sub_1412e02e0(a2, (uint32_t)v21);
        v8 = v21;
    }
    return v8;
}
