#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423d3c40(struct s_1423d3c40_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v13, v15, v16, v17, v18, v20, v21, v24, v25, v26, v27, v29, v31,
        v33;
    bool v3, v30, v35, v39;
    void *v7, *v9, *v11, *v14, *v22;
    struct s_1423d3c40_32 *v10;
    uint64_t v12, v28;
    uint128_t v19, v23;
    int64_t v32, v34, v36, v37, v38;
    uint8_t local_48[12];

    v1 = *(uint32_u *)&g_1475289f8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1475289f8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x8_32;
            v5 = *(uint32_u *)&g_1475289ac + v4;
            if (*(uint32_u *)&g_1475289a8 >= v5) {
                v6 = v4;
            } else {
                v7 = (void *)sub_144d9c140(4, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
                v8 = *(uint32_u *)&g_1475289ac;
                v9 = *(ptr_u *)&g_1475289b0;
                if (v8 != 0) {
                    memcpy(v7, v9, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(ptr_u *)&g_1475289b0 = v7;
                *(uint32_u *)&g_1475289a8 = v5;
                v6 = a1->f0x8_32;
            }
            if (v6 == 0) {
                sub_140465670(&g_1475289f8);
                return;
            }
            v10 = (struct s_1423d3c40_32 *)a1->f0x0_64;
            v11 = (void *)v10 + (uint64_t)v6 * 12;
            v12 = *(uint32_u *)&g_1475289b8;
            do {
                v13 = v10->f0x0_32;
                if ((uint32_t)v12 != 0) {
                    v14 = *(ptr_u *)&g_1475289c0;
                    v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                    v17 = (v16 >> 16) ^ v16;
                    v18 = v12 - 1;
                    v19 = (uint8_t)v17 & 0x7f;
                    v20 = v17 >> 7;
                    for (;;) {
                        v21 = v20 & v18;
                        v22 = v14 + (uint64_t)v21 * 144;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) == v13) {
                                    if ((v26 | (v21 << 4)) != -1) goto continue_b35;
                                    goto break_b34;
                                }
                                v27 = (v25 - 1) & v25;
                                v25 = v27;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                        v20 = v21 + 1;
                    }
                }
            break_b34:
                sub_14055fef0(local_48);
                *(uint32_u *)local_48 = v13;
                *(uint64_u *)&local_48[4] = v10->f0x4_64;
                sub_140f02b00(local_48);
                v12 = *(uint32_u *)&g_1475289b8;
            continue_b35:
                v10 = (void *)v10 + 12;
            } while (v10 != v11);
            sub_140465670(&g_1475289f8);
            return;
        }
        v28 = v1;
        v29 = atomic_cas32((uint64_t)&g_1475289f8, v1, v1 + 0x10000);
        v30 = v1 == v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)*(uint64_u *)&g_147528a08 >> 7) & 0xffffff;
        if (v31 != 0) {
            v32 = *(uint64_u *)&g_147528a08;
            v33 = v31;
            for (;;) {
                if (v32 < 4294967296) {
                    pause();
                    v32 = *(uint64_u *)&g_147528a08;
                } else {
                    v34 = atomic_cas64((uint64_t)&g_147528a08, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                    v35 = v32 == v34;
                    v36 = v35 ? v32 : v34;
                    if (v32 == v36) goto L_b17;
                    v32 = v36;
                }
                if (v33 == 1) break;
                v33 = v33 - 1;
            }
        }
        v37 = *(uint64_u *)&g_147528a08;
        do {
            *(uint64_u *)local_48 = v37;
            for (; v37 <= 4294967295; v37 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_147528a08, 1, local_48) != 0) goto L_b17;
            }
            v38 = atomic_cas64((uint64_t)&g_147528a08, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
            v39 = v37 == v38;
            v37 = v39 ? v37 : v38;
        } while (*(uint64_u *)local_48 != (uint64_t)v37);
    L_b17:
        v1 = v28;
    }
}
