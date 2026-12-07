#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143d46cb0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14011d5b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

uint64_t sub_143d46cb0(struct s_143d46cb0_0 *a1, uint32_t a2)
{
    struct s_143d46cb0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v9, v12, v13, v16, v17, v18, v19, v21, v23, v24, v25, v28, v29, v30,
        v36, v38, v39;
    void *v8, *v14, *v20, *v22, *v27, *v35;
    uint128_t v10, v11, v15;
    struct s_143d46cb0_34 *v26;
    uint64_t v31, v32, v33, v34;
    bool v37;

    v1 = (struct s_143d46cb0_32 *)sub_144fe37f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c3ecd8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = v7 >> 7;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v3;
        v14 = v8 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v4) goto continue_143d46d66;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return 0;
                }
                v20 = (void *)v1->f0x28_64;
                if (*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3)) == 0) {
                    return 0;
                }
                for (;;) {
                    v21 = v9 & v3;
                    v22 = v8 + (uint64_t)v21 * 144;
                    v23 = movemask8x16(v_eq8x16(v11, *(uint128_u *)v22));
                    if (v23 == 0) goto continue_143d46def;
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v22 + ((uint64_t)v25 << 3) + 16) != v4) goto continue_143d46de8;
                        v26 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(((v21 << 4) | v25) >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20) << 3));
                        v27 = (void *)v26->f0x10_64;
                        v28 = v26->f0x8_32 << 4;
                        if (v28 == 0) {
                            v29 = 0;
                        } else {
                            v29 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                                v30 = v29 + 1;
                                if (v28 == v30) {
                                    v29 = v28;
                                    break;
                                }
                                v29 = v30;
                            }
                        }
                        v31 = (uint64_t)v28 * 9;
                        v32 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3);
                        if (v32 == v31) {
                            return 0;
                        }
                        v33 = v31 + 16;
                        v34 = v32 + 16;
                        for (;;) {
                            v35 = v27 + v34;
                            if (*(uint32_u *)v35 == a2) break;
                            if (v29 == v28) {
                                v36 = v28;
                                goto continue_b33;
                            }
                            v36 = v29 + 1;
                            for (;;) {
                                v37 = v36 == v28;
                                if (v36 >= v28) {
                                    if (v37) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) goto continue_b33;
                                v36 = v36 + 1;
                            }
                            v36 = v28;
                        continue_b33:
                            v34 = (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 16;
                            if (v34 == v33) {
                                return 0;
                            }
                            v29 = v36;
                        }
                        return sub_14011d5b0(a1, *(uint32_u *)(v35 + 4));
                    continue_143d46de8:
                        v38 = (v24 - 1) & v24;
                        v24 = v38;
                    } while (v24 != 0);
                continue_143d46def:
                    v9 = v21 + 1;
                }
            continue_143d46d66:
                v39 = (v17 - 1) & v17;
                v17 = v39;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return 0;
}
