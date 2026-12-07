#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c391e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/system/system_144532340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145c391e0(void)
{
    sub_145c391f0(); return;
}

void sub_145c391f0(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v5, v7, v13, v14, v17;
    void *v3, *v4, *v6, *v8, *v11;
    struct s_1450cb0e0_0 *v9;
    struct s_145c391f0_32 *v10;
    v256_t v12, v15, v16, v20, v21, v22, v24, v25;
    uint128_t v18, v19, v23;

    v1 = *(uint32_u *)&g_149e2d0f0;
    v2 = *(uint64_u *)&g_149e2d100;
    if (v1 <= 31) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(ptr_u *)&g_149e2d108;
        if (v3 != NULL) {
            v4 = v3 - 8;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                v6 = v3 - 16;
                v7 = v5 << 4;
                do {
                    v8 = v6 + v7;
                    v9 = *(ptr_u *)v8;
                    if (v9 != NULL) {
                        sub_1450cb0e0(v9, v8);
                    }
                    *(uint64_u *)v8 = 0;
                    v7 = v7 - 16;
                } while (v7 != 0);
            }
            sub_140108890(v4);
        }
        v2 = sub_144f97130(128);
        *(uint64_u *)&g_149e2d100 = v2;
        v10 = (struct s_145c391f0_32 *)sub_144f97130(520);
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v10->f0x0_64 = 32;
            v10->f0x8_64 = 0;
            v10->f0x18_64 = 0;
            v10->f0x28_64 = 0;
            v10->f0x38_64 = 0;
            v10->f0x48_64 = 0;
            v10->f0x58_64 = 0;
            v10->f0x68_64 = 0;
            v10->f0x78_64 = 0;
            v10->f0x88_64 = 0;
            v10->f0x98_64 = 0;
            v10->f0xa8_64 = 0;
            v10->f0xb8_64 = 0;
            v10->f0xc8_64 = 0;
            v10->f0xd8_64 = 0;
            v10->f0xe8_64 = 0;
            v10->f0xf8_64 = 0;
            v10->f0x108_64 = 0;
            v10->f0x118_64 = 0;
            v10->f0x128_64 = 0;
            v10->f0x138_64 = 0;
            v10->f0x148_64 = 0;
            v10->f0x158_64 = 0;
            v10->f0x168_64 = 0;
            v10->f0x178_64 = 0;
            v10->f0x188_64 = 0;
            v10->f0x198_64 = 0;
            v10->f0x1a8_64 = 0;
            v10->f0x1b8_64 = 0;
            v10->f0x1c8_64 = 0;
            v10->f0x1d8_64 = 0;
            v10->f0x1e8_64 = 0;
            v10->f0x1f8_64 = 0;
            v11 = (void *)v10 + 8;
        }
        *(ptr_u *)&g_149e2d108 = v11;
        *(uint32_u *)&g_149e2d0f0 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v12 = concat256_128(ymm5h, xmm5);
    v13 = v1 > 32 ? v1 : 32;
    v14 = (v13 + 7) & 0xfffffffffffffff8;
    v15 = zext256_64(v13 - 1);
    v16 = xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    v18 = u128(0x300000002, 0x100000000);
    v19 = u128(0x700000006, 0x500000004);
    do {
        v20 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v12, v12));
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v17,   v2,   v18,   trunc128_256(v24),   v19,   extract128_256(v24, 128));
        v17 = v17 + 8;
        v25 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v18 = trunc128_256(v25);
        v19 = extract128_256(v25, 128);
    } while (v14 != v17);
    *(uint32_u *)&g_149e2d0f4 = 0;
    (void)(atomic_xchg32((uint64_t)&g_149e2d0f8, 0));
    return;
}
