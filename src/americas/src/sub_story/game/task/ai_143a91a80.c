#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a91a80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_143a91a80(uint32_t a1)
{
    int32_t v1, v7, v8, v20, v21, v26;
    uint128_t v2, v3, v18, v19, v34, v35;
    void *v4, *v23;
    uint64_t v5, v11, v12, v15, v16, v22, v24, v28, v31, v32;
    struct s_143a91a80_32 *v6;
    v256_t v9, v10, v13, v14, v17, v27, v29, v30, v33;
    struct s_143a91a80_33 *v25;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237d18;
    if (v1 < 1) {
        v2 = __clobbered_xmm3;
        v3 = __clobbered_ymm3h;
    } else {
        v4 = (void *)&g_149237cf8;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v4 - 8);
            if (*(uint32_u *)v6->f0x0_64 == a1) break;
            v5 = v5 + 1;
            if ((uint64_t)v1 == v5) {
                v2 = __clobbered_xmm3;
                v3 = __clobbered_ymm3h;
                goto L_b13;
            }
            v4 = v4 + 8;
        }
        if (v6->f0x14_32 != 0) {
            sub_140255b80();
            v6->f0x14_32 = 0;
        }
        v6->f0x10_32 = 0;
        v6->f0x0_64 = 0;
        if ((void *)v6 != &g_149237d80) {
            v7 = *(uint32_u *)&g_149237ce8;
            *(uint32_u *)&g_149237ce8 = v7 + 1;
            *(ptr_u *)(g_149237cc8 + ((int64_t)v7 << 3)) = v6;
        }
        v8 = *(uint32_u *)&g_149237d18 - 1;
        if (v8 <= (int32_t)v5) {
            v2 = __clobbered_xmm3;
            v3 = __clobbered_ymm3h;
        } else {
            v9 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint32_t)v8 - v5;
            v12 = (v11 + 3) & 0xfffffffffffffffc;
            v13 = zext256_64(v11 - 1);
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = 0;
            do {
                v16 = v15 + 4;
                v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14), v10);
                __unknown("unlifted vpmaskmovq mem=read",   v4,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
                __unknown("unlifted vpmaskmovq mem=rw",   v4,   trunc128_256(v17),   v19,   extract128_256(v17, 128),   v18);
                v15 = v16;
                v4 = v4 + 32;
            } while (v12 != v15);
            v2 = trunc128_256(v10);
            v3 = extract128_256(v10, 128);
        }
        *(uint32_u *)&g_149237d18 = v8;
    }
L_b13:
    v20 = *(uint32_u *)&g_149237cc0;
    if (v20 < 1) {
        sub_144d9dab0(&g_149237d50); return;
    }
    v21 = v20 - 1;
    v22 = (uint64_t)(uint32_t)v21 + 3;
    v23 = (void *)&g_149237ca8;
    v24 = 0;
    for (;;) {
        v25 = *(ptr_u *)(v23 - 8);
        if (*(uint32_u *)v25->f0x0_64 == a1) break;
        v24 = v24 + 1;
        if ((uint64_t)v20 == v24) {
            sub_144d9dab0(&g_149237d50); return;
        }
        v23 = v23 + 8;
    }
    v25->f0x10_32 = 0;
    v25->f0x0_64 = 0;
    if ((void *)v25 != &g_149237d80) {
        v26 = *(uint32_u *)&g_149237ce8;
        *(uint32_u *)&g_149237ce8 = v26 + 1;
        *(ptr_u *)(g_149237cc8 + ((int64_t)v26 << 3)) = v25;
    }
    if (v21 > (int32_t)v24) {
        v27 = concat256_128(v3, v2);
        v28 = (v22 - v24) & 0xfffffffffffffffc;
        v29 = zext256_64(~v24 + (uint32_t)v21);
        v30 = xor256(v_shuffle64x4(v29, v29, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        do {
            v32 = v31 + 4;
            v33 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30), v_eq32x8(v27, v27));
            __unknown("unlifted vpmaskmovq mem=read",   v23,   trunc128_256(v33),   extract128_256(v33, 128),   &v34,   &v35);
            __unknown("unlifted vpmaskmovq mem=rw",   v23,   trunc128_256(v33),   v35,   extract128_256(v33, 128),   v34);
            v31 = v32;
            v23 = v23 + 32;
        } while (v28 != v31);
    }
    *(uint32_u *)&g_149237cc0 = v21;
    sub_144d9dab0(&g_149237d50); return;
}
