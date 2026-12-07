#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145eaf9d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_141d2e0b0.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"

void sub_145eaf9d0(struct s_145eaf9d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35;
    bool v3, v17;
    void *v9, *v13, *v16;
    uint8_t v10;
    uint128_t v14;
    uint64_t v36;

    for (;;) {
        v1 = *(uint32_u *)&g_147528c30;
        if (v1 != 0) {
            v2 = *(uint32_u *)a2 & 0x3fffff;
            v3 = v2 == 0x3fffff;
            v4 = v3 ? 0xffffffff : v2;
            v5 = v1 - 1;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_147528c38;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v5;
                v13 = v9 + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = v2 != 0x3fffff;
                    v18 = (uint16_t)v15;
                    for (;;) {
                        v19 = ctz32(v18);
                        v20 = *(uint32_u *)(v16 + (uint64_t)v19 * 24) & 0x3fffff;
                        if ((uint8_t)(v20 != 0x3fffff ? (uint32_t)((v2 == v20) & v17) : (uint32_t)v3) == 1) {
                            v21 = v1 << 4;
                            v22 = v19 | (v12 << 4);
                            if (v22 == v21) {
                                v23 = v21;
                            } else {
                                v24 = v22;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) {
                                        v23 = v24;
                                        goto L_b18;
                                    }
                                    v25 = v24 + 1;
                                    v24 = v25;
                                } while (v21 != v24);
                                v23 = v21;
                            }
                        L_b18:
                            a1->f0x8_32 = v21;
                            a1->f0xc_32 = v23;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v9;
                            return;
                        }
                        v26 = (v18 - 1) & v18;
                        if (v26 == 0) break;
                        v18 = v26;
                    }
                }
                v27 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v27 != 0) break;
                v11 = v12 + 1;
            }
            v28 = *(uint32_u *)&g_147528c34;
            if (v28 == v1 * 1392 / 100) {
                v29 = v28;
                goto continue_b23;
            }
            v30 = ctz32(v27);
            v31 = v1 << 4;
            *(uint8_t *)(v13 + v30) = v10;
            *(uint32_u *)&g_147528c34 = v28 + 1;
            v32 = (v12 << 4) | v30;
            if (v32 == v31) {
                v33 = v31;
            } else {
                v34 = v32;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                        v33 = v34;
                        goto L_b13;
                    }
                    v35 = v34 + 1;
                    v34 = v35;
                } while (v31 != v34);
                v33 = v31;
            }
        L_b13:
            a1->f0x0_64 = (uint64_t)v9;
            a1->f0x8_32 = v31;
            a1->f0xc_32 = v33;
            a1->f0x10_8 = 1;
            v36 = (uint64_t)(v33 >> 4) * 400 + (uint64_t)v9 + (uint64_t)(v33 & 0xf) * 24;
            *(uint32_u *)(v36 + 16) = *(uint32_u *)a2;
            *(uint128_u *)(v36 + 24) = 0;
            break;
        }
        v29 = 0;
    continue_b23:
        sub_144feb300(v29 << 1);
    }
    return;
}
