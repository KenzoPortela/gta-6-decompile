#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b9800.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/audio/audio_1454a48e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145505ef0.h"
#include "americas/src/sub_story/game/audio/audio_145505f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455698e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141bde720(uint64_t a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_141bde720_32 *v1;
    struct s_141bde720_34 *v2;
    void *v3;
    uint64_t v4, v5, v6, v8, v10, v17;
    uint32_t v7;
    uint128_t v9;
    struct s_141bde720_35 *v11;
    struct s_141bde720_36 *v12, *v16;
    uint8_t v13;
    bool v14;
    struct s_141bde720_37 *v15;
    uint8_t local_4248[80];
    uint128_t local_41f8;
    uint128_t local_41e8;
    uint128_t local_41d8;
    uint128_t local_41c8;
    uint8_t local_41b8[64];
    uint8_t local_4178[64];
    uint8_t local_4138[64];
    uint128_t local_40f8;
    uint8_t local_40b8[32];
    uint8_t local_4078[16388];

    __chkstk();
    v1 = (struct s_141bde720_32 *)sub_144f50d60();
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v1->f0xc_32 * 24 + 528) + 1192) + ((uint64_t)a3 << 5) + 8);
    v3 = (void *)v2->f0x8_64;
    *(uint64_u *)local_4178 = 0x3f800000;
    *(uint64_u *)&local_4178[8] = 0;
    *(uint64_u *)&local_4178[16] = 0x3f80000000000000;
    *(uint64_u *)&local_4178[24] = 0;
    *(uint64_u *)&local_4178[32] = 0;
    *(uint64_u *)&local_4178[40] = 0x3f800000;
    *(uint128_t *)&local_4178[48] = 0;
    v4 = 0;
    do {
        v5 = (uint64_t)local_4248 + v4;
        *(v256_u *)(v5 + 481) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 464) = v256(0, 0, 0, 0);
        v4 = v4 + 64;
    } while (v4 != 0x4000);
    *(uint64_u *)local_41b8 = 0x3f800000;
    *(uint64_u *)&local_41b8[8] = 0;
    *(uint64_u *)&local_41b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_41b8[24] = 0;
    *(uint64_u *)&local_41b8[32] = 0;
    *(uint64_u *)&local_41b8[40] = 0x3f800000;
    *(uint64_u *)local_4138 = 0x3f800000;
    *(uint64_u *)&local_4138[8] = 0;
    *(uint64_u *)&local_4138[16] = 0x3f80000000000000;
    *(uint64_u *)&local_4138[24] = 0;
    *(uint64_u *)&local_4138[32] = 0;
    *(uint64_u *)&local_4138[40] = 0x3f800000;
    *(uint32_u *)&local_4078[16384] = 0;
    *(uint64_u *)&local_41b8[48] = 0;
    *(uint64_u *)&local_41b8[56] = 0x3f80000000000000;
    *(uint64_u *)&local_4138[48] = 0;
    *(uint64_u *)&local_4138[56] = 0x3f80000000000000;
    v6 = sub_145546ec0(v3 + 32);
    sub_1454a48e0(local_4078, v3, (uint32_t)v6, local_4178, 0, local_4138, local_41b8, 0, 0);
    VCALL(v2, 18)(v2, local_41b8);
    v7 = *(uint32_u *)&local_4078[16384];
    if (v7 == 0) {
        return;
    }
    v8 = (uint64_t)v7 << 6;
    v9 = v_fsub32x4(*(uint128_t *)&local_41b8[48], *(uint128_u *)a4);
    v10 = 0;
    do {
        v11 = *(ptr_u *)(local_4248 + v10 + 472);
        v12 = (struct s_141bde720_36 *)v11->f0x40_64;
        *(uint64_u *)&local_4248[72] = v11->f0x8_64;
        v13 = (uint8_t)sub_144d9db40(v12);
        v14 = v13 == 0;
        if (v14) {
            v12 = NULL;
            v15 = (struct s_141bde720_37 *)v11->f0x10_64;
        } else {
            v15 = NULL;
        }
        sub_145505ef0(local_41b8);
        sub_145505f80(local_41b8, *(uint64_u *)(*(uint64_u *)&local_4248[72] + 64));
        local_41c8 = v9;
        VCALL(v2, 18)(v2, local_4138);
        local_41d8 = *(uint128_t *)&local_4138[32];
        VCALL(v2, 18)(v2, local_40b8);
        local_41e8 = *(uint128_t *)&local_40b8[16];
        VCALL(v2, 18)(v2, &local_40f8);
        local_41f8 = local_40f8;
        v16 = (struct s_141bde720_36 *)v11->f0x40_64;
        if (v16 == NULL) {
            v17 = *(uint32_u *)(v11->f0x10_64 + 8);
        } else {
            v17 = (v16->f0xa_32 & 0x7fffff) * 3;
        }
        if (!v14) {
            v15 = (struct s_141bde720_37 *)v12->f0x0_64;
        }
        sub_141bdea30(local_41b8, *(uint64_u *)&local_4248[72], v15->f0x28_64, v17, &local_41f8, &local_41e8, &local_41d8, &local_41c8, v13);
        v10 = v10 + 64;
    } while (v8 != v10);
    return;
}

void sub_141bdea30(struct s_1455698e0_2 *a1, struct s_141bdea30_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t v1, v7, v14, v18, v19;
    struct s_141bdea30_35 *v2, *v13, *v17;
    void *v3, *v4, *v5, *v6, *v15;
    uint128_t v8, v9, v10, v11;
    uint8_t v12;
    uint16_t v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a4 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    if (v2->f0x12638_64 != 0) {
        v2->f0x12638_64 = 0;
        v2->f0x12523_8 = v2->f0x12523_8 | 1;
    }
    if (v2->f0x12530_32 != 0) {
        *(v256_t *)((void *)v2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x12618) = v256(0, 0, 0, 0);
        v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
    }
    v2->f0x12530_32 = 0;
    v3 = (void *)a8;
    v4 = (void *)a7;
    v5 = (void *)a6;
    v6 = (void *)a5;
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    v7 = a2->f0x28_64;
    v8 = *(uint128_t *)v6;
    v9 = *(uint128_t *)v3;
    v10 = *(uint128_t *)v4;
    v11 = *(uint128_t *)v5;
    v12 = a9;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v13 = v2;
    } else {
        sub_1455db994();
        v13 = *(ptr_u *)v1;
    }
    local_a8 = v10;
    local_98 = v11;
    local_88 = v8;
    local_b8 = v9;
    sub_1455698e0(v13, v7, a1, a3, v12, 0, &local_88, &local_98, &local_a8, &local_b8);
    v14 = ((uint64_t)v12 << 3) + (uint64_t)g_147bb48a0;
    sub_145569550(v2, *(uint64_u *)&g_147bb4880, *(uint8_t *)&g_1469483c3, v12, *(uint64_u *)v14);
    sub_14517acc0(v2, a4, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v15 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v15 & 0xe000000) != 0x2000000) {
                sub_140037a50(v15, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    sub_1455b2b20(v2, *(uint64_u *)v14);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_147b9a406;
    if (v16 != 0) {
        v17 = *(ptr_u *)v1;
        v18 = (uint32_t)v16 >> 2;
        v19 = (uint64_t)v17 + (v18 << 3) + 0x5540;
        if (*(uint64_u *)v19 != 0) {
            *(uint64_u *)v19 = 0;
            v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v16 & 3));
            sub_144da8e20(v17, v16, 0);
            *(uint16_u *)((void *)v17 + (v18 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
