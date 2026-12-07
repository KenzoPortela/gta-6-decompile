#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bf1960.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf10c0.h"

void *sub_141bf1960(struct s_141bf1960_0 *a1, uint32_t a2, uint32_t a3, struct s_141bf1960_3 *a4)
{
    uint64_t v1, v23, v26, v38;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v25, v28, v30,
        v31, v32, v33, v35, v36, v37, v39;
    uint8_t v6;
    void *v9, *v12, *v15, *v24, *v29, *v34;
    uint128_t v13;
    struct s_141bf1960_32 *v27;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;

    v1 = sub_142ba1010(a4, a3);
    v2 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = a1->f0x0_32;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)a1->f0x8_64;
            v10 = v7 - 1;
            v11 = v5 & v10;
            for (;;) {
                v12 = v9 + (uint64_t)v11 * 4368;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    local_60 = (uint64_t)v15;
                    v16 = (uint16_t)v14;
                    for (;;) {
                        v17 = ctz32(v16);
                        local_64 = v1;
                        if (*(uint32_u *)(v15 + (uint64_t)v17 * 272) == (uint32_t)v1) {
                            v18 = v7 << 4;
                            v19 = v17 | (v11 << 4);
                            if (v19 == v18) {
                                v20 = v18;
                            } else {
                                v21 = v19;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v21 >> 4) * 4368 + (v21 & 0xf)))) {
                                        v20 = v21;
                                        goto L_b30;
                                    }
                                    v22 = v21 + 1;
                                    v21 = v22;
                                } while (v18 != v21);
                                v20 = v18;
                            }
                        L_b30:
                            v23 = (uint64_t)(v20 & 0xf) * 272 + ((uint64_t)v9 + (uint64_t)(v20 >> 4) * 4368);
                            v24 = (void *)(v23 + 28);
                            v25 = *(uint32_u *)v24;
                            v26 = (uint64_t)v25 << 6;
                            v27 = (struct s_141bf1960_32 *)(v26 + v23 + 32);
                            if (v25 == 0) {
                                v28 = v25;
                                goto break_b20;
                            }
                            v29 = (void *)(v23 + 32);
                            do {
                                if (*(uint32_u *)v29 == a2) {
                                    return v29;
                                }
                                v29 = v29 + 64;
                                v26 = v26 - 64;
                            } while (v26 != 0);
                            v28 = v25;
                            goto break_b20;
                        }
                        v16 = (v16 - 1) & v16;
                        local_68 = v16;
                        v1 = (uint32_t)v1;
                        if (v16 == 0) break;
                    }
                }
                v30 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v30 != 0) break;
                v11 = (v11 + 1) & v10;
            }
            v31 = a1->f0x4_32;
            if (v31 != v7 * 1392 / 100) {
                v32 = ctz32(v30);
                *(uint8_t *)(v12 + v32) = v6;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v33 = (v11 << 4) | v32;
                v34 = (void *)a1->f0x8_64;
                v35 = a1->f0x0_32 << 4;
                if (v33 == v35) {
                    v36 = v33;
                } else {
                    v36 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 4368 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = (uint64_t)(v36 & 0xf) * 272 + ((uint64_t)v34 + (uint64_t)(v36 >> 4) * 4368);
                *(uint32_u *)(v38 + 16) = v1;
                *(uint64_u *)(v38 + 24) = 4;
                v28 = 0;
                v24 = (void *)(v38 + 28);
                v27 = (struct s_141bf1960_32 *)(v38 + 32);
                break;
            }
            v8 = v31;
        }
        sub_145cf10c0(a1, v8 << 1);
        v1 = (uint32_t)v1;
    }
break_b20:
    *(uint32_u *)v24 = v28 + 1;
    v27->f0x0_32 = a2;
    v27->f0x4_32 = a3;
    v27->f0x8_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v39 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
    }
    *(v256_u *)((void *)v27 + 16) = v256(0, 0, 0, 0);
    v27->f0x30_32 = 0x3f800000;
    v27->f0x34_8 = 0;
    v27->f0x38_8 = 0;
    return (void *)v27;
}
