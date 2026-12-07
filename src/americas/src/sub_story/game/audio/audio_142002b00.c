#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142002b00.h"
#include "americas/src/sub_story/game/animation/animation_1410be730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_142002b00(struct s_142002b00_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v9, *v10, *v12, *v13, *v14, *v21;
    int32_t v2, v3, v16, v19, v23, v25, v26, v27;
    uint64_t v5, v6, v7, v8, v11, v15, v17, v18, v20, v29;
    uint128_t v22, v24;
    v256_t v28;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    if (v3 < 3) {
        v5 = v3 & 3;
        v4 = (void *)a1 + 32;
    } else {
        v4 = (void *)sub_144d9c140(16, (uint64_t)v3 * 784);
        v5 = v3;
    }
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    if (v5 != 0) {
        v6 = v5 * 784;
        v7 = 0;
        do {
            *(uint64_u *)(v4 + v7) = 0x8080808080808080;
            *(uint64_u *)(v4 + v7 + 8) = 0x8080808080808080;
            v7 = v7 + 784;
        } while (v6 != v7);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v8 = (uint64_t)v2 * 784 + (uint64_t)v1;
    v9 = v1;
    do {
        v10 = v9 + 16;
        v11 = 0;
        do {
            v12 = v9 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b12;
            v13 = (void *)a1->f0x10_64;
            v14 = v10 + v11 * 48;
            v15 = *(uint32_u *)(v14 + 4);
            v16 = a1->f0x0_32 - 1;
            v17 = (((uint64_t)*(uint32_u *)v14 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69;
            v18 = ((v17 >> 47) ^ (v15 ^ v17)) * 0x9ddfea08eb382d69;
            v19 = ((v18 >> 47) ^ v18) * 0xeb382d69;
            v20 = (v19 >> 7) & v16;
            v21 = v13 + v20 * 784;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            if (v23 == 0) {
                for (;;) {
                    v20 = ((uint32_t)v20 + 1) & v16;
                    v21 = v13 + v20 * 784;
                    v24 = *(uint128_t *)v21;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 != 0) {
                        v26 = v25;
                        break;
                    }
                }
            } else {
                v26 = v23;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v21 + v27) = (uint8_t)v19 & 0x7f;
            v28 = *(v256_u *)v14;
            v29 = (uint64_t)v21 + v27 * 48;
            *(v256_u *)(v29 + 32) = *(v256_u *)(v14 + 16);
            *(v256_u *)(v29 + 16) = v28;
            *(uint8_t *)v12 = 128;
        continue_b12:
            v11 = v11 + 1;
        } while (v11 != 16);
        v9 = v9 + 784;
    } while ((uint64_t)v9 != v8);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
