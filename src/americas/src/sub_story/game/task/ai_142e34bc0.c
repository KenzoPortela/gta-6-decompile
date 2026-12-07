#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142e34bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/network/network_141df0d70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_142e34bc0(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v22, v25, v27, v29;
    bool v3, v23, v26, v31, v35;
    void *v5;
    uint64_t v9, v10, v12, v13, v17, v18, v24;
    struct s_142e34bc0_32 *v14;
    int32_t v15;
    uint128_t v16, v19, v20, v21;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680;
            v5 = *(ptr_u *)&g_147c36688;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = 0;
                sub_140323580(&g_147c73a38);
                return v11;
            }
            v12 = v9 + 16;
            v13 = v10 + 16;
            do {
                v14 = *(ptr_u *)(v5 + v13 + 8);
                if ((uint8_t)sub_145311e80(v14) != 0) {
                    v15 = v14->f0x7c4_32;
                    if (v15 >= 1) {
                        v16 = *(uint128_t *)a1;
                        v17 = (int64_t)v15 * 112;
                        v18 = 0;
                        do {
                            v19 = v_fsub32x4(v16, *(uint128_u *)((void *)v14 + v18 + 2000));
                            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                            if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                                v11 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                                sub_140323580(&g_147c73a38);
                                return v11;
                            }
                            v18 = v18 + 112;
                        } while (v17 != v18);
                    }
                }
                if (v7 == v6) {
                    v22 = v6;
                    goto continue_b39;
                }
                v22 = v7 + 1;
                for (;;) {
                    v23 = v22 == v6;
                    if (v22 >= v6) {
                        if (v23) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto continue_b39;
                    v22 = v22 + 1;
                }
                v22 = v6;
            continue_b39:
                v13 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4) + 16;
                v7 = v22;
            } while (v13 != v12);
            v11 = 0;
            sub_140323580(&g_147c73a38);
            return v11;
        }
        v24 = v1;
        v25 = atomic_cas32((uint64_t)&g_147c73a38, v1, v1 + 256);
        v26 = v1 == v25;
        if (v1 != v25) {
            v1 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        if (v27 != 0) {
            v28 = *(uint64_u *)&g_147c73a40;
            v29 = v27;
            for (;;) {
                if (v28 < 4294967296) {
                    pause();
                    v28 = *(uint64_u *)&g_147c73a40;
                } else {
                    v30 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v31 = v28 == v30;
                    v32 = v31 ? v28 : v30;
                    if (v28 == v32) goto L_b17;
                    v28 = v32;
                }
                if (v29 == 1) break;
                v29 = v29 - 1;
            }
        }
        v33 = *(uint64_u *)&g_147c73a40;
        do {
            local_60 = v33;
            for (; v33 <= 4294967295; v33 = local_60) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_60) != 0) goto L_b17;
            }
            v34 = atomic_cas64((uint64_t)&g_147c73a40, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
            v35 = v33 == v34;
            v33 = v35 ? v33 : v34;
        } while (local_60 != (uint64_t)v33);
    L_b17:
        v1 = v24;
    }
}
