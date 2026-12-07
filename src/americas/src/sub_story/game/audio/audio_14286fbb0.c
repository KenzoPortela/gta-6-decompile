#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14286fbb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_14286fbb0(struct s_14286fbb0_0 *a1)
{
    uint16_t v1, v8;
    uint32_t v2, v7, v9, v14, v18;
    uint64_t v3, v4, v5, v10, v11, v12, v19, v20, v22;
    void *v6, *v13;
    int32_t v15, v16;
    v256_t v17, v21, v23;

    if ((a1->f0x5e_8 & 2) == 0) {
        return;
    }
    if (sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 81) == 0) {
        return;
    }
    sub_140004b40(&g_1478b1e78);
    v1 = *(uint16_u *)&g_1478b2228;
    if (v1 == 0) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    v2 = a1->f0x14_32;
    v3 = v1;
    v4 = 0;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= v2 ? v5 : ~v5 + v3;
        v4 = v7 < v2 ? (uint64_t)v6 + 8 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 == (uint32_t)v1 << 3 || *(uint32_u *)v4 != v2) {
        sub_144d9dab0(&g_1478b1e78); return;
    }
    sub_1411a3ea0(v4 + 4, 0);
    if (*(uint8_t *)&g_1478b2220 == 0) {
        *(uint8_t *)&g_1478b2220 = 1;
    } else {
        v8 = *(uint16_u *)&g_1478b2228;
        if (v8 == 0) {
            sub_144d9dab0(&g_1478b1e78); return;
        }
        v9 = a1->f0x14_32;
        v10 = v8;
        v11 = 0;
        do {
            v12 = v10 >> 1;
            v13 = (void *)(v11 + (v12 << 3));
            v14 = *(uint32_u *)v13;
            v10 = v14 >= v9 ? v12 : ~v12 + v10;
            v11 = v14 < v9 ? (uint64_t)v13 + 8 : v11;
        } while ((int64_t)v10 > 0);
        if (v11 == (uint64_t)v8 << 3 || *(uint32_u *)v11 != v9 || (v11 >> 34) & 1) {
            sub_144d9dab0(&g_1478b1e78); return;
        }
        v15 = (uint64_t)v8 - 1;
        v16 = (uint16_t)(v11 >> 3);
        if (v15 > v16) {
            v17 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v18 = v8 - (uint32_t)v16 - 2;
            v19 = (uint32_t)(v16 << 3);
            v20 = ((uint64_t)v18 + 4) & 0xfffffffffffffffc;
            v21 = or256(v_shuffle64x4(zext256_32(v18), zext256_32(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = 0;
            do {
                v23 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21), v_eq32x8(v17, v17));
                __unknown("unlifted vpmaskmovq mem=rw",   v22,   v19,   u128(0x1, 0x0),   trunc128_256(v23),   u128(0x3, 0x2),   extract128_256(v23, 128));
                v22 = v22 + 4;
            } while (v20 != v22);
        }
        *(uint16_u *)&g_1478b2228 = v15;
    }
    sub_144d9dab0(&g_1478b1e78); return;
}
