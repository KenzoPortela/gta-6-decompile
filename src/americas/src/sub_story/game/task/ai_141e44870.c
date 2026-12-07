#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e44870.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_1412f64c0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f860.h"
#include "americas/src/sub_story/game/vfx/vfx_145c48e40.h"

void *sub_141e44870(struct s_141e44870_0 *a1, uint32_t a2)
{
    uint64_t v1, v20, v32, v33;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31;
    uint8_t v6;
    void *v8, *v11, *v14;
    uint128_t v12;

    v1 = sub_1412f64c0(a2);
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = a1->f0xc8_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0xd0_64;
            v9 = v7 - 1;
            v10 = v5 & v9;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != (uint32_t)v1) goto continue_141e44999;
                        v17 = v7 << 4;
                        v18 = v16 | (v10 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                            v20 = v19 >> 4;
                            return v8 + v20 * 400 + (uint64_t)(v19 & 0xf) * 24 + 24;
                        }
                        v21 = v18;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                v19 = v21;
                                v20 = v19 >> 4;
                                return v8 + v20 * 400 + (uint64_t)(v19 & 0xf) * 24 + 24;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v17 != v21);
                        v19 = v17;
                        v20 = v19 >> 4;
                        return v8 + v20 * 400 + (uint64_t)(v19 & 0xf) * 24 + 24;
                    continue_141e44999:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v24 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v25 = a1->f0xcc_32;
            if (v25 == v7 * 1392 / 100) {
                v26 = v25;
                goto continue_b13;
            }
            v27 = ctz32(v24);
            *(uint8_t *)(v11 + v27) = v6;
            a1->f0xcc_32 = a1->f0xcc_32 + 1;
            v28 = (v10 << 4) | v27;
            v8 = (void *)a1->f0xd0_64;
            v29 = a1->f0xc8_32 << 4;
            if (v28 == v29) {
                v30 = v28;
            } else {
                v30 = v28;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                    v31 = v30 + 1;
                    if (v29 == v31) {
                        v30 = v29;
                        break;
                    }
                    v30 = v31;
                }
            }
            v32 = v30 & 0xf;
            v20 = v30 >> 4;
            v33 = v20 * 400 + (uint64_t)v8 + v32 * 24;
            *(uint32_u *)(v33 + 16) = v1;
            ((void * (*)(FD_ANYARGS))sub_140438820)(v33 + 24, __noarg);
            break;
        }
        v26 = 0;
    continue_b13:
        sub_145c48e40((void *)a1 + 200, v26 << 1);
        v1 = (uint32_t)v1;
    }
    return v8 + v20 * 400 + v32 * 24 + 24;
}
