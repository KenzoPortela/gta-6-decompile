#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145091ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140009010.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456ab2f0.h"

void sub_145091ff0(struct s_145091ff0_0 *a1, struct s_145091ff0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31;
    void *v7, *v11, *v14, *v28, *v33, *v35, *v36, *v37;
    uint8_t v8;
    uint128_t v12;
    uint64_t v32, v34;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = v6 >> 7;
            for (;;) {
                v10 = v9 & v3;
                v11 = v7 + (uint64_t)v10 * 1936;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 120) != v2) goto continue_1450920e2;
                        v17 = v1 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v20 >> 4) * 1936 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_1450920e2:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v9 = v10 + 1;
            }
            v24 = a1->f0x4_32;
            if (v24 == v1 * 1392 / 100) {
                v25 = v24;
                goto continue_b29;
            }
            v26 = ctz32(v23);
            *(uint8_t *)(v11 + v26) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v27 = (v10 << 4) | v26;
            v28 = (void *)a1->f0x8_64;
            v29 = a1->f0x0_32 << 4;
            if (v27 == v29) {
                v30 = v27;
            } else {
                v30 = v27;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 1936 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            a2->f0x0_64 = (uint64_t)v28;
            a2->f0x8_32 = v29;
            a2->f0xc_32 = v30;
            a2->f0x10_8 = 1;
            v32 = (uint64_t)(v30 & 0xf) * 120 + ((uint64_t)(v30 >> 4) * 1936 + (uint64_t)v28);
            *(uint32_u *)(v32 + 16) = *(uint32_u *)a3;
            *(v256_u *)(v32 + 24) = v256(0, 0, 0, 0);
            *(uint64_u *)(v32 + 56) = 0;
            *(uint32_u *)(v32 + 64) = *(uint32_u *)&g_149ab14c0;
            v33 = (void *)(v32 + 68);
            *(uint32_u *)v33 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v34 == 0) {
                *(uint32_u *)v33 = 0;
            }
            *(uint64_u *)(v32 + 72) = 9;
            *(uint32_u *)(v32 + 80) = *(uint32_u *)&g_149ab14c0;
            v35 = (void *)(v32 + 84);
            *(uint32_u *)v35 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v34 == 0) {
                *(uint32_u *)v35 = 0;
            }
            *(uint32_u *)(v32 + 88) = 9;
            v36 = (void *)(v32 + 124);
            *(uint64_u *)v36 = 0;
            *(v256_u *)(v32 + 92) = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v34 == 0) {
                *(uint64_u *)v36 = 0;
            }
            v37 = (void *)(v32 + 132);
            *(uint8_t *)v37 = *(uint8_t *)v37 & 0xfc;
            return;
        }
        v25 = 0;
    continue_b29:
        sub_1456ab2f0(a1, v25 << 1);
    }
}
