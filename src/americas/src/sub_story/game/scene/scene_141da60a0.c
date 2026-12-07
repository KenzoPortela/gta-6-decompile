#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da60a0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141da60a0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v10, v14, v16, v22;
    int32_t v2;
    void *v3, *v15, *v21;
    v256_t v4, v6, v7, v9;
    uint64_t v5, v8, v11, v17, v18;
    struct s_141da60a0_32 *v12, *v13;
    struct s_141da60a0_33 *v19, *v20;

    v1 = *(uint32_u *)&g_149fed100;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_149fed100 = v2;
        v3 = (void *)sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        *(ptr_u *)&g_149fed0f8 = v3;
        if (v2 != 0) {
            v4 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v5 = ((uint64_t)(uint32_t)v2 + 3) & 0xfffffffffffffffc;
            v6 = zext256_64((uint64_t)(uint32_t)v2 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                __unknown("unlifted vpmaskmovq mem=rw",   v8,   v3,   0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
                v8 = v8 + 4;
            } while (v5 != v8);
        }
        *(uint8_t *)&g_149fed10f = 1;
        v10 = v2;
    } else {
        v10 = v1;
        v3 = *(ptr_u *)&g_149fed0f8;
    }
    v11 = a1 % v10;
    v12 = *(ptr_u *)(v3 + (v11 << 3));
    v13 = v12;
    while (v13 != NULL) {
        if (v13->f0x0_32 == a1) {
            v13->f0x8_64 = a2;
            return;
        }
        v13 = (struct s_141da60a0_32 *)v13->f0x10_64;
    }
    v14 = *(uint32_u *)&g_149fed108 + 1;
    *(uint32_u *)&g_149fed108 = v14;
    if (v14 != v10 || *(uint8_t *)&g_149fed10f == 0) {
        v15 = v3;
    } else {
        v16 = (uint32_t)sub_1400f6200(v10);
        v17 = (uint64_t)v16 << 3;
        v15 = (void *)sub_144f97130((int32_t)v16 > -1 ? v17 : 0xffffffffffffffff);
        memset(v15, 0, v17);
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v3 + (v18 << 3));
            while (v19 != NULL) {
                v20 = (struct s_141da60a0_33 *)v19->f0x10_64;
                v21 = v15 + ((uint64_t)(v19->f0x0_32 % v16) << 3);
                v19->f0x10_64 = *(uint64_u *)v21;
                *(ptr_u *)v21 = v19;
                v19 = v20;
            }
            v18 = v18 + 1;
        } while (v18 != v10);
        *(uint32_u *)&g_149fed100 = v16;
        if (v3 == NULL) {
            v22 = v16;
        } else {
            sub_144d9c130(v3);
            v22 = *(uint32_u *)&g_149fed100;
        }
        *(ptr_u *)&g_149fed0f8 = v15;
        v11 = a1 % v22;
        v12 = *(ptr_u *)(v15 + (v11 << 3));
    }
    v13 = (struct s_141da60a0_32 *)sub_144f97130(24);
    if (v13 != NULL) {
        v13->f0x0_32 = a1;
        v13->f0x8_64 = 0;
        v13->f0x10_64 = (uint64_t)v12;
    }
    *(ptr_u *)(v15 + (v11 << 3)) = v13;
    v13->f0x8_64 = a2;
    return;
}
