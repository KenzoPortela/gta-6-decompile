#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c50790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

void sub_145c50790(void)
{
    struct s_145c50790_32 *v1, *v6;
    uint32_t v2;
    struct s_145c50790_33 *v3, *v7;
    uint64_t v4, v13, v14;
    void *v5, *v16;
    v256_t v8, v9, v10, v11, v15;
    int32_t v12;
    uint8_t local_68[32];

    v1 = (struct s_145c50790_32 *)sub_144d9c140(16, 0x5d000);
    v2 = *(uint32_u *)&g_14765b054;
    v3 = *(ptr_u *)&g_14765b058;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 992;
        v5 = (void *)v3 + v4;
        *(v256_u *)local_68 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v6 = v1;
        v7 = v3;
        do {
            if (v6 == NULL) goto continue_b9;
            v8 = *(v256_u *)v7;
            v9 = *(v256_u *)((void *)v7 + 32);
            v10 = *(v256_u *)((void *)v7 + 64);
            *(v256_u *)((void *)v6 + 76) = *(v256_u *)((void *)v7 + 76);
            *(v256_u *)((void *)v6 + 64) = v10;
            *(v256_u *)((void *)v6 + 32) = v9;
            *(v256_u *)v6 = v8;
            v6->f0x6c_64 = v7->f0x6c_64;
            v6->f0x84_32 = v7->f0x84_32;
            *(uint128_u *)((void *)v6 + 116) = *(uint128_u *)((void *)v7 + 116);
            memcpy((void *)v6 + 144, (void *)v7 + 144, 320);
            *(uint128_t *)((void *)v6 + 464) = *(uint128_t *)((void *)v7 + 464);
            *(uint128_t *)((void *)v6 + 480) = *(uint128_t *)((void *)v7 + 480);
            v11 = *(v256_u *)((void *)v7 + 496);
            *(v256_u *)((void *)v6 + 512) = *(v256_u *)((void *)v7 + 512);
            *(v256_u *)((void *)v6 + 496) = v11;
            *(v256_u *)((void *)v6 + 544) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)((void *)v6 + 576) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)((void *)v6 + 608) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            v12 = v7->f0x280_32;
            v6->f0x280_32 = v12;
            if (v12 != 0) {
                v13 = (int64_t)v12 << 2;
                v14 = 0;
                do {
                    *(uint32_u *)((void *)v6 + v14 + 544) = *(uint32_u *)((void *)v7 + v14 + 544);
                    v14 = v14 + 4;
                } while (v13 != v14);
            }
            v15 = *(v256_u *)((void *)v7 + 644);
            *(v256_u *)((void *)v6 + 672) = *(v256_u *)((void *)v7 + 672);
            *(v256_u *)((void *)v6 + 644) = v15;
            v6->f0x2c0_32 = 0x80000000;
            sub_1450c0820((void *)v6 + 704, (void *)v7 + 704);
            memcpy((void *)v6 + 708, (void *)v7 + 708, 264);
            v6->f0x3d0_32 = v7->f0x3d0_32;
        continue_b9:
            v7 = (void *)v7 + 992;
            v6 = (void *)v6 + 992;
        } while (v7 != v5);
        v16 = (void *)v3 + 704;
        do {
            sub_144e3af50(v16);
            v16 = v16 + 992;
            v4 = v4 - 992;
        } while (v4 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14765b058 = v1;
    *(uint32_u *)&g_14765b050 = 384;
    return;
}
