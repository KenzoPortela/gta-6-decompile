#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf1f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"

uint64_t sub_1451cf1f0(struct class_14633c280 *a1, void *a2)
{
    uint8_t v1;
    struct s_1451cf1f0_32 *v2;
    struct s_1451cf1f0_33 *v3;

    v1 = *(uint8_t *)(a2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            v3 = (struct s_1451cf1f0_33 *)sub_14030c4a0(v2->f0x20_64, 0x275822c4);
            if (v3 != NULL) {
                return sub_1451cf250(a1->f0x48_32, a1->f0x50_64, *(uint64_u *)(v3->f0x8_64 + 24));
            }
        }
    }
    return 0;
}

uint64_t sub_1451cf250(uint64_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v18, v19, v20;
    uint64_t v3, v4, v16, v17;
    uint128_t v6, v10;
    void *v9, *v12;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = a2 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (v14 << 4)) != a3) goto continue_1451cf358;
                    v15 = v14 | (v8 << 4);
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        v1 = (uint32_t)a1 << 4;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = 0;
                        } else {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 8);
                        }
                        return v17;
                    }
                    v18 = (uint32_t)a1 << 4;
                    if (v15 == v18) {
                        v1 = v15;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = 0;
                        } else {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 8);
                        }
                        return v17;
                    }
                    v1 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto continue_1451cf385;
                        v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v17 = 0;
                        } else {
                            v17 = *(uint64_u *)(a2 + (v16 + 16) + 8);
                        }
                        return v17;
                    continue_1451cf385:
                        v19 = v1 + 1;
                        v1 = v19;
                    } while (v18 != v1);
                    v1 = v18;
                    v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                    if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                        v17 = 0;
                    } else {
                        v17 = *(uint64_u *)(a2 + (v16 + 16) + 8);
                    }
                    return v17;
                continue_1451cf358:
                    v20 = (v13 - 1) & v13;
                    v13 = v20;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
    if (v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v17 = 0;
    } else {
        v17 = *(uint64_u *)(a2 + (v16 + 16) + 8);
    }
    return v17;
}
