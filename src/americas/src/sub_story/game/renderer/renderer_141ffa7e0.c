#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa7e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb100.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

void sub_141ffa7e0(struct s_141ffa7e0_0 *a1)
{
    struct s_141ffa7e0_32 *v1;
    float v2, v10, v15;
    void *v3, *v26, *v30;
    uint32_t v4, v5, v6, v13, v14, v17, v20, v21, v22, v23, v24, v25, v28, v29, v32, v33, v34, v35, v36;
    uint64_t v7, v8, v9, v11, v12, v16, v18, v37;
    uint8_t v19;
    uint128_t v27, v31;
    uint32_t local_64;
    uint8_t local_60[17];

    if ((uint8_t)sub_1400bf3f0() == 0) {
        return;
    }
    if ((uint8_t)sub_14040cd10(2) == 0) {
        return;
    }
    v1 = (struct s_141ffa7e0_32 *)sub_14511b7d0(*(uint32_u *)&g_14a1e8a6c);
    if (v1 == NULL) {
        return;
    }
    v2 = *(float_u *)(sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 191) + 328);
    if (0.0f >= v2) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x0_32 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)v4 * 9;
    v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = f32_fma(v2, -0.005f, 1.0f);
        v11 = v8 + 16;
        do {
            v12 = (uint64_t)v3 + v11 + 4;
            *(float_u *)v12 = v10 * *(float_u *)v12;
            if (v5 == v4) {
                v13 = v4;
                goto continue_b17;
            }
            v13 = v5 + 1;
            for (;;) {
                if (v13 >= v4) {
                    if (v13 == v4) {
                        v13 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b17:
            v11 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
            v5 = v13;
        } while (v11 != v9);
    }
    v14 = *(uint32_u *)&g_14a1e8a84;
    if (v14 == 0) {
        return;
    }
    v15 = v2 * 5e-5f;
    v16 = 0;
    v17 = v14;
    do {
        v18 = *(uint64_u *)&g_14a1e8a88 + v16 * 24;
        v19 = *(uint8_t *)(v18 + 16);
        if (v19 == 0) goto continue_b28;
        v20 = *(uint32_u *)v18;
        v21 = a1->f0x0_32;
        if (v21 != 0) {
            v22 = v21 - 1;
            v23 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (void *)a1->f0x8_64;
            v27 = (uint8_t)v25 & 0x7f;
            v28 = v25 >> 7;
            for (;;) {
                v29 = v28 & v22;
                v30 = v26 + (uint64_t)v29 * 144;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = (uint16_t)v32;
                    for (;;) {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(v30 + ((uint64_t)v34 << 3) + 16) == v20) {
                            if ((v34 | (v29 << 4)) == -1) goto break_b25;
                            goto continue_b28;
                        }
                        v35 = (v33 - 1) & v33;
                        if (v35 == 0) break;
                        v33 = v35;
                    }
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                v28 = v29 + 1;
            }
        }
    break_b25:
        local_64 = v20;
        sub_140fbb100(a1, local_60, &local_64);
        if (*(uint8_t *)&local_60[16] == 1) {
            v36 = *(uint32_u *)&local_60[12];
            v37 = (uint64_t)(v36 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v36 & 0xf) << 3);
            *(uint32_u *)(v37 + 16) = v20;
            *(float_u *)(v37 + 20) = v15 * (float)(int32_t)(uint32_t)v19;
        }
        v17 = *(uint32_u *)&g_14a1e8a84;
    continue_b28:
        v16 = v16 + 1;
    } while (v16 < v17);
    return;
}
