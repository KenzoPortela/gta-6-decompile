#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65750.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"

int32_t sub_140c65750(void *a1, struct s_140c65750_1 *a2, void *a3)
{
    uint32_t v1, v7, v8, v10, v11, v14, v16, v17, v18, v30;
    uint64_t v2, v5, v19, v20, v22;
    void *v3, *v4, *v6, *v12, *v15, *v21, *v23, *v24, *v25, *v26;
    uint128_t v9, v13;
    float v27, v28, v29;
    uint64_t local_88;
    uint8_t local_80[24];

    v1 = a2->f0x4_32;
    local_88 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x8_64;
        v4 = v3 + ((uint64_t)v1 << 2);
        v5 = *(uint32_u *)&g_147bdcfe0;
        v6 = *(ptr_u *)&g_147bdcfe8;
        v2 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v5 = 0;
            } else {
                v7 = *(uint32_u *)v3;
                v8 = v5 - 1;
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = v6 + (uint64_t)v11 * 400;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = v12 + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(v15 + (uint64_t)v17 * 24) != v7) goto continue_140c657fc;
                            v18 = (v11 << 4) | v17;
                            v19 = (uint64_t)(v18 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v17 & 0xf) * 24;
                            v20 = v18 != -1 ? v19 + 16 : 0;
                            if (v18 == -1) goto break_b11;
                            v21 = (void *)(v20 + 4);
                            if (*(uint32_u *)v21 > 5) goto break_b11;
                            v22 = sub_140fe1cf0(local_88, v21);
                            v5 = *(uint32_u *)&g_147bdcfe0;
                            v6 = *(ptr_u *)&g_147bdcfe8;
                            if ((uint8_t)v22 == 0) {
                                sub_1413adb60(local_80);
                                v23 = a3 + (int64_t)*(int32_u *)v21 * 24;
                                *(uint64_u *)(v23 + 16) = *(uint64_u *)&local_80[16];
                                *(uint128_u *)v23 = *(uint128_u *)local_80;
                                goto break_b11;
                            }
                            v24 = a3 + (int64_t)*(int32_u *)v21 * 24;
                            v25 = v24 + 8;
                            if (*(uint8_t *)v25 == 1) {
                                *(uint8_t *)v25 = 0;
                                goto break_b11;
                            }
                            v26 = v24 + 16;
                            if (*(uint64_u *)v26 == 0) {
                                v27 = 1.0f;
                            } else {
                                v28 = *(float_u *)(v24 + 4);
                                if (!(v28 > 0.0f)) {
                                    v27 = 1.0f;
                                } else {
                                    v27 = *(float_u *)v24 / v28;
                                }
                            }
                            v29 = *(float_u *)(v19 + 28);
                            *(float_u *)(v24 + 4) = v29;
                            *(uint8_t *)v25 = 0;
                            *(ptr_u *)v26 = v21;
                            *(float_u *)v24 = v29 * v27;
                            v2 = (v2 & 0xffffffffffffff00) | 1;
                            goto break_b11;
                        continue_140c657fc:
                            v30 = (v16 - 1) & v16;
                            v16 = v30;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        break_b11:
            v3 = v3 + 4;
        } while (v3 != v4);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
