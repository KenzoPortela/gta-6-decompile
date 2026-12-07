#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_1409315c0.h"
#include "americas/src/sub_story/game/task/ai_140ac4660.h"
#include "americas/src/sub_story/game/scene/scene_141ffe2f0.h"
#include "americas/src/sub_story/game/scene/scene_14314dd60.h"
#include "americas/src/sub_story/game/animation/animation_14315d730.h"

void sub_14315dbd0(struct s_14315dbd0_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v5, v30, v35, v37;
    uint32_t v2, v3, v6, v8, v10, v17, v19, v21, v22, v25, v27, v28, v29, v33, v36;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    void *v18, *v23, *v26, *v31, *v32;
    uint128_t v20, v24, v34;
    uint8_t local_a9;
    uint8_t local_a8[32];
    uint8_t local_88[17];
    uint8_t local_70[24];

    v1 = a1->f0x0_64;
    local_a9 = 0;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&g_14ab7f660, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_14ab7f660, v2, v2 + 0x10000);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_14ab7f670;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_14ab7f670;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_14ab7f670;
                do {
                    *(uint64_u *)local_a8 = v14;
                    for (; v14 <= 4294967295; v14 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, local_a8) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_14ab7f670, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (*(uint64_u *)local_a8 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        local_a9 = 1;
    }
    v17 = a1->f0x8_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0x10_64;
        v19 = v17 - 1;
        v20 = (uint8_t)a2 & 0x7f;
        v21 = a2 >> 7;
        for (;;) {
            v22 = v21 & v19;
            v23 = ((char *)(v18)) + (uint64_t)v22 * 528;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v25 != 0) {
                v26 = ((char *)(v23)) + 16;
                v27 = (uint16_t)v25;
                do {
                    v28 = ctz32(v27);
                    if (*(uint32_u *)(((char *)(v26)) + (v28 << 5)) != a2) goto continue_14315dd58;
                    v29 = (v22 << 4) | v28;
                    if (v29 == -1) goto break_b30;
                    v30 = ((v28 & 0xf) << 5) + ((uint64_t)v18 + (uint64_t)(v29 >> 4) * 528);
                    v31 = (void *)(v30 + 44);
                    if (*(uint8_t *)v31 != 0) {
                        sub_14314dd60(&local_a9);
                        return;
                    }
                    v32 = (void *)(v30 + 24);
                    *(uint8_t *)v32 = 3;
                    *(uint32_u *)(v30 + 40) = (uint32_t)sub_141ffe2f0(((struct s_14023f840_40 *)(a1->f0x0_64)));
                    *(uint8_t *)v31 = a4;
                    ((struct class_146196d80 *)((struct class_146196d80 *)v32))->vf7(a3);
                    sub_14314dd60(&local_a9);
                    return;
                continue_14315dd58:
                    v33 = (v27 - 1) & v27;
                    v27 = v33;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
            v21 = v22 + 1;
        }
    }
break_b30:
    *(uint64_u *)&local_70[8] = 0;
    *(uint8_t *)local_70 = 3;
    *(uint32_u *)&local_70[16] = (uint32_t)sub_141ffe2f0(((struct s_14023f840_40 *)(a1->f0x0_64)));
    *(uint8_t *)&local_70[20] = a4;
    ((struct class_146196d80 *)((struct class_146196d80 *)local_70))->vf7(a3);
    v34 = *(uint128_u *)local_70;
    v35 = *(uint64_u *)&local_70[16];
    *(uint32_u *)local_a8 = a2;
    *(uint64_u *)&local_a8[24] = v35;
    *(uint128_u *)&local_a8[8] = v34;
    sub_14315d730(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_88)), local_a8);
    if (*(uint8_t *)&local_88[16] != 1) {
        sub_14314dd60(&local_a9);
        return;
    }
    v36 = *(uint32_u *)&local_88[12];
    v37 = ((v36 & 0xf) << 5) + ((uint64_t)(v36 >> 4) * 528 + *(uint64_u *)local_88);
    *(uint32_u *)(v37 + 16) = a2;
    *(uint128_u *)(v37 + 24) = *(uint128_u *)local_70;
    *(uint64_u *)(v37 + 40) = *(uint64_u *)&local_70[16];
    sub_14314dd60(&local_a9);
    return;
}
