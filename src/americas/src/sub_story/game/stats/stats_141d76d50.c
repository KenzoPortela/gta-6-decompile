#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d76d50.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/stats/stats_141868960.h"
#include "americas/src/sub_story/game/scene/scene_141d97b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_145ac9de0.h"

void sub_141d76d50(void *a1, void *a2)
{
    uint32_t v1, v10, v12, v21;
    int32_t v2, v14;
    uint64_t v3, v5, v8, v15, v17, v22, v23, v24;
    v256_t v4, v6, v7, v9, v26, v27;
    uint8_t v11;
    void *v13, *v16, *v20;
    struct s_141d76d50_32 *v18, *v19;
    struct s_141d76d50_33 *v25;

    v1 = *(uint32_u *)&g_1492ab4a0;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1492ab4a0 = v2;
        v3 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_1492ab498 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v3,   v8,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_1492ab4af = 1;
        v10 = v2;
        v11 = 0;
    } else {
        v10 = v1;
        v11 = *(uint8_t *)&g_1492ab4af == 0;
    }
    v12 = *(uint32_u *)&g_1492ab4a8 + 1;
    *(uint32_u *)&g_1492ab4a8 = v12;
    if (v12 != v10 || v11 != 0) {
        v13 = *(ptr_u *)&g_1492ab498;
    } else {
        v14 = (uint32_t)sub_1400f6200(v10);
        v15 = (uint64_t)(uint32_t)v14 << 3;
        v13 = (void *)sub_144f97130(v14 > -1 ? v15 : 0xffffffffffffffff);
        memset(v13, 0, v15);
        v16 = *(ptr_u *)&g_1492ab498;
        if (v10 != 0) {
            v17 = 0;
            do {
                v18 = *(ptr_u *)(v16 + (v17 << 3));
                while (v18 != NULL) {
                    v19 = (struct s_141d76d50_32 *)v18->f0x90_64;
                    v20 = v13 + ((v18->f0x0_64 % (uint32_t)v14) << 3);
                    v18->f0x90_64 = *(uint64_u *)v20;
                    *(ptr_u *)v20 = v18;
                    v18 = v19;
                }
                v17 = v17 + 1;
            } while (v17 != v10);
        }
        *(uint32_u *)&g_1492ab4a0 = v14;
        if (v16 == NULL) {
            v21 = v14;
        } else {
            sub_144d9c130(v16);
            v21 = *(uint32_u *)&g_1492ab4a0;
        }
        *(ptr_u *)&g_1492ab498 = v13;
        v10 = v21;
    }
    v22 = *(uint64_u *)a1;
    v23 = (v22 % v10) << 3;
    v24 = *(uint64_u *)(v13 + v23);
    v25 = (struct s_141d76d50_33 *)sub_144f97130(160);
    if (v25 != NULL) {
        v25->f0x0_64 = v22;
        v26 = *(v256_u *)a2;
        v27 = *(v256_u *)(a2 + 48);
        *(v256_u *)((void *)v25 + 48) = *(v256_u *)(a2 + 32);
        *(v256_u *)((void *)v25 + 16) = v26;
        *(v256_u *)((void *)v25 + 64) = v27;
        v25->f0x60_64 = 0;
        v25->f0x68_32 = 0;
        sub_145ac9de0((void *)v25 + 96, a2 + 80);
        v25->f0x70_64 = 0;
        v25->f0x78_32 = 0;
        sub_141d97b50((void *)v25 + 112, a2 + 96);
        v25->f0x80_64 = 0;
        v25->f0x88_32 = 0;
        sub_141868960((void *)v25 + 128, a2 + 112);
        v25->f0x90_64 = v24;
        v13 = *(ptr_u *)&g_1492ab498;
    }
    *(ptr_u *)(v13 + v23) = v25;
    return;
}
