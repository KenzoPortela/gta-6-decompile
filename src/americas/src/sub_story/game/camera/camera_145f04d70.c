#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145f04d70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1401d6ff0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

void sub_145f04d70(struct s_145f04d70_0 *a1, struct s_145f04d70_1 *a2, struct s_145f04d70_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29;
    void *v3, *v7, *v14, *v25;
    uint8_t v4, v11;
    uint128_t v8;
    uint16_t v10;

    for (;;) {
        if (a1->f0x0_32 != 0) {
            v1 = sub_144db9200(a3, 4);
            v2 = a1->f0x0_32;
            v3 = (void *)a1->f0x8_64;
            v4 = (uint8_t)v1 & 0x7f;
            v5 = v2 - 1;
            v6 = ((uint32_t)v1 >> 7) & v5;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 80;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = a3->f0x0_16;
                    v11 = a3->f0x2_8;
                    v12 = (uint16_t)v9;
                    for (;;) {
                        v13 = ctz32(v12);
                        v14 = v7 + ((uint64_t)v13 << 2);
                        if (*(uint16_u *)(v14 + 16) == v10 && *(uint8_t *)(v14 + 18) == v11) {
                            v15 = v2 << 4;
                            v16 = v13 | (v6 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b21;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v3;
                            return;
                        }
                        v20 = (v12 - 1) & v12;
                        if (v20 == 0) break;
                        v12 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v21 != 0) break;
                v6 = (v6 + 1) & v5;
            }
            if (a1->f0x4_32 == v2 * 1392 / 100) {
                v22 = v2;
                goto continue_b23;
            }
            v23 = ctz32(v21);
            *(uint8_t *)(v7 + v23) = v4;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v24 = (v6 << 4) | v23;
            v25 = (void *)a1->f0x8_64;
            v26 = a1->f0x0_32 << 4;
            if (v24 == v26) {
                v27 = v24;
            } else {
                v27 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            a2->f0x0_64 = (uint64_t)v25;
            a2->f0x8_32 = v26;
            a2->f0xc_32 = v27;
            a2->f0x10_8 = 1;
            break;
        }
        v22 = 0;
    continue_b23:
        v29 = (v22 * 1392 / 100) << 1;
        sub_1401d6ff0(a1, v29);
    }
    return;
}
