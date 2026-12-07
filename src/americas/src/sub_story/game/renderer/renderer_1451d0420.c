#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f00.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd3a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

void sub_1451d0420(struct s_1451d0420_0 *a1, struct s_1451d0420_1 *a2)
{
    uint32_t v1, v3, v6, v14, v16, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30, v31, v35, v36, v37;
    struct s_1451d0420_32 *v2;
    void *v4, *v5, *v9, *v10, *v15, *v22, *v25;
    struct s_1451d0420_36 *v7;
    uint8_t v8;
    struct s_1451d0420_33 *v11;
    struct s_1451d0420_34 *v12;
    struct s_1451d0420_35 *v13;
    uint128_t v19, v23;
    uint64_t v32, v33, v34;

    if (*(uint8_t *)&g_149fd62ef != 1) {
        return;
    }
    v1 = (uint32_t)a2->f0x122_16 | 0xfffc;
    a2->f0x122_16 = v1;
    a2->f0x124_32 = 0xfffff;
    v2 = (struct s_1451d0420_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v3 = v2->f0x304_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = (void *)v2->f0x308_64;
    v5 = v4 + ((uint64_t)v3 << 3);
    v6 = v1;
    do {
        v7 = *(ptr_u *)v4;
        v8 = v7->f0x70_8;
        if (v8 == 0) goto continue_b22;
        v9 = (void *)v7->f0x30_64;
        v10 = v9 + ((uint64_t)v8 << 3);
        for (;;) {
            v11 = *(ptr_u *)v9;
            v12 = (struct s_1451d0420_34 *)v11->f0x28_64;
            if (__builtin_expect(!!(v12 != NULL), 1)) {
                v13 = (struct s_1451d0420_35 *)sub_140310f00(v12->f0x10_64);
                v14 = v13->f0x0_32;
                if (v14 == 0) {
                    v15 = (void *)v13->f0x8_64;
                    v16 = v14 << 4;
                } else {
                    v17 = a2->f0x110_32;
                    v15 = (void *)v13->f0x8_64;
                    v18 = v14 - 1;
                    v19 = (uint8_t)v17 & 0x7f;
                    v20 = v17 >> 7;
                    for (;;) {
                        v21 = v20 & v18;
                        v22 = v15 + (uint64_t)v21 * 272;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v24 != 0), 0)) {
                            v25 = v22 + 16;
                            v26 = (uint16_t)v24;
                            do {
                                v27 = ctz32(v26);
                                if (*(uint32_u *)(v25 + (v27 << 4)) != v17) goto continue_1451d0520;
                                v28 = v27 | (v21 << 4);
                                if (__builtin_expect(!!(v28 == -1), 1)) {
                                    v16 = v14 << 4;
                                    goto L_b12;
                                }
                                v29 = v14 << 4;
                                if (__builtin_expect(!!(v28 == v29), 0)) {
                                    v16 = v28;
                                    goto L_b12;
                                }
                                v16 = v28;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto L_b12;
                                    v30 = v16 + 1;
                                    if (v29 == v30) {
                                        v16 = v29;
                                        goto L_b12;
                                    }
                                    v16 = v30;
                                }
                            continue_1451d0520:
                                v31 = (v26 - 1) & v26;
                                v26 = v31;
                            } while (v26 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                        v20 = v21 + 1;
                    }
                    v16 = v14 << 4;
                }
            L_b12:
                v32 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4);
                if (__builtin_expect(!!(v32 != (uint64_t)(v14 & 0xfffffff) * 272), 0)) {
                    v33 = *(uint64_u *)(v15 + (v32 + 16) + 8);
                    v34 = sub_140310f10(v11->f0x20_32);
                    v35 = (uint32_t)v33 & 0xffff;
                    v36 = (uint32_t)v33 >> 16;
                    v37 = (uint32_t)(v33 >> 32) & 0xffff;
                    v6 = (v6 & 3) + ((uint64_t)(v35 > 0x3ffe ? 0x3fff : v35) << 2);
                    a2->f0x124_32 = ((v36 > 4094 ? 4095 : v36) << 20) | ((v33 >> 49) & 1 ? (v37 > 510 ? 511 : v37) : 511) | ((((uint16_t)v34 < 2047 ? (uint32_t)v34 : 2047) & 0xffff) << 9);
                    a2->f0x122_16 = v6;
                }
            }
            v9 = v9 + 8;
            if (v9 == v10) break;
        }
    continue_b22:
        v4 = v4 + 8;
    } while (v4 != v5);
    return;
}
