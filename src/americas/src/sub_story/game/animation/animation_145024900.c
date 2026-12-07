#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145024900.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140168e20.h"

void sub_145024900(struct s_145024900_0 *a1, struct s_145024900_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v12, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v30, v31, v32;
    bool v3, v7, v17;
    void *v5, *v10, *v29;
    uint8_t v8, v13;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3 & 0x3fffff;
            v3 = v2 == 0x3fffff;
            if (v3) {
                v4 = 0xffffffff;
            } else {
                v4 = v2;
            }
            v5 = (void *)a1->f0x8_64;
            v6 = v1 - 1;
            v7 = v2 != 0x3fffff;
            v8 = (uint8_t)v4 & 0x7f;
            v9 = (v4 >> 7) & v6;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v12;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        v16 = *(uint32_u *)(v10 + ((uint64_t)v15 << 2) + 16) & 0x3fffff;
                        v17 = v2 == v16;
                        if (v16 == 0x3fffff) {
                            v13 = v3;
                        } else {
                            v13 = v17 & v7;
                        }
                        if (v13 == 0) goto continue_145024a1c;
                        v18 = v1 << 4;
                        v19 = v15 | (v9 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b14;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b14:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_145024a1c:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v25 = a1->f0x4_32;
            if (v25 == v1 * 1392 / 100) {
                v26 = v25;
                goto continue_b25;
            }
            v27 = ctz32(v24);
            *(uint8_t *)(v10 + v27) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v28 = (v9 << 4) | v27;
            v29 = (void *)a1->f0x8_64;
            v30 = a1->f0x0_32 << 4;
            if (v28 == v30) {
                v31 = v28;
            } else {
                v31 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) break;
                    v32 = v31 + 1;
                    if (v30 == v32) {
                        v31 = v30;
                        break;
                    }
                    v31 = v32;
                }
            }
            a2->f0x0_64 = (uint64_t)v29;
            a2->f0x8_32 = v30;
            a2->f0xc_32 = v31;
            a2->f0x10_8 = 1;
            break;
        }
        v26 = 0;
    continue_b25:
        sub_140168e20(a1, v26 << 1);
    }
    return;
}
