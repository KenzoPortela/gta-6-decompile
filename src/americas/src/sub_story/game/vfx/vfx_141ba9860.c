#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141ba9860.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/frontend/frontend_142247780.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

int32_t sub_141ba9860(struct s_141ba9860_0 *a1, struct s_141ba9860_1 *a2, struct s_141ba9860_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27;
    void *v3, *v7, *v13, *v24;
    uint8_t v4, v10;
    uint128_t v8;

    for (;;) {
        if (a1->f0x0_32 != 0) {
            v1 = sub_144db9200(a3, 4);
            v2 = a1->f0x0_32;
            v3 = (void *)a1->f0x10_64;
            v4 = (uint8_t)v1 & 0x7f;
            v5 = v2 - 1;
            v6 = ((uint32_t)v1 >> 7) & v5;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 80;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = a3->f0x2_8;
                    v11 = (uint16_t)v9;
                    for (;;) {
                        v12 = ctz32(v11);
                        v13 = v7 + ((uint64_t)v12 << 2);
                        if (*(uint16_u *)(v13 + 16) == a3->f0x0_16 && *(uint8_t *)(v13 + 18) == v10) {
                            v14 = v2 << 4;
                            v15 = v12 | (v6 << 4);
                            if (v15 != v14) {
                                v16 = v15;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 80 + (v16 & 0xf)))) {
                                        v17 = v16;
                                        goto L_b22;
                                    }
                                    v18 = v16 + 1;
                                    v16 = v18;
                                } while (v14 != v16);
                                v17 = v14;
                            } else {
                                v17 = v14;
                            }
                        L_b22:
                            a2->f0x8_32 = v14;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v3;
                            return v17;
                        }
                        v19 = (v11 - 1) & v11;
                        if (v19 == 0) break;
                        v11 = v19;
                    }
                }
                v20 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v20 != 0) break;
                v6 = (v6 + 1) & v5;
            }
            if (a1->f0x4_32 == v2 * 1392 / 100) {
                v21 = v2;
                goto continue_b12;
            }
            v22 = ctz32(v20);
            *(uint8_t *)(v7 + v22) = v4;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x10_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v17 = v23;
            } else {
                v17 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) break;
                    v26 = v17 + 1;
                    if (v25 == v26) {
                        v17 = v25;
                        break;
                    }
                    v17 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v17;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        v27 = (v21 * 1392 / 100) << 1;
        sub_142247780(a1, v27);
    }
    return v17;
}
