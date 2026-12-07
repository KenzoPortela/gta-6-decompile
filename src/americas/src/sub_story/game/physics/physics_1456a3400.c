#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456a3400.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003a9f0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_1456a3400(struct s_1456a3400_0 *a1, struct s_1456a3400_1 *a2, struct s_1456a3400_2 *a3)
{
    uint32_t v1, v2, v4, v6, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    void *v3, *v7, *v11, *v14, *v26;
    uint8_t v5, v10;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = a3->f0x0_32;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 528;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = a3->f0x4_8;
                    v11 = v7 + 16;
                    v12 = (uint16_t)v9;
                    do {
                        v13 = ctz32(v12);
                        v14 = v11 + (v13 << 5);
                        if (*(uint8_t *)(v14 + 4) != v10 || *(uint32_u *)v14 != v2) goto continue_1456a3487;
                        v15 = v1 << 4;
                        v16 = v13 | (v6 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b18;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b18:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1456a3487:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v21 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b21;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v7 + v24) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v6 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b21:
        sub_14003a9f0(a1, v23 << 1);
    }
    return;
}
