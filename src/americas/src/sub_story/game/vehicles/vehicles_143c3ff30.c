#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143c3ff30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da550.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_14087a2d0.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eb00.h"

void sub_143c3ff30(struct s_143c3ff30_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v12, v30, v32, v34;
    bool v3, v31, v36, v40;
    void *v5, *v6, *v11, *v19, *v27, *v28;
    uint64_t v7, v9, v10, v16, v18, v29;
    uint8_t v13, v14, v15, v17, v21, v22, v23, v24;
    struct s_143c3ff30_32 *v20;
    uint16_t v25;
    float v26;
    int64_t v33, v35, v37, v38, v39;
    uint8_t local_8a;
    uint8_t local_89;
    uint8_t local_88[16];

    if ((uint8_t)sub_14524c060() == 0 && *(uint8_t *)&g_1492d7cb0 != 1) {
        return;
    }
    v1 = a1->f0xe18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xe18_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 == 0) {
                sub_140465670((void *)a1 + 3608); return;
            }
            v5 = (void *)a1 + 16;
            v6 = v5;
            v7 = (uint64_t)v4 * 112;
            while (*(uint64_u *)v6 != a2) {
                if (v7 == 112) {
                    sub_140465670((void *)a1 + 3608); return;
                }
                v6 = v6 + 112;
                v7 = v7 - 112;
            }
            v8 = (uint32_t)(((uint64_t)v6 - (uint64_t)v5) >> 4) * 0xb6db6db7;
            if (v8 == -1) {
                sub_140465670((void *)a1 + 3608); return;
            }
            if (*(uint8_t *)&g_1492d7ad9 != 1) {
                v9 = v8;
                v10 = v4;
            } else {
                v11 = v5 + (uint64_t)v8 * 112 + 104;
                if (sub_141ab1580(*(uint64_u *)v11) != 0) {
                    sub_145c8eb00(v11);
                    v12 = a1->f0x4_32;
                } else {
                    v12 = v4;
                }
                if (v12 == 0) {
                    v9 = v8;
                    v10 = 0;
                } else {
                    v13 = *(uint8_t *)&g_1492d7ada;
                    v14 = *(uint8_t *)&g_1492d7adc;
                    v10 = v12;
                    v15 = *(uint8_t *)&g_1492d7adb;
                    *(uint64_u *)&local_88[8] = v8;
                    v16 = v10 * 112;
                    local_89 = v15;
                    local_8a = v14 ^ 1;
                    v17 = ((v13 ^ 1) << 1) + 1;
                    v18 = 0;
                    do {
                        v19 = (void *)a1 + v18;
                        v20 = (struct s_143c3ff30_32 *)sub_141ab1580(*(uint64_u *)(v19 + 120));
                        if (v20 == NULL) goto continue_b35;
                        v21 = v20->f0x4c_8 + 1;
                        v22 = local_89 & 1;
                        v20->f0x4c_8 = v17 < v21 ? (uint32_t)v17 : (uint32_t)v21;
                        if (v22 != 0) goto continue_b35;
                        v23 = v17 <= v21;
                        v24 = v23 & local_8a;
                        v20->f0x45_8 = v23;
                        v20->f0x44_8 = 0;
                        v20->f0x40_8 = v24;
                        if (v17 > v21) {
                            v25 = 500;
                        } else {
                            v26 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(v19 + 24) + 8) + 48);
                            v25 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v26), (uint128_t)as_u32(v26 * 1000.0f), u128(0x457a0000457a0000, 0x457a0000457a0000)))) + 500;
                        }
                        v20->f0x38_16 = v25;
                        v20->f0x41_8 = v23;
                    continue_b35:
                        v18 = v18 + 112;
                    } while (v16 != v18);
                    v9 = *(uint64_u *)&local_88[8];
                }
            }
            v27 = v5 + v9 * 112;
            v28 = v27 + 112;
            memmove(v27, v28, v5 + v10 * 112 - (uint64_t)v28);
            a1->f0x4_32 = a1->f0x4_32 - 1;
            sub_140465670((void *)a1 + 3608); return;
        }
        v29 = v1;
        v30 = atomic_cas32((uint64_t)&a1->f0xe18_32, v1, v1 + 0x10000);
        v31 = v1 == v30;
        if (v1 != v30) {
            v1 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)a1->f0xe28_64 >> 7) & 0xffffff;
        if (v32 != 0) {
            v33 = a1->f0xe28_64;
            v34 = v32;
            for (;;) {
                if (v33 < 4294967296) {
                    pause();
                    v33 = a1->f0xe28_64;
                } else {
                    v35 = atomic_cas64((uint64_t)&a1->f0xe28_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                    v36 = v33 == v35;
                    v37 = v36 ? v33 : v35;
                    if (v33 == v37) goto L_b19;
                    v33 = v37;
                }
                if (v34 == 1) break;
                v34 = v34 - 1;
            }
        }
        v38 = a1->f0xe28_64;
        do {
            *(uint64_u *)local_88 = v38;
            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180((void *)a1 + 3624, 1, local_88) != 0) goto L_b19;
            }
            v39 = atomic_cas64((uint64_t)&a1->f0xe28_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
            v40 = v38 == v39;
            v38 = v40 ? v38 : v39;
        } while (*(uint64_u *)local_88 != (uint64_t)v38);
    L_b19:
        v1 = v29;
    }
}
