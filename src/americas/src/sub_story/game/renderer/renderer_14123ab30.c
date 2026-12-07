#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14123ab30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/audio/audio_145505f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455698e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14123ab30(struct s_1455698e0_2 *a1, struct s_14123ab30_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t v1, v4, v9, v13, v14;
    struct s_14123ab30_35 *v2, *v8, *v12;
    void *v3, *v6, *v10;
    uint128_t v5;
    uint8_t v7;
    uint16_t v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a4 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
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
    if (v2->f0x12320_64 != 0) {
        v2->f0x12320_64 = 0;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    v3 = (void *)a5;
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    v4 = a2->f0x28_64;
    v5 = *(uint128_t *)v3;
    v6 = (void *)a8;
    v7 = a7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v8 = v2;
    } else {
        sub_1455db994();
        v8 = *(ptr_u *)v1;
    }
    local_88 = u128(0x3f800000, 0x0);
    local_78 = 0x3f80000000000000;
    local_68 = 0x3f800000;
    local_98 = v5;
    sub_1455698e0(v8, v4, a1, a3, v7, 0, &local_68, &local_78, &local_88, &local_98);
    if (v6 == NULL) {
        v9 = 0;
    } else {
        v9 = *(uint64_u *)(v6 + ((uint64_t)v7 << 3));
    }
    sub_145569550(v2, *(uint64_u *)&g_147b9a310, *(uint8_t *)(a6 != 0 ? (uint64_t)&g_1469476b7 : (uint64_t)&g_1469476b6), v7, v9);
    sub_14517acc0(v2, a4, 0);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v2) != 0) {
            v10 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v10 & 0xe000000) != 0x2000000) {
                sub_140037a50(v10, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    sub_1455b2b20(v2, v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_147b9a406;
    if (v11 != 0) {
        v12 = *(ptr_u *)v1;
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 0x5540;
        if (*(uint64_u *)v14 != 0) {
            *(uint64_u *)v14 = 0;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v11 & 3));
            sub_144da8e20(v12, v11, 0);
            *(uint16_u *)((void *)v12 + (v13 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
