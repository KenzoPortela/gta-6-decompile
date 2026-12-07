#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315e1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/camera/camera_141651150.h"
#include "americas/src/sub_story/game/scene/scene_141ffe2f0.h"
#include "americas/src/sub_story/game/scene/scene_14314dd60.h"
#include "americas/src/sub_story/game/animation/animation_14315d730.h"

void sub_14315e1b0(struct s_14315e1b0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v6, v31, v36, v38;
    uint32_t v2, v3, v4, v7, v9, v11, v18, v20, v22, v23, v26, v28, v29, v30, v34, v37;
    bool v5, v8, v13, v17;
    int64_t v10, v12, v14, v15, v16;
    void *v19, *v24, *v27, *v32, *v33;
    uint128_t v21, v25, v35;
    uint8_t local_95[5];
    uint8_t local_90[32];
    uint8_t local_70[17];
    uint8_t local_58[24];

    v1 = a1->f0x0_64;
    *(uint8_t *)local_95 = 0;
    if (v1 != 0) {
        v2 = a3;
    } else {
        *(uint32_u *)&local_95[1] = a3;
        v3 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v3 & 0x10000ff) == 0) {
                v4 = atomic_cas32((uint64_t)&g_14ab7f660, v3, v3 | 0x1000000);
                v5 = v3 == v4;
                if (v3 == v4) break;
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
            } else {
                v6 = v3;
                v7 = atomic_cas32((uint64_t)&g_14ab7f660, v3, v3 + 0x10000);
                v8 = v3 == v7;
                if (v3 != v7) {
                    v3 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                if (v9 != 0) {
                    v10 = *(uint64_u *)&g_14ab7f670;
                    v11 = v9;
                    for (;;) {
                        if (v10 < 4294967296) {
                            pause();
                            v10 = *(uint64_u *)&g_14ab7f670;
                        } else {
                            v12 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v13 = v10 == v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b18;
                            v10 = v14;
                        }
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v15 = *(uint64_u *)&g_14ab7f670;
                do {
                    *(uint64_u *)local_90 = v15;
                    for (; v15 <= 4294967295; v15 = *(uint64_u *)local_90) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, local_90) != 0) goto L_b18;
                    }
                    v16 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (*(uint64_u *)local_90 != (uint64_t)v15);
            L_b18:
                v3 = v6;
            }
        }
        v2 = *(uint32_u *)&local_95[1];
        *(uint8_t *)local_95 = 1;
    }
    v18 = a1->f0x8_32;
    if (v18 != 0) {
        v19 = (void *)a1->f0x10_64;
        v20 = v18 - 1;
        v21 = (uint8_t)a2 & 0x7f;
        v22 = a2 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = v19 + (uint64_t)v23 * 528;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = v24 + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v27 + (v29 << 5)) != a2) goto continue_14315e335;
                    v30 = (v23 << 4) | v29;
                    if (v30 == -1) goto break_b30;
                    v31 = ((v29 & 0xf) << 5) + ((uint64_t)v19 + (uint64_t)(v30 >> 4) * 528);
                    v32 = (void *)(v31 + 44);
                    if (*(uint8_t *)v32 != 0) {
                        sub_14314dd60(local_95);
                        return;
                    }
                    v33 = (void *)(v31 + 24);
                    *(uint8_t *)v33 = 4;
                    *(uint32_u *)(v31 + 40) = (uint32_t)sub_141ffe2f0(a1->f0x0_64);
                    *(uint8_t *)v32 = a4;
                    sub_1416511d0(v33, v2);
                    sub_14314dd60(local_95);
                    return;
                continue_14315e335:
                    v34 = (v28 - 1) & v28;
                    v28 = v34;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
break_b30:
    *(uint64_u *)&local_58[8] = 0;
    *(uint8_t *)local_58 = 4;
    *(uint32_u *)&local_58[16] = (uint32_t)sub_141ffe2f0(a1->f0x0_64);
    *(uint8_t *)&local_58[20] = a4;
    sub_1416511d0(local_58, v2);
    v35 = *(uint128_u *)local_58;
    v36 = *(uint64_u *)&local_58[16];
    *(uint32_u *)local_90 = a2;
    *(uint64_u *)&local_90[24] = v36;
    *(uint128_u *)&local_90[8] = v35;
    sub_14315d730((void *)a1 + 8, local_70, local_90);
    if (*(uint8_t *)&local_70[16] != 1) {
        sub_14314dd60(local_95);
        return;
    }
    v37 = *(uint32_u *)&local_70[12];
    v38 = ((v37 & 0xf) << 5) + ((uint64_t)(v37 >> 4) * 528 + *(uint64_u *)local_70);
    *(uint32_u *)(v38 + 16) = a2;
    *(uint128_u *)(v38 + 24) = *(uint128_u *)local_58;
    *(uint64_u *)(v38 + 40) = *(uint64_u *)&local_58[16];
    sub_14314dd60(local_95);
    return;
}
